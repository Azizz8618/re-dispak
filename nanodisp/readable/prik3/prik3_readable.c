// prik3_readable.c - editable C source for ПРИК3 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prik3.lst
// SHA256 LST : 521f03eb8d86396bcf4463a2082a712795bc45ce6b95184a463387291c19398d
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prik3.be
// SHA256 BE  : 74d2271e27cfb67bfe894775e925b2a143f3ce0d8e3b1fc3fb88dc77aa8be1c6
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prik3.be.tab
// SHA256 TAB : b90b3f438b7025e8781537b3b3a1c18dc0af4874ec26d689f2855cd48ad0392a
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik3.from_nano.bin
// SHA256 REF : 5f674a68f1ac72a273b5b789f2db61a28c18759f004b67753e515b7de8feb970
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real prik3.be lines are tagged
// COMMENT-SOURCE prik3.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00270 (184 words, 1104 bytes), base 010000(8), src 'prik3'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prik3.lst / prik3.be; owner/address from prik3.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prik3.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_RAZMG = "РАЗМГ"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_SHZRAZM = "ШЗРАЗМ"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; prik3.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_R2 = "R2"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_PNET = "ПНЕТ"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_TNET = "ТНЕТ"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_CHTKAT = "ЧТКАТ"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_KONTS1A = "КОНЦ1А"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_K1 = "К1"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_ZVR1 = "ЗВР1"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_TVYP = "ТВЫП"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_PSN3 = "ПСН3"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_ZVRA = "ЗВРА"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_KONTSGD = "КОНЦГД"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_TR3 = "ТР3"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; prik3.be ВНЕШ
static const char *SYM_ANUS = "АНУС"; // owner ЕСМЛ; prik3.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; prik3.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; prik3.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; prik3.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; prik3.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; prik3.be ВНЕШ
static const char *TEXT_00 = "* _ * О _ _";
// N_GEN 0087 prik3.lst:28 OBJECT 0620003113400000 [LST-PROVED]
static const char *TEXT_01 = "␤ 1 U^ 9 _ _";
// N_GEN 0102 prik3.lst:43 OBJECT 3700071102200000 [LST-TESTED]
static const char *TEXT_02 = "≠ _ 6 9 _ _";
// N_GEN 0109 prik3.lst:51 OBJECT 0700000602200000 [LST-PROVED]
static const char *TEXT_03 = "1 9 9 2 3 З";
// N_GEN prik3.lst:0 OBJECT 0020441100401447 [LST-PROVED]
static const char *TEXT_04 = "_ _ _ _ _ F";
// N_GEN 0115 prik3.lst:59 OBJECT 0000000000000100 [LST-PROVED]
static const char *TEXT_05 = "Е К О Н Е Ц";
// N_GEN 0118 prik3.lst:62 OBJECT 1122505613222466 [LST-PROVED]
static const char *TEXT_06 = "1 9 9 2 2 З";
// N_GEN prik3.lst:0 OBJECT 0020441100401047 [LST-PROVED]
static const char *TEXT_07 = "_ _ _ _ _ 1";
// N_GEN 0124 prik3.lst:69 OBJECT 0000000000000001 [LST-PROVED]
static const char *TEXT_08 = "Е К О Н Е Ц";
// N_GEN 0127 prik3.lst:72 OBJECT 1122505613222466 [LST-PROVED]
static const char *TEXT_09 = "2 _ 8 2 А 9";
// N_GEN 0152 prik3.lst:99 OBJECT 0040001000420011 [LST-PROVED]
static const char *TEXT_10 = "( F 4 ‘ _ _";
// N_GEN 0172 prik3.lst:120 OBJECT 0444000406400000 [LST-PROVED]
static const char *TEXT_11 = "( F 2 I F 1";
// N_GEN 0176 prik3.lst:124 OBJECT 0444000220440001 [LST-PROVED]
static const char *TEXT_12 = "В ∨ 9 ⏨^ 0^ 6";
// N_GEN 0178 prik3.lst:126 OBJECT 1045001144100006 [LST-PROVED]
static const char *TEXT_13 = "_ ⏨^ ÷ ’ 0^ U";
// N_GEN 0180 prik3.lst:128 OBJECT 0011012406700111 [LST-PROVED]
static const char *TEXT_14 = "В ∨ 5 ⊃ F .";
// N_GEN 0182 prik3.lst:130 OBJECT 1045000524440016 [LST-PROVED]
static const char *TEXT_15 = "∨ 0^ 7 _ ⏨^ *^";
// N_GEN 0184 prik3.lst:132 OBJECT 2410000700110231 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prik3.lst КОМАНДА/N ГЕН; prik3.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 184 // ДЛИНА ПРОГ=00270
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; prik3.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; prik3.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; prik3.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; prik3.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; prik3.be ВНЕШ
static const int A_000452_RAZMG = 298;
// 0000452(8) РАЗМГ owner ДИСП70; prik3.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; prik3.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; prik3.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; prik3.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; prik3.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; prik3.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; prik3.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; prik3.be ВНЕШ
static const int A_002073_SHZRAZM = 1083;
// 0002073(8) ШЗРАЗМ owner ДИСП70; prik3.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; prik3.be ВНЕШ
static const int A_003101_KUSBK = 1601;
// 0003101(8) КУСБК owner ДИСП70; prik3.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; prik3.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; prik3.be ВНЕШ
static const int A_010046_RYA1 = 4134;
// 0010046(8) РЯ1 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010047_R2 = 4135;
// 0010047(8) R2 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010047_RYA2 = 4135;
// 0010047(8) РЯ2 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010434_PNET = 4380;
// 0010434(8) ПНЕТ owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010434_TNET = 4380;
// 0010434(8) ТНЕТ owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010505_CHTKAT = 4421;
// 0010505(8) ЧТКАТ owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010511_KONTS1A = 4425;
// 0010511(8) КОНЦ1А owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010573_K1 = 4475;
// 0010573(8) К1 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010574_ZVR1 = 4476;
// 0010574(8) ЗВР1 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010614_KUS = 4492;
// 0010614(8) КУС owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010711_TVYP = 4553;
// 0010711(8) ТВЫП owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010713_PSN3 = 4555;
// 0010713(8) ПСН3 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010714_ZVRA = 4556;
// 0010714(8) ЗВРА owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_010730_KONTSGD = 4568;
// 0010730(8) КОНЦГД owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_011325_TR3 = 4821;
// 0011325(8) ТР3 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_011326_TR4 = 4822;
// 0011326(8) ТР4 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; prik3.be ВНЕШ
static const int A_063550_ANUS = 26472;
// 0063550(8) АНУС owner ЕСМЛ; prik3.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; prik3.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; prik3.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; prik3.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; prik3.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; prik3.be ВНЕШ
static const long long W_0000 = 47278666088523;
// N_GEN 0082 prik3.lst:23 OBJECT 1257775406200113 [LST-PROVED]
static const long long W_0001 = 50577537695742;
// N_GEN 0084 prik3.lst:25 OBJECT 1340000012577776 [LST-PROVED]
static const long long W_0002 = 27488213139456;
// N_GEN 0087 prik3.lst:28 OBJECT 0620003113400000 [LST-PROVED]
static const long long W_0003 = 123707256209430;
// N_GEN 0094 prik3.lst:35 OBJECT 3410132704000026 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0004 = 689109139464;
// N_GEN 0096 prik3.lst:37 OBJECT 0012016206600010 [LST-PROVED]
static const long long W_0005 = 27488106971136;
// N_GEN 0098 prik3.lst:39 OBJECT 0620002266400000 [LST-PROVED]
static const long long W_0006 = 2336680480705;
// N_GEN 0100 prik3.lst:41 OBJECT 0042001500507701 [LST-PROVED]
static const long long W_0007 = 136347109621760;
// N_GEN 0102 prik3.lst:43 OBJECT 3700071102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0008 = 123707239432207;
// N_GEN 0105 prik3.lst:47 OBJECT 3410132604000017 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0009 = 27487989530624;
// N_GEN 0107 prik3.lst:49 OBJECT 0620001366400000 [LST-PROVED]
static const long long W_0010 = 30786426830848;
// N_GEN 0109 prik3.lst:51 OBJECT 0700000602200000 [LST-PROVED]
static const long long W_0011 = 61745325412100;
// N_GEN 0113 prik3.lst:56 OBJECT 1602406414007404 [LST-PROVED]
static const long long W_0012 = 1138317460263;
// N_GEN prik3.lst:0 OBJECT 0020441100401447 [LST-PROVED]
static const long long W_0013 = 35387529826063;
// N_GEN 0114 prik3.lst:58 OBJECT 1002751511207417 [LST-PROVED]
static const long long W_0014 = 64;
// N_GEN 0115 prik3.lst:59 OBJECT 0000000000000100 [LST-PROVED]
static const long long W_0015 = 0;
// N_GEN prik3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 99348404460123;
// N_GEN 0117 prik3.lst:61 OBJECT 2645553226655133 [LST-PROVED]
static const long long W_0017 = 40863093564726;
// N_GEN 0118 prik3.lst:62 OBJECT 1122505613222466 [LST-PROVED]
static const long long W_0018 = 61745325412100;
// N_GEN 0122 prik3.lst:66 OBJECT 1602406414007404 [LST-PROVED]
static const long long W_0019 = 1138317460007;
// N_GEN prik3.lst:0 OBJECT 0020441100401047 [LST-PROVED]
static const long long W_0020 = 53937493577487;
// N_GEN 0123 prik3.lst:68 OBJECT 1420711511207417 [LST-PROVED]
static const long long W_0021 = 1;
// N_GEN 0124 prik3.lst:69 OBJECT 0000000000000001 [LST-PROVED]
static const long long W_0022 = 0;
// N_GEN prik3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 99348404460123;
// N_GEN 0126 prik3.lst:71 OBJECT 2645553226655133 [LST-PROVED]
static const long long W_0024 = 40863093564726;
// N_GEN 0127 prik3.lst:72 OBJECT 1122505613222466 [LST-PROVED]
static const long long W_0025 = 123707238421107;
// N_GEN 0139 prik3.lst:86 OBJECT 3410132600111163 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0026 = 116548232667162;
// N_GEN 0141 prik3.lst:88 OBJECT 3240000000360032 [LST-PROVED]
static const long long W_0027 = 123145963995863;
// N_GEN 0143 prik3.lst:90 OBJECT 3400004734101327 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0028 = 624481665033;
// N_GEN 0145 prik3.lst:92 OBJECT 0011054600400011 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0029 = 345400607004;
// N_GEN 0147 prik3.lst:94 OBJECT 0005015336600434 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0030 = 2336613326919;
// N_GEN 0149 prik3.lst:96 OBJECT 0042001100360107 [LST-PROVED]
static const long long W_0031 = 2199157612553;
// N_GEN 0152 prik3.lst:99 OBJECT 0040001000420011 [LST-PROVED]
static const long long W_0032 = 624472818123;
// N_GEN 0154 prik3.lst:101 OBJECT 0011054536600713 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0033 = 2062607843337;
// N_GEN 0163 prik3.lst:110 OBJECT 0036007500400011 [LST-PROVED]
static const long long W_0034 = 123145948268097;
// N_GEN 0165 prik3.lst:112 OBJECT 3400004640103101 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0035 = 123151958278534;
// N_GEN 0167 prik3.lst:114 OBJECT 3400061456400606 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0036 = 98956046532998;
// N_GEN 0169 prik3.lst:116 OBJECT 2640000000100606 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0037 = 9895619131973;
// N_GEN 0171 prik3.lst:119 OBJECT 0220000067175105 [LST-TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0038 = 20066156019712;
// N_GEN 0172 prik3.lst:120 OBJECT 0444000406400000 [LST-PROVED]
static const long long W_0039 = 133046370861056;
// N_GEN 0174 prik3.lst:122 OBJECT 3620050553100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЧТКАТ=010505 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0040 = 20066125103105;
// N_GEN 0176 prik3.lst:124 OBJECT 0444000220440001 [LST-PROVED]
static const long long W_0041 = 37727153192966;
// N_GEN 0178 prik3.lst:126 OBJECT 1045001144100006 [LST-PROVED]
static const long long W_0042 = 619886379081;
// N_GEN 0180 prik3.lst:128 OBJECT 0011012406700111 [LST-PROVED]
static const long long W_0043 = 37727082004494;
// N_GEN 0182 prik3.lst:130 OBJECT 1045000524440016 [LST-PROVED]
static const long long W_0044 = 88510803513497;
// N_GEN 0184 prik3.lst:132 OBJECT 2410000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0045 = 29688038817797;
// N_GEN 0186 prik3.lst:134 OBJECT 0660011100400005 [LST-PROVED]
static const long long W_0046 = 123833136414763;
// N_GEN 0188 prik3.lst:136 OBJECT 3412004606700053 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0047 = 560275251226;
// N_GEN 0190 prik3.lst:138 OBJECT 0010116300360032 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0048 = 689133621255;
// N_GEN 0192 prik3.lst:140 OBJECT 0012016344110007 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0049 = 124039319257095;
// N_GEN 0194 prik3.lst:142 OBJECT 3415004744000007 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0050 = 2062607835226;
// N_GEN 0196 prik3.lst:146 OBJECT 0036007500360132 [LST-PROVED]
static const long long W_0051 = 689181818919;
// N_GEN 0198 prik3.lst:148 OBJECT 0012016634000047 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0052 = 37727099830282;
// N_GEN 0200 prik3.lst:150 OBJECT 1045000630440012 [LST-PROVED]
static const long long W_0053 = 106102989557913;
// N_GEN 0202 prik3.lst:152 OBJECT 3010000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0054 = 2199125688379;
// N_GEN 0204 prik3.lst:154 OBJECT 0040000606600073 [LST-PROVED]
static const long long W_0055 = 27488823443456;
// N_GEN 0206 prik3.lst:156 OBJECT 0620007543500000 [LST-PROVED]
static const long long W_0056 = 45079983063047;
// N_GEN 0208 prik3.lst:158 OBJECT 1220000030100007 [LST-PROVED]
static const long long W_0057 = 2062607835226;
// N_GEN 0210 prik3.lst:160 OBJECT 0036007500360132 [LST-PROVED]
static const long long W_0058 = 689181843495;
// N_GEN 0212 prik3.lst:162 OBJECT 0012016634060047 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0059 = 30237442318342;
// N_GEN 0214 prik3.lst:164 OBJECT 0670006400420006 [LST-PROVED]
static const long long W_0060 = 123833136382022;
// N_GEN 0216 prik3.lst:166 OBJECT 3412004606600106 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0061 = 176471734784181;
// N_GEN 0218 prik3.lst:168 OBJECT 5010000704110265 [LST-PROVED]
static const long long W_0062 = 123833145098247;
// N_GEN 0220 prik3.lst:170 OBJECT 3412004650000007 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0063 = 158879547691161;
// N_GEN 0222 prik3.lst:172 OBJECT 4410000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0064 = 123145954557959;
// N_GEN 0224 prik3.lst:174 OBJECT 3400004670100007 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0065 = 18213705392166;
// N_GEN 0226 prik3.lst:176 OBJECT 0411026534120046 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0066 = 246290731532295;
// N_GEN 0228 prik3.lst:178 OBJECT 7000000744100007 [LST-PROVED]
static const long long W_0067 = 18213705351206;
// N_GEN 0230 prik3.lst:180 OBJECT 0411026534000046 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0068 = 2336570253350;
// N_GEN 0232 prik3.lst:182 OBJECT 0042000634120046 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0069 = 158329792430080;
// N_GEN 0234 prik3.lst:184 OBJECT 4400000702200000 [LST-PROVED]
static const long long W_0070 = 133046437969920;
// N_GEN 0235 prik3.lst:186 OBJECT 3620051153100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0071 = 556313410152;
// N_GEN 0237 prik3.lst:188 OBJECT 0010060667175150 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0072 = 81363868582360;
// N_GEN 0239 prik3.lst:190 OBJECT 2240000037000730 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНЦГД=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0073 = 556313410152;
// N_GEN 0241 prik3.lst:192 OBJECT 0010060667175150 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0074 = 81370277478872;
// N_GEN 0243 prik3.lst:194 OBJECT 2240057637000730 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗВР1=010574 +literal 00002 +extra 00000
static const long long W_0075 = 123707269613988;
// N_GEN 0250 prik3.lst:201 OBJECT 3410132767104644 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0076 = 98956046536856;
// N_GEN 0252 prik3.lst:203 OBJECT 2640000000110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0077 = 135244702285863;
// N_GEN 0254 prik3.lst:205 OBJECT 3660043434000047 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0078 = 620205113426;
// N_GEN 0256 prik3.lst:207 OBJECT 0011014706600122 [LST-PROVED]
static const long long W_0079 = 579542732839;
// N_GEN 0258 prik3.lst:211 OBJECT 0010335734050047 [LST-TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 00000
static const long long W_0080 = 30237951393793;
// N_GEN 0260 prik3.lst:213 OBJECT 0670012226400001 [LST-PROVED]
static const long long W_0081 = 30787718676480;
// N_GEN 0262 prik3.lst:215 OBJECT 0700012302200000 [LST-PROVED]
static const long long W_0082 = 2336553435861;
// N_GEN 0264 prik3.lst:218 OBJECT 0042000534001325 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР3=011325 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0083 = 257301263975126;
// N_GEN 0266 prik3.lst:220 OBJECT 7240163634101326 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0084 = 620522242050;
// N_GEN 0268 prik3.lst:222 OBJECT 0011017200400002 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0085 = 81363860497011;
// N_GEN 0270 prik3.lst:224 OBJECT 2240000000121163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0086 = 2199073624691;
// N_GEN 0272 prik3.lst:226 OBJECT 0040000300111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0087 = 2199241498626;
// N_GEN 0274 prik3.lst:228 OBJECT 0040001500420002 [LST-PROVED]
static const long long W_0088 = 2062708506639;
// N_GEN 0276 prik3.lst:230 OBJECT 0036010300400017 [LST-PROVED]
static const long long W_0089 = 27489524940800;
// N_GEN 0278 prik3.lst:232 OBJECT 0620014727500000 [LST-PROVED]
static const long long W_0090 = 2336715636848;
// N_GEN 0280 prik3.lst:234 OBJECT 0042001706600160 [LST-PROVED]
static const long long W_0091 = 5105878001512;
// N_GEN 0282 prik3.lst:236 OBJECT 0112231602663550 [LST-TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0092 = 2336713990167;
// N_GEN 0284 prik3.lst:238 OBJECT 0042001700360027 [LST-PROVED]
static const long long W_0093 = 704911630441;
// N_GEN 0286 prik3.lst:240 OBJECT 0012204000360151 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 20000
static const long long W_0094 = 628996407408;
// N_GEN 0288 prik3.lst:242 OBJECT 0011116306700160 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0095 = 257301524101184;
// N_GEN 0290 prik3.lst:244 OBJECT 7240165574334100 [LST-PROVED]
static const long long W_0096 = 229318556582000;
// N_GEN 0292 prik3.lst:246 OBJECT 6411014306600160 [LST-PROVED]
static const long long W_0097 = 257300975617083;
// N_GEN 0294 prik3.lst:248 OBJECT 7240161520102073 [LST-TESTED] N2 R:
// +ДИСП70/ШЗРАЗМ=002073 +extra 00000
static const long long W_0098 = 2062676590704;
// N_GEN 0296 prik3.lst:250 OBJECT 0036010106600160 [LST-PROVED]
static const long long W_0099 = 257301127659818;
// N_GEN 0298 prik3.lst:252 OBJECT 7240162624100452 [LST-TESTED] N2 R:
// +ДИСП70/РАЗМГ=000452 +extra 00000
static const long long W_0100 = 30238449401856;
// N_GEN 0300 prik3.lst:254 OBJECT 0670016002200000 [LST-PROVED]
static const long long W_0101 = 123695712559132;
// N_GEN 0302 prik3.lst:257 OBJECT 3410004700360034 [LST-TESTED] N2 L:
// +ПРИКАЗ/R2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0102 = 30788305879040;
// N_GEN 0304 prik3.lst:259 OBJECT 0700016602200000 [LST-PROVED]
static const long long W_0103 = 2336495886405;
// N_GEN 0306 prik3.lst:262 OBJECT 0042000200360105 [LST-PROVED]
static const long long W_0104 = 2199122477991;
// N_GEN 0308 prik3.lst:264 OBJECT 0040000572401647 [LST-PROVED]
static const long long W_0105 = 2336512577869;
// N_GEN 0310 prik3.lst:266 OBJECT 0042000300110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0106 = 2199079518209;
// N_GEN 0312 prik3.lst:268 OBJECT 0040000326500001 [LST-PROVED]
static const long long W_0107 = 92939622584403;
// N_GEN 0314 prik3.lst:270 OBJECT 2510346114110123 [LST-TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 00000
static const long long W_0108 = 29688695128499;
// N_GEN 0316 prik3.lst:272 OBJECT 0660016010100663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0109 = 257301512093720;
// N_GEN 0318 prik3.lst:276 OBJECT 7240165516500030 [LST-PROVED]
static const long long W_0110 = 81363877269656;
// N_GEN 0320 prik3.lst:278 OBJECT 2240000100110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0111 = 29688441929728;
// N_GEN 0322 prik3.lst:280 OBJECT 0660014102200000 [LST-PROVED]
static const long long W_0112 = 2336495886358;
// N_GEN 0323 prik3.lst:282 OBJECT 0042000200360026 [LST-PROVED]
static const long long W_0113 = 124319892103256;
// N_GEN 0325 prik3.lst:284 OBJECT 3421057300360130 [LST-TESTED] N2 L:
// +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0114 = 18488593744014;
// N_GEN 0327 prik3.lst:286 OBJECT 0415026604000216 [LST-PROVED]
static const long long W_0115 = 17594720452767;
// N_GEN 0329 prik3.lst:288 OBJECT 0400022704000237 [LST-PROVED]
static const long long W_0116 = 17595005665454;
// N_GEN 0331 prik3.lst:290 OBJECT 0400025004000256 [LST-PROVED]
static const long long W_0117 = 136347159953408;
// N_GEN 0333 prik3.lst:292 OBJECT 3700071402200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0118 = 2062725809155;
// N_GEN 0334 prik3.lst:294 OBJECT 0036010402402003 [LST-PROVED]
static const long long W_0119 = 53670906429738;
// N_GEN 0336 prik3.lst:296 OBJECT 1415007324000452 [LST-TESTED] N2 R:
// +ДИСП70/РАЗМГ=000452 +extra 00000
static const long long W_0120 = 70936669794304;
// N_GEN 0338 prik3.lst:298 OBJECT 2010207300230000 [LST-TESTED] N2 L:
// +ДИСП70/ШЗРАЗМ=002073 +extra 00000
static const long long W_0121 = 2199255024786;
// N_GEN 0340 prik3.lst:300 OBJECT 0040001564102222 [LST-TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0122 = 2199255023657;
// N_GEN 0342 prik3.lst:302 OBJECT 0040001564100051 [LST-PROVED]
static const long long W_0123 = 18488623104041;
// N_GEN 0344 prik3.lst:304 OBJECT 0415026764000051 [LST-PROVED]
static const long long W_0124 = 229248644206683;
// N_GEN 0346 prik3.lst:306 OBJECT 6410003400150133 [LST-PROVED]
static const long long W_0125 = 894910332956;
// N_GEN 0348 prik3.lst:308 OBJECT 0015013464000034 [LST-PROVED]
static const long long W_0126 = 123707255283744;
// N_GEN 0350 prik3.lst:310 OBJECT 3410132700360040 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0127 = 5628622852230;
// N_GEN 0352 prik3.lst:312 OBJECT 0121720404150206 [LST-TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0128 = 17594508673749;
// N_GEN 0354 prik3.lst:314 OBJECT 0400021234101325 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР3=011325 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0129 = 29689008619532;
// N_GEN 0356 prik3.lst:316 OBJECT 0660020264000014 [LST-PROVED]
static const long long W_0130 = 2336495886358;
// N_GEN 0358 prik3.lst:318 OBJECT 0042000200360026 [LST-PROVED]
static const long long W_0131 = 124319892103240;
// N_GEN 0360 prik3.lst:320 OBJECT 3421057300360110 [LST-TESTED] N2 L:
// +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0132 = 18487805214859;
// N_GEN 0362 prik3.lst:322 OBJECT 0415020704000213 [LST-PROVED]
static const long long W_0133 = 257300912406988;
// N_GEN 0364 prik3.lst:324 OBJECT 7240161137000714 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0134 = 11552;
// N_GEN 0366 prik3.lst:326 OBJECT 0000000000026440 [LST-PROVED]
static const long long W_0135 = 16492675338018;
// N_GEN 0367 prik3.lst:327 OBJECT 0360000003407442 [LST-PROVED]
static const long long W_0136 = 35352614928401;
// N_GEN 0368 prik3.lst:328 OBJECT 1002345403400021 [LST-PROVED]
static const long long W_0137 = 2405721123854;
// N_GEN 0369 prik3.lst:329 OBJECT 0043004011626016 [LST-PROVED]
static const long long W_0138 = 11552;
// N_GEN 0370 prik3.lst:330 OBJECT 0000000000026440 [LST-PROVED]
static const long long W_0139 = 16492675338018;
// N_GEN 0371 prik3.lst:331 OBJECT 0360000003407442 [LST-PROVED]
static const long long W_0140 = 46364409733905;
// N_GEN 0372 prik3.lst:332 OBJECT 1242541613021421 [LST-PROVED]
static const long long W_0141 = 2405721123855;
// N_GEN 0373 prik3.lst:333 OBJECT 0043004011626017 [LST-PROVED]
static const long long W_0142 = 49615713861663;
// N_GEN 0374 prik3.lst:334 OBJECT 1322001700000037 [LST-PROVED]
static const long long W_0143 = 51883978993678;
// N_GEN 0375 prik3.lst:335 OBJECT 1363005610630016 [LST-PROVED]
static const long long W_0144 = 52914654291250;
// N_GEN 0376 prik3.lst:336 OBJECT 1402004713022462 [LST-PROVED]
static const long long W_0145 = 46351541156133;
// N_GEN 0377 prik3.lst:337 OBJECT 1242401711234445 [LST-PROVED]
static const long long W_0146 = 16686569693754;
// N_GEN 0378 prik3.lst:338 OBJECT 0362644503621072 [LST-PROVED]
static const long long W_0147 = 36490581975055;
// N_GEN 0379 prik3.lst:341 OBJECT 1023004013220017 [LST-PROVED]
static const long long W_0148 = 37448627599397;
// N_GEN 0380 prik3.lst:342 OBJECT 1040746011234045 [LST-PROVED]
static const long long W_0149 = 49650443816719;
// N_GEN 0381 prik3.lst:343 OBJECT 1322404504207417 [LST-PROVED]
static const long long W_0150 = 2405721123855;
// N_GEN 0382 prik3.lst:344 OBJECT 0043004011626017 [LST-PROVED]
static const long long W_0151 = 49615713861663;
// N_GEN 0383 prik3.lst:345 OBJECT 1322001700000037 [LST-PROVED]
static const long long W_0152 = 39755023327776;
// N_GEN 0384 prik3.lst:346 OBJECT 1102406002621040 [LST-PROVED]
static const long long W_0153 = 16660985548595;
// N_GEN 0385 prik3.lst:347 OBJECT 0362346010007463 [LST-PROVED]
static const long long W_0154 = 41940610396200;
// N_GEN 0386 prik3.lst:348 OBJECT 1142241713630050 [LST-PROVED]
static const long long W_0155 = 49745152184106;
// N_GEN 0387 prik3.lst:349 OBJECT 1323706210007452 [LST-PROVED]
static const long long W_0156 = 16665298284075;
// N_GEN 0388 prik3.lst:350 OBJECT 0362406113627053 [LST-PROVED]
static const long long W_0157 = 49637694651665;
// N_GEN 0389 prik3.lst:351 OBJECT 1322245512036421 [LST-PROVED]
static const long long W_0158 = 2405721123855;
// N_GEN 0390 prik3.lst:352 OBJECT 0043004011626017 [LST-PROVED]
static const long long W_0159 = 49615713861663;
// N_GEN 0391 prik3.lst:353 OBJECT 1322001700000037 [LST-PROVED]
static const long long W_0160 = 52914654291250;
// N_GEN 0392 prik3.lst:354 OBJECT 1402004713022462 [LST-PROVED]
static const long long W_0161 = 46317181935631;
// N_GEN 0393 prik3.lst:355 OBJECT 1242001713220017 [LST-PROVED]
static const long long W_0162 = 39720615489068;
// N_GEN 0394 prik3.lst:356 OBJECT 1102005513227054 [LST-PROVED]
static const long long W_0163 = 16686487908384;
// N_GEN 0395 prik3.lst:357 OBJECT 0362644013630040 [LST-PROVED]
static const long long W_0164 = 37568702654504;
// N_GEN 0396 prik3.lst:358 OBJECT 1042544513224050 [LST-PROVED]
static const long long W_0165 = 16660718104613;
// N_GEN 0397 prik3.lst:359 OBJECT 0362344013630045 [LST-PROVED]
static const long long W_0166 = 62831833649423;
// N_GEN 0398 prik3.lst:360 OBJECT 1622245510010417 [LST-PROVED]
static const long long W_0167 = 2405721123855;
// N_GEN 0399 prik3.lst:361 OBJECT 0043004011626017 [LST-PROVED]
static const long long W_0168 = 49615713861663;
// N_GEN 0400 prik3.lst:362 OBJECT 1322001700000037 [LST-PROVED]
static const long long W_0169 = 49667606785317;
// N_GEN 0401 prik3.lst:363 OBJECT 1322604403626445 [LST-PROVED]
static const long long W_0170 = 16695312001579;
// N_GEN 0402 prik3.lst:364 OBJECT 0362745611025053 [LST-PROVED]
static const long long W_0171 = 67307056213519;
// N_GEN 0403 prik3.lst:365 OBJECT 1723344513227017 [LST-PROVED]
static const long long W_0172 = 46244620411921;
// N_GEN 0404 prik3.lst:366 OBJECT 1240745213022021 [LST-PROVED]
static const long long W_0173 = 2405721123855;
// N_GEN 0405 prik3.lst:367 OBJECT 0043004011626017 [LST-PROVED]
static const long long W_0174 = 49615713861663;
// N_GEN 0406 prik3.lst:368 OBJECT 1322001700000037 [LST-PROVED]
static const long long W_0175 = 51836768035365;
// N_GEN 0407 prik3.lst:369 OBJECT 1362246011221045 [LST-PROVED]
static const long long W_0176 = 54091490210571;
// N_GEN 0408 prik3.lst:370 OBJECT 1423105003631413 [LST-PROVED]
static const long long W_0177 = 37581217730336;
// N_GEN 0409 prik3.lst:371 OBJECT 1042701710407440 [LST-PROVED]
static const long long W_0178 = 37598918422060;
// N_GEN 0410 prik3.lst:372 OBJECT 1043105613227054 [LST-PROVED]
static const long long W_0179 = 49727820214309;
// N_GEN 0411 prik3.lst:373 OBJECT 1323505103630045 [LST-PROVED]
static const long long W_0180 = 41953979862799;
// N_GEN 0412 prik3.lst:374 OBJECT 1142405404207417 [LST-PROVED]
static const long long W_0181 = 281474976709632;
// N_GEN 0413 prik3.lst:375 OBJECT 7777777777776000 [LST-PROVED]
static const long long W_0182 = 49615713861663;
// N_GEN 0414 prik3.lst:376 OBJECT 1322001700000037 [LST-PROVED]
static const long long W_0183 = 1344;
// N_GEN 0415 prik3.lst:377 OBJECT 0000000000002500 [LST-PROVED]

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
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Ц")) return 0x36;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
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
// GENERATED/FROM-LST prik3.lst:23 N_GEN 0082 КОМАНДА 02 25 77754 СЛИА -’24’(М2)
// GENERATED/FROM-LST prik3.lst:24 N_GEN 0083 КОМАНДА 01 22 00113 10113 МОДА
// ПР24
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257775406200113
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST prik3.lst:25 N_GEN 0084 КОМАНДА 02 34 00000 ПИО (М2)
// ЗРА,РЗД
// GENERATED/FROM-LST prik3.lst:27 N_GEN 0086 КОМАНДА 02 25 77776  СЛИА  -2(М2)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1340000012577776
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST prik3.lst:28 N_GEN 0087 КОМАНДА 01 22 00031 10031 МОДА
// ПР26
// GENERATED/FROM-LST prik3.lst:29 N_GEN 0088 КОМАНДА 02 34 00000 ПИО (М2)
// РАЗ,РЗД,РЗЕ,ПАК
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620003113400000
    // TEXT * _ * О _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: ПР30 ===
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST prik3.lst:35 N_GEN 0094 КОМАНДА 07 010 0000 ПР30 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik3.lst:36 N_GEN 0095 КОМАНДА 01 000 0026 10026 ЗП ПАК1
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik3.be:16 ДИРЕКТИВА 30
// COMMENT-SOURCE prik3.be:18 РАЗ ТР5-0;ПАК ТР5=1;РЗД ТР5=2;РЗЕ ТР5=4
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132704000026
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST prik3.lst:37 N_GEN 0096 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST prik3.lst:38 N_GEN 0097 КОМАНДА 01 26 00010 10010 ПО НПАК
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012016206600010
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST prik3.lst:39 N_GEN 0098 КОМАНДА 01 22 00022 10022 МОДА
// ПРАЗМ
// GENERATED/FROM-LST prik3.lst:40 N_GEN 0099 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620002266400000
    emit_word(W_0005, f);
    // === SECTION: НПАК1 ===
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST prik3.lst:41 N_GEN 0100 КОМАНДА 00 042 0015 НПАК1 СЧИ М15
// GENERATED/FROM-LST prik3.lst:42 N_GEN 0101 КОМАНДА 00 050 7701  Э50   ’7701’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500507701
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST prik3.lst:43 N_GEN 0102 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071102200000
    // TEXT ␤ 1 U^ 9 _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: НПАК ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST prik3.lst:47 N_GEN 0105 КОМАНДА 07 010 0000 НПАК СЧ
// ТР4-П(М7) ПАРАМЕТР ДЛЯ ПАК
// GENERATED/FROM-LST prik3.lst:48 N_GEN 0106 КОМАНДА 01 000 0017 10017 ЗП
// ПАРПАК
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132604000017
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST prik3.lst:49 N_GEN 0107 КОМАНДА 01 22 00013 10013 МОДА
// ПАСП
// GENERATED/FROM-LST prik3.lst:50 N_GEN 0108 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620001366400000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST prik3.lst:51 N_GEN 0109 КОМАНДА 01 30 00006 10006 ПБ НПАК1
// COMMENT-SOURCE prik3.be:37 ------ ПАСПОРТ НПАК ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 0700000602200000
    // TEXT ≠ _ 6 9 _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: ПАСП ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST prik3.lst:56 N_GEN 0113 КОМАНДА 1602406414 007404 ПАСП
// ТЕКСТ П’ШИФР 419923З’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1602406414007404
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0020441100401447
    // TEXT 1 9 9 2 3 З
    emit_text_word(TEXT_03, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST prik3.lst:58 N_GEN 0114 КОМАНДА 1002751511 207417 КОНД
// П’АП,Е ’М24П’F’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1002751511207417
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST prik3.lst:59 N_GEN 0115 КОМАНДА 0000000000 000100 КОНД
// В’100’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000100
    // TEXT _ _ _ _ _ F
    emit_text_word(TEXT_04, f);
    // === SECTION: ПАРПАК ===
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST prik3.lst:61 N_GEN 0117 КОМАНДА 2645553226 655133 КОНД
// П’_!_!_!’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2645553226655133
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST prik3.lst:62 N_GEN 0118 КОМАНДА 1122505613 222466 КОНД
// П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1122505613222466
    // TEXT Е К О Н Е Ц
    emit_text_word(TEXT_05, f);
    // === SECTION: ПРАЗМ ===
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST prik3.lst:66 N_GEN 0122 КОМАНДА 1602406414 007404 ПРАЗМ
// ТЕКСТ П’ШИФР 419922З’
// COMMENT-SOURCE prik3.be:46 ------ ПАСПОРТ РАЗ, РЗД, РЗЕ ------*
// PROVENANCE lst-data LST-PROVED  OBJECT 1602406414007404
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0020441100401047
    // TEXT 1 9 9 2 2 З
    emit_text_word(TEXT_06, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST prik3.lst:68 N_GEN 0123 КОМАНДА 1420711511 207417 КОНД
// В’1420711511207417’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1420711511207417
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST prik3.lst:69 N_GEN 0124 КОМАНДА 0000000000 000001 КОНД
// В’1’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000001
    // TEXT _ _ _ _ _ 1
    emit_text_word(TEXT_07, f);
    // === SECTION: ПАК1 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST prik3.lst:71 N_GEN 0126 КОМАНДА 2645553226 655133 КОНД
// П’_!_!_!’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2645553226655133
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST prik3.lst:72 N_GEN 0127 КОМАНДА 1122505613 222466 КОНД
// П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1122505613222466
    // TEXT Е К О Н Е Ц
    emit_text_word(TEXT_08, f);
    // === SECTION: ПР26 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST prik3.lst:86 N_GEN 0139 КОМАНДА 07 010 0000 ПР26 СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST prik3.lst:87 N_GEN 0140 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE prik3.be:56 Д И Р Е К Т И В А  N 26
// COMMENT-SOURCE prik3.be:57 ----------------------
// COMMENT-SOURCE prik3.be:59 ПОР <N ЗАД.НА БУФЕРЕ> <ПРИОРИТЕТ>
// COMMENT-SOURCE prik3.be:61 1-8 РР ТР5 --> <N ЗАД.НА БУФЕРЕ>
// COMMENT-SOURCE prik3.be:62 1-6 РР ТР4 --> <ПРИОРИТЕТ>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600111163
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST prik3.lst:88 N_GEN 0141 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST prik3.lst:89 N_GEN 0142 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000000360032
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST prik3.lst:90 N_GEN 0143 КОМАНДА 07 000 0000 ЗП РЯ2-П(М7)
// GENERATED/FROM-LST prik3.lst:91 N_GEN 0144 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004734101327
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST prik3.lst:92 N_GEN 0145 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST prik3.lst:93 N_GEN 0146 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054600400011
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST prik3.lst:94 N_GEN 0147 КОМАНДА 00 005 0153  ВЧ    Е8
// GENERATED/FROM-LST prik3.lst:95 N_GEN 0148 КОМАНДА 07 26 0000 ПО ТНЕТ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005015336600434
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST prik3.lst:96 N_GEN 0149 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST prik3.lst:97 N_GEN 0150 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001100360107
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST prik3.lst:99 N_GEN 0152 КОМАНДА 00 040 0010 УИ М10
// "0"-ТЕЛЕ,"1"-СЧЕТН.ЗАД.
// GENERATED/FROM-LST prik3.lst:100 N_GEN 0153 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001000420011
    // TEXT 2 _ 8 2 А 9
    emit_text_word(TEXT_09, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST prik3.lst:101 N_GEN 0154 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST prik3.lst:102 N_GEN 0155 КОМАНДА 07 26 0000 ПО ПСН3-П(М7)
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/ПСН3=010713 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054536600713
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST prik3.lst:110 N_GEN 0163 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST prik3.lst:111 N_GEN 0164 КОМАНДА 00 040 0011 УИ М11 N УМН
// НА 8
// COMMENT-SOURCE prik3.be:82 НТЖ П7
// COMMENT-SOURCE prik3.be:83 ПЕ ПР26А
// COMMENT-SOURCE prik3.be:84 СЧ 1
// COMMENT-SOURCE prik3.be:85 И Е10
// COMMENT-SOURCE prik3.be:86 ПО ПСН3-П(М7)
// COMMENT-SOURCE prik3.be:87 СЧ П7
// COMMENT-SOURCE prik3.be:88 ПО ПСН3-П(М7)    НЕТ N ЗАД.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007500400011
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST prik3.lst:112 N_GEN 0165 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/FROM-LST prik3.lst:113 N_GEN 0166 КОМАНДА 10 010 0000 СЧ КУСБК(М10)
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/КУСБК=003101 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004640103101
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST prik3.lst:114 N_GEN 0167 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/FROM-LST prik3.lst:115 N_GEN 0168 КОМАНДА 13 24 0000 УИА
// НОММЛ1(М13)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061456400606
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST prik3.lst:116 N_GEN 0169 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST prik3.lst:117 N_GEN 0170 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2640000000100606
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST prik3.lst:119 N_GEN 0171 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067175105
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST prik3.lst:120 N_GEN 0172 КОМАНДА 01 044 0004  УИИ   М4(М1)
// GENERATED/FROM-LST prik3.lst:121 N_GEN 0173 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0444000406400000
    // TEXT ( F 4 ‘ _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST prik3.lst:122 N_GEN 0174 КОМАНДА 07 22 0000 МОДА
// ЧТКАТ-П(М7)
// GENERATED/FROM-LST prik3.lst:123 N_GEN 0175 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ЧТКАТ=010505 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620050553100000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST prik3.lst:124 N_GEN 0176 КОМАНДА 01 044 0002  УИИ   М2(М1)
// GENERATED/FROM-LST prik3.lst:125 N_GEN 0177 КОМАНДА 04 044 0001  УИИ   М1(М4)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0444000220440001
    // TEXT ( F 2 I F 1
    emit_text_word(TEXT_11, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST prik3.lst:126 N_GEN 0178 КОМАНДА 02 045 0011 СЛИ М11(М2)
// GENERATED/FROM-LST prik3.lst:127 N_GEN 0179 КОМАНДА 11 010 0006  СЧ    6(М11)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045001144100006
    // TEXT В ∨ 9 ⏨^ 0^ 6
    emit_text_word(TEXT_12, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST prik3.lst:128 N_GEN 0180 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST prik3.lst:129 N_GEN 0181 КОМАНДА 01 27 00111 10111 ПЕ
// ПР26Б
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011012406700111
    // TEXT _ ⏨^ ÷ ’ 0^ U
    emit_text_word(TEXT_13, f);
    // === SECTION: ПР26В ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST prik3.lst:130 N_GEN 0182 КОМАНДА 02 045 0005 ПР26В СЛИ
// М5(М2)
// GENERATED/FROM-LST prik3.lst:131 N_GEN 0183 КОМАНДА 05 044 0016 УИИ М16(М5)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000524440016
    // TEXT В ∨ 5 ⊃ F .
    emit_text_word(TEXT_14, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST prik3.lst:132 N_GEN 0184 КОМАНДА 05 010 0007  СЧ    7(М5)
// GENERATED/FROM-LST prik3.lst:133 N_GEN 0185 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000700110231
    // TEXT ∨ 0^ 7 _ ⏨^ *^
    emit_text_word(TEXT_15, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST prik3.lst:134 N_GEN 0186 КОМАНДА 01 26 00111 10111 ПО
// ПР26Б
// GENERATED/FROM-LST prik3.lst:135 N_GEN 0187 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660011100400005
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST prik3.lst:136 N_GEN 0188 КОМАНДА 07 012 0000 НТЖ РЯ1-П(М7)
// GENERATED/FROM-LST prik3.lst:137 N_GEN 0189 КОМАНДА 01 27 00053 10053 ПЕ
// ПР26В
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004606700053
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST prik3.lst:138 N_GEN 0190 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST prik3.lst:139 N_GEN 0191 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010116300360032
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST prik3.lst:140 N_GEN 0192 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST prik3.lst:141 N_GEN 0193 КОМАНДА 11 011 0007  И     7(М11)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016344110007
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST prik3.lst:142 N_GEN 0194 КОМАНДА 07 015 0000 ИЛИ РЯ2-П(М7)
// GENERATED/FROM-LST prik3.lst:143 N_GEN 0195 КОМАНДА 11 000 0007 ЗП 7(М11)
// НОВ.ПРИОРИТЕТ
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415004744000007
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST prik3.lst:146 N_GEN 0196 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST prik3.lst:147 N_GEN 0197 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007500360132
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST prik3.lst:148 N_GEN 0198 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST prik3.lst:149 N_GEN 0199 КОМАНДА 07 000 0000 ЗП РЯ2-П(М7)
// ВЕС ЗАД.
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016634000047
    emit_word(W_0051, f);
    // === SECTION: ПР26Г ===
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST prik3.lst:150 N_GEN 0200 КОМАНДА 02 045 0006 ПР26Г СЛИ
// М6(М2) СРАВН.ВЕСОВ
// GENERATED/FROM-LST prik3.lst:151 N_GEN 0201 КОМАНДА 06 044 0012 УИИ М12(М6)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000630440012
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST prik3.lst:152 N_GEN 0202 КОМАНДА 06 010 0007  СЧ    7(М6)
// GENERATED/FROM-LST prik3.lst:153 N_GEN 0203 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000700110231
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST prik3.lst:154 N_GEN 0204 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST prik3.lst:155 N_GEN 0205 КОМАНДА 01 26 00073 10073 ПО
// ПР26Д ВЕС1
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000606600073
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST prik3.lst:156 N_GEN 0206 КОМАНДА 01 22 00075 10075 МОДА
// ПР26Е
// GENERATED/FROM-LST prik3.lst:157 N_GEN 0207 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620007543500000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST prik3.lst:158 N_GEN 0208 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST prik3.lst:159 N_GEN 0209 КОМАНДА 06 010 0007  СЧ    7(М6)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000030100007
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST prik3.lst:160 N_GEN 0210 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST prik3.lst:161 N_GEN 0211 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007500360132
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST prik3.lst:162 N_GEN 0212 КОМАНДА 00 012 0000 НТЖ П77777
// ВЕС ТЕКУЩ.
// GENERATED/FROM-LST prik3.lst:163 N_GEN 0213 КОМАНДА 07 006 0000 ВЧОБ
// РЯ2-П(М7)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 60000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016634060047
    emit_word(W_0058, f);
    // === SECTION: ПР26Д ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST prik3.lst:164 N_GEN 0214 КОМАНДА 01 27 00064 10064 ПР26Д
// ПЕ ПР26Г
// GENERATED/FROM-LST prik3.lst:165 N_GEN 0215 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670006400420006
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST prik3.lst:166 N_GEN 0216 КОМАНДА 07 012 0000 НТЖ РЯ1-П(М7)
// GENERATED/FROM-LST prik3.lst:167 N_GEN 0217 КОМАНДА 01 26 00106 10106 ПО
// ПР26Ж
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004606600106
    emit_word(W_0060, f);
    // === SECTION: ПР26Е ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST prik3.lst:168 N_GEN 0218 КОМАНДА 12 010 0007 ПР26Е СЧ
// 7(М12)
// GENERATED/FROM-LST prik3.lst:169 N_GEN 0219 КОМАНДА 01 011 0265 10265 И
// Е48П11
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010000704110265
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST prik3.lst:170 N_GEN 0220 КОМАНДА 07 012 0000 НТЖ РЯ1-П(М7)
// GENERATED/FROM-LST prik3.lst:171 N_GEN 0221 КОМАНДА 12 000 0007 ЗП 7(М12)
// ССЫЛКА НА ПРИОР.ЗАД.
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004650000007
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST prik3.lst:172 N_GEN 0222 КОМАНДА 11 010 0007  СЧ    7(М11)
// GENERATED/FROM-LST prik3.lst:173 N_GEN 0223 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4410000700110231
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST prik3.lst:174 N_GEN 0224 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/FROM-LST prik3.lst:175 N_GEN 0225 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004670100007
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST prik3.lst:176 N_GEN 0226 КОМАНДА 01 011 0265 10265 И
// Е48П11
// GENERATED/FROM-LST prik3.lst:177 N_GEN 0227 КОМАНДА 07 012 0000 НТЖ РЯ1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0411026534120046
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST prik3.lst:178 N_GEN 0228 КОМАНДА 16 000 0007  ЗП    7(М16)
// GENERATED/FROM-LST prik3.lst:179 N_GEN 0229 КОМАНДА 11 010 0007  СЧ    7(М11)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000744100007
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST prik3.lst:180 N_GEN 0230 КОМАНДА 01 011 0265 10265 И
// Е48П11
// GENERATED/FROM-LST prik3.lst:181 N_GEN 0231 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0411026534000046
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST prik3.lst:182 N_GEN 0232 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST prik3.lst:183 N_GEN 0233 КОМАНДА 07 012 0000 НТЖ РЯ1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000634120046
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST prik3.lst:184 N_GEN 0234 КОМАНДА 11 000 0007 ЗП 7(М11)
// ЗАМ.ССЫЛКУ В КАТ.ПРИОР.ЗАДАЧИ
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4400000702200000
    emit_word(W_0069, f);
    // === SECTION: ПР26Ж ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST prik3.lst:186 N_GEN 0235 КОМАНДА 07 22 0000 ПР26Ж МОДА
// КОНЦ1А-П(М7)
// GENERATED/FROM-LST prik3.lst:187 N_GEN 0236 КОМАНДА 12 31 00000 ПВ (М12)
// ЗП.КАТ.НА МБ
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051153100000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST prik3.lst:188 N_GEN 0237 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/FROM-LST prik3.lst:189 N_GEN 0238 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060667175150
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST prik3.lst:190 N_GEN 0239 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST prik3.lst:191 N_GEN 0240 КОМАНДА 07 30 0000 ПБ
// КОНЦГД-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНЦГД=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000037000730
    emit_word(W_0072, f);
    // === SECTION: ПР26Б ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST prik3.lst:192 N_GEN 0241 КОМАНДА 00 010 0000 ПР26Б СЧ
// НОММЛ1
// GENERATED/FROM-LST prik3.lst:193 N_GEN 0242 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060667175150
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST prik3.lst:194 N_GEN 0243 КОМАНДА 04-24 0001 УИА
// ЗВР1+2-П(М4)
// GENERATED/FROM-LST prik3.lst:195 N_GEN 0244 КОМАНДА 07 30 0000 ПБ
// КОНЦГД-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ЗВР1=010574 +literal 00002 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНЦГД=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240057637000730
    emit_word(W_0074, f);
    // === SECTION: ПР24 ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST prik3.lst:201 N_GEN 0250 КОМАНДА 07 010 0000 ПР24 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik3.lst:202 N_GEN 0251 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// COMMENT-SOURCE prik3.be:173 Д И Р Е К Т И В А  N 24
// COMMENT-SOURCE prik3.be:174 -----------------------
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132767104644
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST prik3.lst:203 N_GEN 0252 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST prik3.lst:204 N_GEN 0253 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2640000000110230
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST prik3.lst:205 N_GEN 0254 КОМАНДА 07 26 0000 ПО ПНЕТ-П(М7)
// GENERATED/FROM-LST prik3.lst:206 N_GEN 0255 КОМАНДА 07 000 0000 ЗП R2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/R2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043434000047
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST prik3.lst:207 N_GEN 0256 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST prik3.lst:208 N_GEN 0257 КОМАНДА 01 26 00122 10122 ПО
// G50122
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014706600122
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST prik3.lst:211 N_GEN 0258 КОМАНДА 00 010 0000  СЧ    NБЛ
// GENERATED/FROM-LST prik3.lst:212 N_GEN 0259 КОМАНДА 07 005 0000 ВЧ R2-П(М7)
// GENERATED/N2 L: +ДИСП70/NБЛ=003357 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/R2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010335734050047
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST prik3.lst:213 N_GEN 0260 КОМАНДА 01 27 00122 10122 ПЕ
// G50122
// GENERATED/FROM-LST prik3.lst:214 N_GEN 0261 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670012226400001
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST prik3.lst:215 N_GEN 0262 КОМАНДА 01 30 00123 10123 ПБ
// G50123
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700012302200000
    emit_word(W_0081, f);
    // === SECTION: G50122 ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST prik3.lst:218 N_GEN 0264 КОМАНДА 00 042 0005 G50122 СЧИ М5
// GENERATED/FROM-LST prik3.lst:219 N_GEN 0265 КОМАНДА 07 000 0000 ЗП ТР3-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР3=011325 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000534001325
    emit_word(W_0082, f);
    // === SECTION: G50123 ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST prik3.lst:220 N_GEN 0266 КОМАНДА 16 24 01636 G50123 УИА
// НЕЛЬЗЯ-Я+’1400’(М16)
// GENERATED/FROM-LST prik3.lst:221 N_GEN 0267 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240163634101326
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST prik3.lst:222 N_GEN 0268 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST prik3.lst:223 N_GEN 0269 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400002
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST prik3.lst:224 N_GEN 0270 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST prik3.lst:225 N_GEN 0271 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000000121163
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST prik3.lst:226 N_GEN 0272 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST prik3.lst:227 N_GEN 0273 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000300111163
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST prik3.lst:228 N_GEN 0274 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prik3.lst:229 N_GEN 0275 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001500420002
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST prik3.lst:230 N_GEN 0276 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST prik3.lst:231 N_GEN 0277 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010300400017
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST prik3.lst:232 N_GEN 0278 КОМАНДА 01 22 00147 10147 МОДА
// G50147
// GENERATED/FROM-LST prik3.lst:233 N_GEN 0279 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620014727500000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST prik3.lst:234 N_GEN 0280 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST prik3.lst:235 N_GEN 0281 КОМАНДА 01 26 00160 10160 ПО
// G50160
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001706600160
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST prik3.lst:236 N_GEN 0282 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/FROM-LST prik3.lst:237 N_GEN 0283 КОМАНДА 00 26  0000  ПО    АНУС
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/N2 R: +ЕСМЛ/АНУС=063550 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112231602663550
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST prik3.lst:238 N_GEN 0284 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST prik3.lst:239 N_GEN 0285 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001700360027
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST prik3.lst:240 N_GEN 0286 КОМАНДА 00 012 0000  НТЖ   ПРЕДЕЛ
// GENERATED/FROM-LST prik3.lst:241 N_GEN 0287 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 20000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012204000360151
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST prik3.lst:242 N_GEN 0288 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST prik3.lst:243 N_GEN 0289 КОМАНДА 01 27 00160 10160 ПЕ
// G50160
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116306700160
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST prik3.lst:244 N_GEN 0290 КОМАНДА 16 24 01655 УИА
// ВАВТОН-Я+’1400’(М16)
// GENERATED/FROM-LST prik3.lst:245 N_GEN 0291 КОМАНДА 17 033 4100 УВВ
// ’4100’(М17)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240165574334100
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST prik3.lst:246 N_GEN 0292 КОМАНДА 15 011 0143 И Е16(М15)
// GENERATED/FROM-LST prik3.lst:247 N_GEN 0293 КОМАНДА 01 26 00160 10160 ПО
// G50160
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6411014306600160
    emit_word(W_0096, f);
    // === SECTION: G50141 ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST prik3.lst:248 N_GEN 0294 КОМАНДА 16 24 01615 G50141 УИА
// ЕЩЕНЕТ-Я+’1400’(М16)
// GENERATED/FROM-LST prik3.lst:249 N_GEN 0295 КОМАНДА 04 010 0000 СЧ ШЗРАЗМ(М4)
// GENERATED/N2 R: +ДИСП70/ШЗРАЗМ=002073 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240161520102073
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST prik3.lst:250 N_GEN 0296 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST prik3.lst:251 N_GEN 0297 КОМАНДА 01 26 00160 10160 ПО
// G50160
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010106600160
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST prik3.lst:252 N_GEN 0298 КОМАНДА 16 24 01626 УИА
// УЖЕ-Я+’1400’(М16)
// GENERATED/FROM-LST prik3.lst:253 N_GEN 0299 КОМАНДА 05 010 0000 СЧ РАЗМГ(М5)
// GENERATED/N2 R: +ДИСП70/РАЗМГ=000452 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240162624100452
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST prik3.lst:254 N_GEN 0300 КОМАНДА 01 27 00160 10160 ПЕ
// G50160
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670016002200000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST prik3.lst:257 N_GEN 0302 КОМАНДА 07 010 0000 СЧ R2-П(М7)
// GENERATED/FROM-LST prik3.lst:258 N_GEN 0303 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/N2 L: +ПРИКАЗ/R2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004700360034
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST prik3.lst:259 N_GEN 0304 КОМАНДА 01 30 00166 10166 ПБ
// G50166
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700016602200000
    emit_word(W_0102, f);
    // === SECTION: G50147 ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST prik3.lst:262 N_GEN 0306 КОМАНДА 00 042 0002 G50147 СЧИ М2
// GENERATED/FROM-LST prik3.lst:263 N_GEN 0307 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360105
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST prik3.lst:264 N_GEN 0308 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST prik3.lst:265 N_GEN 0309 КОМАНДА 16 24 01647 УИА
// НЕТНМД-Я+’1400’(М16)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000572401647
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST prik3.lst:266 N_GEN 0310 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST prik3.lst:267 N_GEN 0311 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000300110515
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST prik3.lst:268 N_GEN 0312 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST prik3.lst:269 N_GEN 0313 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000326500001
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST prik3.lst:270 N_GEN 0314 КОМАНДА 05 010 0000 СЧ
// КТОМЛ+2(М5)
// GENERATED/FROM-LST prik3.lst:271 N_GEN 0315 КОМАНДА 03 011 0123 И Е32(М3)
// GENERATED/N2 L: +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2510346114110123
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST prik3.lst:272 N_GEN 0316 КОМАНДА 01 26 00160 10160 ПО
// G50160
// GENERATED/FROM-LST prik3.lst:273 N_GEN 0317 КОМАНДА 02 010 0000 СЧ ТЗНМД(М2)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660016010100663
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST prik3.lst:276 N_GEN 0318 КОМАНДА 16 24 01655 УИА
// ВАВТОН-Я+’1400’(М16)
// GENERATED/FROM-LST prik3.lst:277 N_GEN 0319 КОМАНДА 03 25 00030  СЛИА  24(М3)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240165516500030
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST prik3.lst:278 N_GEN 0320 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST prik3.lst:279 N_GEN 0321 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000100110230
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST prik3.lst:280 N_GEN 0322 КОМАНДА 01 26 00141 10141 ПО
// G50141
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660014102200000
    emit_word(W_0111, f);
    // === SECTION: G50160 ===
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST prik3.lst:282 N_GEN 0323 КОМАНДА 00 042 0002 G50160 СЧИ М2
// GENERATED/FROM-LST prik3.lst:283 N_GEN 0324 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360026
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST prik3.lst:284 N_GEN 0325 КОМАНДА 07 021 0000 РЗБ К1-П(М7)
// GENERATED/FROM-LST prik3.lst:285 N_GEN 0326 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421057300360130
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST prik3.lst:286 N_GEN 0327 КОМАНДА 01 015 0266 10266 ИЛИ
// НА00
// GENERATED/FROM-LST prik3.lst:287 N_GEN 0328 КОМАНДА 01 000 0216 10216 ЗП
// ЕЩЕНЕТ+1
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415026604000216
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST prik3.lst:288 N_GEN 0329 КОМАНДА 01 000 0227 10227 ЗП
// УЖЕ+1
// GENERATED/FROM-LST prik3.lst:289 N_GEN 0330 КОМАНДА 01 000 0237 10237 ЗП
// НЕЛЬЗЯ+1
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400022704000237
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST prik3.lst:290 N_GEN 0331 КОМАНДА 01 000 0250 10250 ЗП
// НЕТНМД+1
// GENERATED/FROM-LST prik3.lst:291 N_GEN 0332 КОМАНДА 01 000 0256 10256 ЗП
// ВАВТОН+1
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400025004000256
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST prik3.lst:292 N_GEN 0333 КОМАНДА 07 30 0000 ПБ ЗВРА-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071402200000
    emit_word(W_0117, f);
    // === SECTION: G50166 ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST prik3.lst:294 N_GEN 0334 КОМАНДА 00 036 0104 G50166 СДА
// 64+4
// GENERATED/FROM-LST prik3.lst:295 N_GEN 0335 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010402402003
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST prik3.lst:296 N_GEN 0336 КОМАНДА 03 015 0073 ИЛИ ’73’(М3)
// GENERATED/FROM-LST prik3.lst:297 N_GEN 0337 КОМАНДА 05 000 0000 ЗП РАЗМГ(М5)
// GENERATED/N2 R: +ДИСП70/РАЗМГ=000452 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1415007324000452
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST prik3.lst:298 N_GEN 0338 КОМАНДА 04 010 0000 СЧ ШЗРАЗМ(М4)
// GENERATED/FROM-LST prik3.lst:299 N_GEN 0339 КОМАНДА 00 023 0000  НЕД
// GENERATED/N2 L: +ДИСП70/ШЗРАЗМ=002073 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010207300230000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST prik3.lst:300 N_GEN 0340 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prik3.lst:301 N_GEN 0341 КОМАНДА 15 010 0000 СЧ НЗАД(М15)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001564102222
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST prik3.lst:302 N_GEN 0342 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prik3.lst:303 N_GEN 0343 КОМАНДА 15 010 0051 СЧ ’51’(М15)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001564100051
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST prik3.lst:304 N_GEN 0344 КОМАНДА 01 015 0267 10267 ИЛИ КР
// GENERATED/FROM-LST prik3.lst:305 N_GEN 0345 КОМАНДА 15 000 0051 ЗП ’51’(М15)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415026764000051
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST prik3.lst:306 N_GEN 0346 КОМАНДА 15 010 0034 СЧ 28(М15)
// GENERATED/FROM-LST prik3.lst:307 N_GEN 0347 КОМАНДА 00 015 0133  ИЛИ   Е24
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410003400150133
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST prik3.lst:308 N_GEN 0348 КОМАНДА 00 015 0134  ИЛИ   Е23
// GENERATED/FROM-LST prik3.lst:309 N_GEN 0349 КОМАНДА 15 000 0034 ЗП 28(М15)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015013464000034
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST prik3.lst:310 N_GEN 0350 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik3.lst:311 N_GEN 0351 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132700360040
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST prik3.lst:312 N_GEN 0352 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST prik3.lst:313 N_GEN 0353 КОМАНДА 01 015 0206 10206 ИЛИ
// ТЕКНА
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0121720404150206
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST prik3.lst:314 N_GEN 0354 КОМАНДА 01 000 0212 10212 ЗП
// ТЕКНА1
// GENERATED/FROM-LST prik3.lst:315 N_GEN 0355 КОМАНДА 07 010 0000 СЧ ТР3-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР3=011325 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400021234101325
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST prik3.lst:316 N_GEN 0356 КОМАНДА 01 26 00202 10202 ПО
// G50202
// GENERATED/FROM-LST prik3.lst:317 N_GEN 0357 КОМАНДА 15 000 0014 ЗП 12(М15)
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660020264000014
    emit_word(W_0129, f);
    // === SECTION: G50202 ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST prik3.lst:318 N_GEN 0358 КОМАНДА 00 042 0002 G50202 СЧИ М2
// GENERATED/FROM-LST prik3.lst:319 N_GEN 0359 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360026
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST prik3.lst:320 N_GEN 0360 КОМАНДА 07 021 0000 РЗБ К1-П(М7)
// GENERATED/FROM-LST prik3.lst:321 N_GEN 0361 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421057300360110
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST prik3.lst:322 N_GEN 0362 КОМАНДА 01 015 0207 10207 ИЛИ
// ТЕКВ
// GENERATED/FROM-LST prik3.lst:323 N_GEN 0363 КОМАНДА 01 000 0213 10213 ЗП
// ТЕКВ1
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415020704000213
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST prik3.lst:324 N_GEN 0364 КОМАНДА 16 24 01611 УИА
// ТРАЗМ-Я+’1400’(М16)
// GENERATED/FROM-LST prik3.lst:325 N_GEN 0365 КОМАНДА 07 30 0000 ПБ ЗВРА-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240161137000714
    emit_word(W_0133, f);
    // === SECTION: ТЕКНА ===
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST prik3.lst:326 N_GEN 0366 КОМАНДА 0000000000 026440 ТЕКНА
// КОНД П’0000НА’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000026440
    emit_word(W_0134, f);
    // === SECTION: ТЕКВ ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST prik3.lst:327 N_GEN 0367 КОМАНДА 0360000003 407442 ТЕКВ
// КОНД П’ 00. В’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360000003407442
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST prik3.lst:328 N_GEN 0368 КОМАНДА 1002345403 400021 КОНД
// П’АЗМ.0↑’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1002345403400021
    emit_word(W_0136, f);
    // === SECTION: ТРАЗМ ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST prik3.lst:329 N_GEN 0369 КОМАНДА 0043004011 626016 ТРАЗМ
// КОНД П’2РАЗМ.’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043004011626016
    emit_word(W_0137, f);
    // === SECTION: ТЕКНА1 ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST prik3.lst:330 N_GEN 0370 КОМАНДА 0000000000 026440 ТЕКНА1
// КОНД П’0000НА’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000026440
    emit_word(W_0138, f);
    // === SECTION: ТЕКВ1 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST prik3.lst:331 N_GEN 0371 КОМАНДА 0360000003 407442 ТЕКВ1
// КОНД П’ 00. В’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360000003407442
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST prik3.lst:332 N_GEN 0372 КОМАНДА 1242541613 021421 КОНД
// П’КЛ.МГ↑’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1242541613021421
    emit_word(W_0140, f);
    // === SECTION: ЕЩЕНЕТ ===
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST prik3.lst:333 N_GEN 0373 КОМАНДА 0043004011 626017 ЕЩЕНЕТ
// КОНД П’2РАЗМ ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043004011626017
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST prik3.lst:334 N_GEN 0374 КОМАНДА 1322001700 000037 КОНД
// П’НА 00:’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322001700000037
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST prik3.lst:335 N_GEN 0375 КОМАНДА 1363005610 630016 КОНД
// П’ПРОГР.’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1363005610630016
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST prik3.lst:336 N_GEN 0376 КОМАНДА 1402004713 022462 КОНД
// П’РАЗМЕТ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1402004713022462
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST prik3.lst:337 N_GEN 0377 КОМАНДА 1242401711 234445 КОНД
// П’КИ ЕЩЕ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1242401711234445
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST prik3.lst:338 N_GEN 0378 КОМАНДА 0362644503 621072 КОНД П’
// НЕ ВЫ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362644503621072
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST prik3.lst:341 N_GEN 0379 КОМАНДА 1023004013 220017 КОНД
// П’БРАНА ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1023004013220017
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST prik3.lst:342 N_GEN 0380 КОМАНДА 1040746011 234045 КОНД
// П’В РЕШЕ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1040746011234045
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST prik3.lst:343 N_GEN 0381 КОМАНДА 1322404504 207417 КОНД
// П’НИЕ↑ ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322404504207417
    emit_word(W_0149, f);
    // === SECTION: УЖЕ ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST prik3.lst:344 N_GEN 0382 КОМАНДА 0043004011 626017 УЖЕ
// КОНД П’2РАЗМ ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043004011626017
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST prik3.lst:345 N_GEN 0383 КОМАНДА 1322001700 000037 КОНД
// П’НА 00:’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322001700000037
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST prik3.lst:346 N_GEN 0384 КОМАНДА 1102406002 621040 КОНД
// П’ДИР-ВА’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1102406002621040
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST prik3.lst:347 N_GEN 0385 КОМАНДА 0362346010 007463 КОНД П’
// ЗРА У’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362346010007463
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST prik3.lst:348 N_GEN 0386 КОМАНДА 1142241713 630050 КОНД
// П’ЖЕ ПРИ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1142241713630050
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST prik3.lst:349 N_GEN 0387 КОМАНДА 1323706210 007452 КОНД
// П’НЯТА К’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1323706210007452
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST prik3.lst:350 N_GEN 0388 КОМАНДА 0362406113 627053 КОНД П’
// ИСПОЛ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362406113627053
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST prik3.lst:351 N_GEN 0389 КОМАНДА 1322245512 036421 КОНД
// П’НЕНИЮ↑’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322245512036421
    emit_word(W_0157, f);
    // === SECTION: НЕЛЬЗЯ ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST prik3.lst:352 N_GEN 0390 КОМАНДА 0043004011 626017 НЕЛЬЗЯ
// КОНД П’2РАЗМ ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043004011626017
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST prik3.lst:353 N_GEN 0391 КОМАНДА 1322001700 000037 КОНД
// П’НА 00:’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322001700000037
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST prik3.lst:354 N_GEN 0392 КОМАНДА 1402004713 022462 КОНД
// П’РАЗМЕТ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1402004713022462
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST prik3.lst:355 N_GEN 0393 КОМАНДА 1242001713 220017 КОНД
// П’КА НА ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1242001713220017
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST prik3.lst:356 N_GEN 0394 КОМАНДА 1102005513 227054 КОНД
// П’ДАННОМ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1102005513227054
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST prik3.lst:357 N_GEN 0395 КОМАНДА 0362644013 630040 КОНД П’
// НАПРА’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362644013630040
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST prik3.lst:358 N_GEN 0396 КОМАНДА 1042544513 224050 КОНД
// П’ВЛЕНИИ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1042544513224050
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST prik3.lst:359 N_GEN 0397 КОМАНДА 0362344013 630045 КОНД П’
// ЗАПРЕ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362344013630045
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST prik3.lst:360 N_GEN 0398 КОМАНДА 1622245510 010417 КОНД
// П’ЩЕНА↑ ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1622245510010417
    emit_word(W_0166, f);
    // === SECTION: НЕТНМД ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST prik3.lst:361 N_GEN 0399 КОМАНДА 0043004011 626017 НЕТНМД
// КОНД П’2РАЗМ ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043004011626017
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST prik3.lst:362 N_GEN 0400 КОМАНДА 1322001700 000037 КОНД
// П’НА 00:’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322001700000037
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST prik3.lst:363 N_GEN 0401 КОМАНДА 1322604403 626445 КОНД
// П’НМД НЕ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322604403626445
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST prik3.lst:364 N_GEN 0402 КОМАНДА 0362745611 025053 КОНД П’
// ПОДКЛ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745611025053
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST prik3.lst:365 N_GEN 0403 КОМАНДА 1723344513 227017 КОНД
// П’ЮЧЕНО ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1723344513227017
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST prik3.lst:366 N_GEN 0404 КОМАНДА 1240745213 022021 КОНД
// П’К КМД↑’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1240745213022021
    emit_word(W_0172, f);
    // === SECTION: ВАВТОН ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST prik3.lst:367 N_GEN 0405 КОМАНДА 0043004011 626017 ВАВТОН
// КОНД П’2РАЗМ ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043004011626017
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST prik3.lst:368 N_GEN 0406 КОМАНДА 1322001700 000037 КОНД
// П’НА 00:’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322001700000037
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST prik3.lst:369 N_GEN 0407 КОМАНДА 1362246011 221045 КОНД
// П’ПЕРЕВЕ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1362246011221045
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST prik3.lst:370 N_GEN 0408 КОМАНДА 1423105003 631413 КОНД
// П’СТИ У-’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1423105003631413
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST prik3.lst:371 N_GEN 0409 КОМАНДА 1042701710 407440 КОНД
// П’ВО В А’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1042701710407440
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST prik3.lst:372 N_GEN 0410 КОМАНДА 1043105613 227054 КОНД
// П’ВТОНОМ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1043105613227054
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST prik3.lst:373 N_GEN 0411 КОМАНДА 1323505103 630045 КОНД
// П’НЫЙ РЕ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1323505103630045
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST prik3.lst:374 N_GEN 0412 КОМАНДА 1142405404 207417 КОНД
// П’ЖИМ↑ ’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1142405404207417
    emit_word(W_0180, f);
    // === SECTION: Е48П11 ===
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST prik3.lst:375 N_GEN 0413 КОМАНДА 7777777777 776000 Е48П11
// КОНД М10В’-1’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777776000
    emit_word(W_0181, f);
    // === SECTION: НА00 ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST prik3.lst:376 N_GEN 0414 КОМАНДА 1322001700 000037 НА00
// КОНД П’НА 00:’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322001700000037
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST prik3.lst:377 N_GEN 0415 КОМАНДА 0000000000 002500 КР КОНД
// М6В’25’
// GENERATED/FROM-LST: no prik3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000002500
    emit_word(W_0183, f);
    fclose(f);
    return 0;
}
