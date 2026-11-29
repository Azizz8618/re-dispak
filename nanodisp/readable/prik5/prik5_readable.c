// prik5_readable.c - editable C source for ПРИК5 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prik5.lst
// SHA256 LST : 58dd23088833e83fd9e53a22ac59750b0a058abd3f6049b1be2e6f3aa1d3bca0
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prik5.be
// SHA256 BE  : cf88695597c7c1107be40f71cc1a8d58ab420e40ba137080649b515498322d84
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prik5.be.tab
// SHA256 TAB : c4591882742abdae1b3358a92b0231e744a5bb895ba4242d3b41e7e1c38fac1f
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik5.from_nano.bin
// SHA256 REF : f15c51bed457aa583986ce745849fae1f577ac03b51538fd901ea9287832693f
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real prik5.be lines are tagged
// COMMENT-SOURCE prik5.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00361 (241 words, 1446 bytes), base 020000(8), src 'prik5'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prik5.lst / prik5.be; owner/address from prik5.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prik5.readable.c.bin";
static const char *SYM_ETZNUP = "ЕТЗНУП"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_EAR = "ЕАР"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_RYAPSZ = "РЯПСЗ"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_E44P42 = "Е44П42"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_E48P9 = "Е48П9"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_PRSVL = "ПРСВЛ"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; prik5.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; prik5.be ВНЕШ
static const char *SYM_B77 = "Б77"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_ZAPETKH = "ЗАПЕТХ"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_TNET = "ТНЕТ"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_CHTBK = "ЧТБК"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_PR1A = "ПР1А"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_TEK3 = "ТЕК3"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_KOPR = "КОПР"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_POLE = "ПОЛЕ"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_DPOLE = "ДПОЛЕ"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_PUSTO = "ПУСТО"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_PUSTO1 = "ПУСТО1"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_ZVRA = "ЗВРА"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_ZVR2 = "ЗВР2"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_KONTS4 = "КОНЦ4"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_ISCHUBOB = "ИЩУБОБ"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; prik5.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; prik5.be ВНЕШ
static const char *SYM_P11 = "П11"; // owner ДИСКИ; prik5.be ВНЕШ
static const char *TEXT_00 = "⏨ _ |^ ⏨ _ ―^";
// N_GEN 0101 prik5.lst:42 OBJECT 0400033004000331 [LST-PROVED]
static const char *TEXT_01 = "⏨ _ ≡^ _ ↑^ >";
// N_GEN 0105 prik5.lst:46 OBJECT 0400032500110436 [LST-TESTED]
static const char *TEXT_02 = "⏨ _ ÷^ _ Б^ >";
// N_GEN 0107 prik5.lst:48 OBJECT 0400032400120436 [LST-TESTED]
static const char *TEXT_03 = "4 7^ Е ≠ _ +";
// N_GEN 0111 prik5.lst:52 OBJECT 0110344507000012 [LST-TESTED]
static const char *TEXT_04 = "⏨ _ %^ _ 0^ _";
// N_GEN 0115 prik5.lst:56 OBJECT 0400032600100000 [LST-PROVED]
static const char *TEXT_05 = "_ 0^ _ ⏨ _ ◇^";
// N_GEN 0121 prik5.lst:62 OBJECT 0010000004000327 [LST-PROVED]
static const char *TEXT_06 = "’ 0^ R ‘^ _ _";
// N_GEN 0127 prik5.lst:68 OBJECT 0670010746400000 [LST-PROVED]
static const char *TEXT_07 = "А 0^ 7 _ ⏨^ *^";
// N_GEN 0129 prik5.lst:70 OBJECT 1010000700110231 [LST-TESTED]
static const char *TEXT_08 = "2 _ - В ∨ -";
// N_GEN 0133 prik5.lst:74 OBJECT 0040001310450013 [LST-PROVED]
static const char *TEXT_09 = "Р^ 0^ 6 _ ⏨^ ¬";
// N_GEN 0137 prik5.lst:78 OBJECT 5410000600110123 [LST-PROVED]
static const char *TEXT_10 = "’ 0^ ’ Р^ 0^ 7";
// N_GEN 0139 prik5.lst:82 OBJECT 0670003354100007 [LST-PROVED]
static const char *TEXT_11 = "⏨ А^ %^ ’ 0^ ’";
// N_GEN 0143 prik5.lst:86 OBJECT 0412032606700033 [LST-PROVED]
static const char *TEXT_12 = "’ _ О _ А^ ↑^";
// N_GEN 0147 prik5.lst:90 OBJECT 0660005600120221 [LST-TESTED]
static const char *TEXT_13 = "_ ⏨^ *^ ’ 0^ )";
// N_GEN 0153 prik5.lst:96 OBJECT 0011023106700023 [LST-TESTED]
static const char *TEXT_14 = "⏨ _ |^ ’ 0^ Б";
// N_GEN 0157 prik5.lst:100 OBJECT 0400033006700041 [LST-PROVED]
static const char *TEXT_15 = "≠ _ R 9 _ _";
// N_GEN 0161 prik5.lst:104 OBJECT 0700010702200000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prik5.lst КОМАНДА/N ГЕН; prik5.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 241 // ДЛИНА ПРОГ=00361
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000140_ETZNUP = 96;
// 0000140(8) ЕТЗНУП owner ДИСП70; prik5.be ВНЕШ
static const int A_000141_EAR = 97;
// 0000141(8) ЕАР owner ДИСП70; prik5.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; prik5.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; prik5.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; prik5.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; prik5.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; prik5.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; prik5.be ВНЕШ
static const int A_000440_RYAPSZ = 288;
// 0000440(8) РЯПСЗ owner ДИСП70; prik5.be ВНЕШ
static const int A_000470_E44P42 = 312;
// 0000470(8) Е44П42 owner ДИСП70; prik5.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; prik5.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; prik5.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; prik5.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; prik5.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; prik5.be ВНЕШ
static const int A_001415_E48P9 = 781;
// 0001415(8) Е48П9 owner ДИСП70; prik5.be ВНЕШ
static const int A_003101_KUSBK = 1601;
// 0003101(8) КУСБК owner ДИСП70; prik5.be ВНЕШ
static const int A_003360_PRSVL = 1776;
// 0003360(8) ПРСВЛ owner ДИСП70; prik5.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; prik5.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; prik5.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; prik5.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; prik5.be ВНЕШ
static const int A_010026_B77 = 4118;
// 0010026(8) Б77 owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010046_RYA1 = 4134;
// 0010046(8) РЯ1 owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010074_ZAPETKH = 4156;
// 0010074(8) ЗАПЕТХ owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010434_TNET = 4380;
// 0010434(8) ТНЕТ owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010473_CHTBK = 4411;
// 0010473(8) ЧТБК owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010514_PR1A = 4428;
// 0010514(8) ПР1А owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010565_TEK3 = 4469;
// 0010565(8) ТЕК3 owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010600_KOPR = 4480;
// 0010600(8) КОПР owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010614_KUS = 4492;
// 0010614(8) КУС owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010615_POLE = 4493;
// 0010615(8) ПОЛЕ owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010634_DPOLE = 4508;
// 0010634(8) ДПОЛЕ owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010670_PUSTO = 4536;
// 0010670(8) ПУСТО owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010671_PUSTO1 = 4537;
// 0010671(8) ПУСТО1 owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010714_ZVRA = 4556;
// 0010714(8) ЗВРА owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010715_ZVR2 = 4557;
// 0010715(8) ЗВР2 owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_010730_KONTS4 = 4568;
// 0010730(8) КОНЦ4 owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_011173_ISCHUBOB = 4731;
// 0011173(8) ИЩУБОБ owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_011326_TR4 = 4822;
// 0011326(8) ТР4 owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; prik5.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; prik5.be ВНЕШ
static const int A_073445_P11 = 30501;
// 0073445(8) П11 owner ДИСКИ; prik5.be ВНЕШ
static const long long W_0000 = 47278397653067;
// N_GEN 0082 prik5.lst:23 OBJECT 1257773406200113 [LST-PROVED]
static const long long W_0001 = 50577542251223;
// N_GEN 0084 prik5.lst:25 OBJECT 1340000034101327 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0002 = 30238516576259;
// N_GEN 0088 prik5.lst:29 OBJECT 0670016402400003 [LST-PROVED]
static const long long W_0003 = 17595810971865;
// N_GEN 0101 prik5.lst:42 OBJECT 0400033004000331 [LST-PROVED]
static const long long W_0004 = 222101356184278;
// N_GEN 0103 prik5.lst:44 OBJECT 6240000034101326 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0005 = 17595759628574;
// N_GEN 0105 prik5.lst:46 OBJECT 0400032500110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0006 = 17595742855454;
// N_GEN 0107 prik5.lst:48 OBJECT 0400032400120436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0007 = 17595845279753;
// N_GEN 0109 prik5.lst:50 OBJECT 0400033206700011 [LST-PROVED]
static const long long W_0008 = 4978489688074;
// N_GEN 0111 prik5.lst:52 OBJECT 0110344507000012 [LST-TESTED] N2 L:
// +ДИСКИ/П11=073445 +extra 00000
static const long long W_0009 = 18145498673266;
// N_GEN 0113 prik5.lst:54 OBJECT 0410032400130162 [LST-PROVED]
static const long long W_0010 = 17595776401408;
// N_GEN 0115 prik5.lst:56 OBJECT 0400032600100000 [LST-PROVED]
static const long long W_0011 = 133046203088896;
// N_GEN 0117 prik5.lst:58 OBJECT 3620047353100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0012 = 204509169745911;
// N_GEN 0119 prik5.lst:60 OBJECT 5640000032477767 [LST-PROVED]
static const long long W_0013 = 549756862679;
// N_GEN 0121 prik5.lst:62 OBJECT 0010000004000327 [LST-PROVED]
static const long long W_0014 = 18145532203122;
// N_GEN 0123 prik5.lst:64 OBJECT 0410032600050162 [LST-PROVED]
static const long long W_0015 = 17595776491588;
// N_GEN 0125 prik5.lst:66 OBJECT 0400032600360104 [LST-PROVED]
static const long long W_0016 = 30237771038720;
// N_GEN 0127 prik5.lst:68 OBJECT 0670010746400000 [LST-PROVED]
static const long long W_0017 = 35734245380249;
// N_GEN 0129 prik5.lst:70 OBJECT 1010000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0018 = 81370126418392;
// N_GEN 0131 prik5.lst:72 OBJECT 2240056536600730 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТЕК3=010565 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0019 = 2199210053643;
// N_GEN 0133 prik5.lst:74 OBJECT 0040001310450013 [LST-PROVED]
static const long long W_0020 = 194063903002707;
// N_GEN 0137 prik5.lst:78 OBJECT 5410000600110123 [LST-PROVED]
static const long long W_0021 = 30237034315783;
// N_GEN 0139 prik5.lst:82 OBJECT 0670003354100007 [LST-PROVED]
static const long long W_0022 = 623709905001;
// N_GEN 0141 prik5.lst:84 OBJECT 0011047000360151 [LST-TESTED] N2 L:
// +ДИСП70/Е44П42=000470 +extra 10000
static const long long W_0023 = 18282972938267;
// N_GEN 0143 prik5.lst:86 OBJECT 0412032606700033 [LST-PROVED]
static const long long W_0024 = 194063919865965;
// N_GEN 0145 prik5.lst:88 OBJECT 5410000700360155 [LST-PROVED]
static const long long W_0025 = 29687585742993;
// N_GEN 0147 prik5.lst:90 OBJECT 0660005600120221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0026 = 628996374574;
// N_GEN 0149 prik5.lst:92 OBJECT 0011116306600056 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0027 = 194063925641216;
// N_GEN 0151 prik5.lst:94 OBJECT 5410000726400000 [LST-PROVED]
static const long long W_0028 = 621044006931;
// N_GEN 0153 prik5.lst:96 OBJECT 0011023106700023 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0029 = 551669506264;
// N_GEN 0155 prik5.lst:98 OBJECT 0010016204120330 [LST-PROVED]
static const long long W_0030 = 17595811725345;
// N_GEN 0157 prik5.lst:100 OBJECT 0400033006700041 [LST-PROVED]
static const long long W_0031 = 18145601060877;
// N_GEN 0159 prik5.lst:102 OBJECT 0410033206600015 [LST-PROVED]
static const long long W_0032 = 30787517349888;
// N_GEN 0161 prik5.lst:104 OBJECT 0700010702200000 [LST-PROVED]
static const long long W_0033 = 204509163847895;
// N_GEN 0162 prik5.lst:106 OBJECT 5640000004100327 [LST-PROVED]
static const long long W_0034 = 18764310565086;
// N_GEN 0164 prik5.lst:108 OBJECT 0421035004150336 [LST-PROVED]
static const long long W_0035 = 123151963947222;
// N_GEN 0166 prik5.lst:110 OBJECT 3400061504100326 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0036 = 2062128566669;
// N_GEN 0168 prik5.lst:112 OBJECT 0036004034150615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0037 = 123151962902860;
// N_GEN 0170 prik5.lst:114 OBJECT 3400061500110514 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0038 = 18489449423082;
// N_GEN 0172 prik5.lst:116 OBJECT 0415035104120352 [LST-PROVED]
static const long long W_0039 = 221001844523421;
// N_GEN 0174 prik5.lst:118 OBJECT 6220000034000635 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
static const long long W_0040 = 221001844556188;
// N_GEN 0176 prik5.lst:120 OBJECT 6220000034100634 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0041 = 18283319853056;
// N_GEN 0178 prik5.lst:122 OBJECT 0412035262200000 [LST-PROVED]
static const long long W_0042 = 123152215605476;
// N_GEN 0180 prik5.lst:124 OBJECT 3400063404100344 [LST-TESTED] N2 L:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0043 = 123152227794945;
// N_GEN 0182 prik5.lst:126 OBJECT 3400063462500001 [LST-TESTED] N2 L:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0044 = 27488086294528;
// N_GEN 0184 prik5.lst:128 OBJECT 0620002147500000 [LST-PROVED]
static const long long W_0045 = 549757648926;
// N_GEN 0187 prik5.lst:131 OBJECT 0010000007000036 [LST-PROVED]
static const long long W_0046 = 133041924898816;
// N_GEN 0192 prik5.lst:136 OBJECT 3620007453100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗАПЕТХ=010074 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0047 = 133051571798016;
// N_GEN 0194 prik5.lst:138 OBJECT 3620117353100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ИЩУБОБ=011173 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0048 = 27488652525568;
// N_GEN 0199 prik5.lst:143 OBJECT 0620006327500000 [LST-PROVED]
static const long long W_0049 = 18145549004873;
// N_GEN 0201 prik5.lst:147 OBJECT 0410032700130111 [LST-PROVED]
static const long long W_0050 = 17595794980891;
// N_GEN 0203 prik5.lst:149 OBJECT 0400032707000033 [LST-PROVED]
static const long long W_0051 = 90434982518793;
// N_GEN 0205 prik5.lst:151 OBJECT 2444001100420011 [LST-PROVED]
static const long long W_0052 = 18489180946649;
// N_GEN 0207 prik5.lst:153 OBJECT 0415033104000331 [LST-PROVED]
static const long long W_0053 = 18145567506459;
// N_GEN 0209 prik5.lst:155 OBJECT 0410033006600033 [LST-PROVED]
static const long long W_0054 = 63771675000832;
// N_GEN 0211 prik5.lst:157 OBJECT 1640000002200000 [LST-PROVED]
static const long long W_0055 = 64321450737664;
// N_GEN 0212 prik5.lst:159 OBJECT 1650000116200000 [LST-PROVED]
static const long long W_0056 = 123701719728340;
// N_GEN 0214 prik5.lst:161 OBJECT 3410061504000324 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0057 = 689125916740;
// N_GEN 0216 prik5.lst:163 OBJECT 0012016306600104 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0058 = 689124184216;
// N_GEN 0218 prik5.lst:165 OBJECT 0012016300110230 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0059 = 9895619103132;
// N_GEN 0220 prik5.lst:168 OBJECT 0220000067104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0060 = 2062531166246;
// N_GEN 0221 prik5.lst:169 OBJECT 0036007034000046 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0061 = 18145498665027;
// N_GEN 0225 prik5.lst:173 OBJECT 0410032400110103 [LST-PROVED]
static const long long W_0062 = 2062675923156;
// N_GEN 0227 prik5.lst:175 OBJECT 0036010104150324 [LST-PROVED]
static const long long W_0063 = 18695640440942;
// N_GEN 0229 prik5.lst:177 OBJECT 0420035300360156 [LST-PROVED]
static const long long W_0064 = 2199095148544;
// N_GEN 0236 prik5.lst:184 OBJECT 0040000422200000 [LST-PROVED]
static const long long W_0065 = 18145690570790;
// N_GEN 0238 prik5.lst:186 OBJECT 0410033734150046 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0066 = 62672170123661;
// N_GEN 0240 prik5.lst:188 OBJECT 1620000034000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0067 = 30787248914432;
// N_GEN 0242 prik5.lst:190 OBJECT 0700006702200000 [LST-PROVED]
static const long long W_0068 = 257292389384653;
// N_GEN 0243 prik5.lst:192 OBJECT 7240061536200715 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0069 = 9895621197824;
// N_GEN 0245 prik5.lst:195 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0070 = 27488250986496;
// N_GEN 0246 prik5.lst:196 OBJECT 0620003333700000 [LST-PROVED]
static const long long W_0071 = 18145587364252;
// N_GEN 0248 prik5.lst:198 OBJECT 0410033122400634 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0072 = 135247856435596;
// N_GEN 0250 prik5.lst:200 OBJECT 3660073034100614 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0073 = 9895619103054;
// N_GEN 0252 prik5.lst:203 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0074 = 136345012469760;
// N_GEN 0253 prik5.lst:204 OBJECT 3700051402200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0075 = 123707263222044;
// N_GEN 0263 prik5.lst:217 OBJECT 3410132736600434 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0076 = 81363874908580;
// N_GEN 0265 prik5.lst:219 OBJECT 2240000067104644 [LST-TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0077 = 17595750187392;
// N_GEN 0267 prik5.lst:221 OBJECT 0400032434100600 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОПР=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0078 = 123151965650913;
// N_GEN 0269 prik5.lst:223 OBJECT 3400061512477741 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0079 = 116548253122560;
// N_GEN 0273 prik5.lst:227 OBJECT 3240000116400000 [LST-PROVED]
static const long long W_0080 = 18145650671830;
// N_GEN 0275 prik5.lst:229 OBJECT 0410033504000326 [LST-PROVED]
static const long long W_0081 = 18145532227698;
// N_GEN 0277 prik5.lst:231 OBJECT 0410032600130162 [LST-PROVED]
static const long long W_0082 = 17595778498994;
// N_GEN 0279 prik5.lst:233 OBJECT 0400032610100662 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
static const long long W_0083 = 17595760681172;
// N_GEN 0281 prik5.lst:235 OBJECT 0400032504120324 [LST-PROVED]
static const long long W_0084 = 621027197023;
// N_GEN 0283 prik5.lst:237 OBJECT 0011023006600137 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0085 = 27489152761856;
// N_GEN 0285 prik5.lst:239 OBJECT 0620012113700000 [LST-PROVED]
static const long long W_0086 = 46728194162688;
// N_GEN 0290 prik5.lst:244 OBJECT 1247770132400000 [LST-PROVED]
static const long long W_0087 = 549756403712;
// N_GEN 0292 prik5.lst:246 OBJECT 0010000002200000 [LST-PROVED]
static const long long W_0088 = 17595778499058;
// N_GEN 0294 prik5.lst:249 OBJECT 0400032610100762 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
static const long long W_0089 = 17595760681172;
// N_GEN 0296 prik5.lst:251 OBJECT 0400032504120324 [LST-PROVED]
static const long long W_0090 = 621027197023;
// N_GEN 0298 prik5.lst:253 OBJECT 0011023006600137 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0091 = 18145532227698;
// N_GEN 0300 prik5.lst:255 OBJECT 0410032600130162 [LST-PROVED]
static const long long W_0092 = 27489270202368;
// N_GEN 0302 prik5.lst:257 OBJECT 0620013013700000 [LST-PROVED]
static const long long W_0093 = 133045676802048;
// N_GEN 0304 prik5.lst:259 OBJECT 3620043423400000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0094 = 257292389581260;
// N_GEN 0306 prik5.lst:261 OBJECT 7240061537000714 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0095 = 81363878314211;
// N_GEN 0314 prik5.lst:269 OBJECT 2240000104100343 [LST-PROVED]
static const long long W_0096 = 27489442103296;
// N_GEN 0316 prik5.lst:271 OBJECT 0620014233500000 [LST-PROVED]
static const long long W_0097 = 757827436544;
// N_GEN 0318 prik5.lst:273 OBJECT 0013016202200000 [LST-PROVED]
static const long long W_0098 = 62672170123662;
// N_GEN 0319 prik5.lst:277 OBJECT 1620000034000616 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0099 = 18145532305430;
// N_GEN 0321 prik5.lst:279 OBJECT 0410032600360026 [LST-PROVED]
static const long long W_0100 = 124313903616236;
// N_GEN 0323 prik5.lst:281 OBJECT 3421002604150354 [LST-TESTED] N2 L:
// +ПРИКАЗ/Б77=010026 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0101 = 62672170123663;
// N_GEN 0325 prik5.lst:283 OBJECT 1620000034000617 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
static const long long W_0102 = 18145513081244;
// N_GEN 0327 prik5.lst:285 OBJECT 0410032467104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0103 = 18489519177728;
// N_GEN 0329 prik5.lst:287 OBJECT 0415035516200000 [LST-PROVED]
static const long long W_0104 = 123152014278869;
// N_GEN 0331 prik5.lst:289 OBJECT 3400062004100325 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0105 = 619617910894;
// N_GEN 0333 prik5.lst:291 OBJECT 0011010406600156 [LST-PROVED]
static const long long W_0106 = 18145784430592;
// N_GEN 0335 prik5.lst:293 OBJECT 0410034502200000 [LST-PROVED]
static const long long W_0107 = 62672170123665;
// N_GEN 0336 prik5.lst:295 OBJECT 1620000034000621 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0108 = 64321498972245;
// N_GEN 0338 prik5.lst:297 OBJECT 1650000406200125 [LST-PROVED]
static const long long W_0109 = 121496036704347;
// N_GEN 0341 prik5.lst:300 OBJECT 3350000007000133 [LST-PROVED]
static const long long W_0110 = 18145515442272;
// N_GEN 0343 prik5.lst:302 OBJECT 0410032500110140 [LST-TESTED] N2 R:
// +ДИСП70/ЕТЗНУП=000140 +extra 10000
static const long long W_0111 = 30238483448021;
// N_GEN 0345 prik5.lst:304 OBJECT 0670016204100325 [LST-PROVED]
static const long long W_0112 = 620104482931;
// N_GEN 0348 prik5.lst:307 OBJECT 0011014106700163 [LST-TESTED] N2 L:
// +ДИСП70/ЕАР=000141 +extra 10000
static const long long W_0113 = 123702441934955;
// N_GEN 0351 prik5.lst:310 OBJECT 3410067007000153 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0114 = 18145802453099;
// N_GEN 0353 prik5.lst:312 OBJECT 0410034607000153 [LST-PROVED]
static const long long W_0115 = 18145819230315;
// N_GEN 0355 prik5.lst:314 OBJECT 0410034707000153 [LST-PROVED]
static const long long W_0116 = 549756862682;
// N_GEN 0369 prik5.lst:328 OBJECT 0010000004000332 [LST-PROVED]
static const long long W_0117 = 17595743862997;
// N_GEN 0371 prik5.lst:330 OBJECT 0400032404000325 [LST-PROVED]
static const long long W_0118 = 17595790821710;
// N_GEN 0373 prik5.lst:332 OBJECT 0400032667104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0119 = 2062523957250;
// N_GEN 0375 prik5.lst:334 OBJECT 0036007000400002 [LST-PROVED]
static const long long W_0120 = 2062624544321;
// N_GEN 0377 prik5.lst:336 OBJECT 0036007600153101 [LST-TESTED] N2 R:
// +ДИСП70/КУСБК=003101 +extra 50000
static const long long W_0121 = 762464698764;
// N_GEN 0379 prik5.lst:338 OBJECT 0013060634000614 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0122 = 37658473302654;
// N_GEN 0381 prik5.lst:342 OBJECT 1044001373105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0123 = 10995167199232;
// N_GEN 0383 prik5.lst:344 OBJECT 0240000302200000 [LST-PROVED]
static const long long W_0124 = 194063919779993;
// N_GEN 0385 prik5.lst:347 OBJECT 5410000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0125 = 2199210053643;
// N_GEN 0387 prik5.lst:349 OBJECT 0040001310450013 [LST-PROVED]
static const long long W_0126 = 29689308545030;
// N_GEN 0389 prik5.lst:351 OBJECT 0660022454100006 [LST-PROVED]
static const long long W_0127 = 619869601916;
// N_GEN 0391 prik5.lst:353 OBJECT 0011012306700174 [LST-PROVED]
static const long long W_0128 = 194063919865965;
// N_GEN 0393 prik5.lst:355 OBJECT 5410000700360155 [LST-PROVED]
static const long long W_0129 = 29689011806353;
// N_GEN 0395 prik5.lst:357 OBJECT 0660020300120221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0130 = 628996407420;
// N_GEN 0397 prik5.lst:359 OBJECT 0011116306700174 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0131 = 133041924898816;
// N_GEN 0399 prik5.lst:361 OBJECT 3620007453100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗАПЕТХ=010074 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0132 = 133051571798016;
// N_GEN 0401 prik5.lst:363 OBJECT 3620117353100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ИЩУБОБ=011173 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0133 = 63771675000832;
// N_GEN 0405 prik5.lst:367 OBJECT 1640000002200000 [LST-PROVED]
static const long long W_0134 = 64321450737664;
// N_GEN 0406 prik5.lst:369 OBJECT 1650000116200000 [LST-PROVED]
static const long long W_0135 = 123701718720627;
// N_GEN 0408 prik5.lst:371 OBJECT 3410061500120163 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0136 = 29688894365811;
// N_GEN 0410 prik5.lst:373 OBJECT 0660017400120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0137 = 2062926516342;
// N_GEN 0412 prik5.lst:375 OBJECT 0036012000110166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0138 = 2199243128966;
// N_GEN 0414 prik5.lst:377 OBJECT 0040001506600206 [LST-PROVED]
static const long long W_0139 = 27490049982464;
// N_GEN 0416 prik5.lst:379 OBJECT 0620020652400000 [LST-PROVED]
static const long long W_0140 = 231172391731231;
// N_GEN 0418 prik5.lst:381 OBJECT 6444000422500037 [LST-PROVED]
static const long long W_0141 = 2336529354855;
// N_GEN 0420 prik5.lst:383 OBJECT 0042000400110147 [LST-PROVED]
static const long long W_0142 = 257285756223697;
// N_GEN 0422 prik5.lst:385 OBJECT 7240000206600321 [LST-PROVED]
static const long long W_0143 = 81914153279492;
// N_GEN 0424 prik5.lst:387 OBJECT 2250004000420004 [LST-PROVED]
static const long long W_0144 = 620218744831;
// N_GEN 0426 prik5.lst:389 OBJECT 0011014772577777 [LST-PROVED]
static const long long W_0145 = 29690335789055;
// N_GEN 0428 prik5.lst:391 OBJECT 0660032172577777 [LST-PROVED]
static const long long W_0146 = 70920162037972;
// N_GEN 0430 prik5.lst:393 OBJECT 2010014304150324 [LST-PROVED]
static const long long W_0147 = 17595754086400;
// N_GEN 0432 prik5.lst:395 OBJECT 0400032453000000 [LST-PROVED]
static const long long W_0148 = 18145601093785;
// N_GEN 0434 prik5.lst:397 OBJECT 0410033206700231 [LST-PROVED]
static const long long W_0149 = 554587689064;
// N_GEN 0436 prik5.lst:399 OBJECT 0010044000110150 [LST-TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0150 = 29689380896882;
// N_GEN 0438 prik5.lst:401 OBJECT 0660023100100162 [LST-PROVED]
static const long long W_0151 = 17595850850700;
// N_GEN 0440 prik5.lst:403 OBJECT 0400033234100614 [LST-TESTED] N2 R:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0152 = 757426028666;
// N_GEN 0442 prik5.lst:407 OBJECT 0013013207000172 [LST-PROVED]
static const long long W_0153 = 18145499676887;
// N_GEN 0446 prik5.lst:411 OBJECT 0410032404000327 [LST-PROVED]
static const long long W_0154 = 18145516454104;
// N_GEN 0448 prik5.lst:413 OBJECT 0410032504000330 [LST-PROVED]
static const long long W_0155 = 18145533231321;
// N_GEN 0450 prik5.lst:415 OBJECT 0410032604000331 [LST-PROVED]
static const long long W_0156 = 549756862676;
// N_GEN 0453 prik5.lst:418 OBJECT 0010000004000324 [LST-PROVED]
static const long long W_0157 = 17595760640214;
// N_GEN 0455 prik5.lst:420 OBJECT 0400032504000326 [LST-PROVED]
static const long long W_0158 = 17595857797025;
// N_GEN 0457 prik5.lst:422 OBJECT 0400033266477641 [LST-PROVED]
static const long long W_0159 = 27490519744512;
// N_GEN 0464 prik5.lst:429 OBJECT 0620024252400000 [LST-PROVED]
static const long long W_0160 = 229256531214476;
// N_GEN 0466 prik5.lst:431 OBJECT 6410076206600214 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
static const long long W_0161 = 648273428620;
// N_GEN 0468 prik5.lst:433 OBJECT 0011336006700214 [LST-TESTED] N2 L:
// +ДИСП70/ПРСВЛ=003360 +extra 10000
static const long long W_0162 = 27490489696256;
// N_GEN 0470 prik5.lst:435 OBJECT 0620024067700000 [LST-PROVED]
static const long long W_0163 = 117097955393536;
// N_GEN 0476 prik5.lst:441 OBJECT 3247777602200000 [LST-PROVED]
static const long long W_0164 = 115448721998038;
// N_GEN 0477 prik5.lst:443 OBJECT 3220000004100326 [LST-PROVED]
static const long long W_0165 = 689124447272;
// N_GEN 0479 prik5.lst:445 OBJECT 0012016301112050 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0166 = 115448721965270;
// N_GEN 0481 prik5.lst:447 OBJECT 3220000004000326 [LST-PROVED]
static const long long W_0167 = 27490549465088;
// N_GEN 0483 prik5.lst:449 OBJECT 0620024433700000 [LST-PROVED]
static const long long W_0168 = 123701716355406;
// N_GEN 0486 prik5.lst:452 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0169 = 552188547699;
// N_GEN 0492 prik5.lst:458 OBJECT 0010022100111163 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0170 = 18489539559821;
// N_GEN 0494 prik5.lst:460 OBJECT 0415035634000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0171 = 123707255201906;
// N_GEN 0496 prik5.lst:462 OBJECT 3410132700120162 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0172 = 29689766772736;
// N_GEN 0498 prik5.lst:464 OBJECT 0660026000100000 [LST-PROVED]
static const long long W_0173 = 17595750187405;
// N_GEN 0500 prik5.lst:466 OBJECT 0400032434100615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0174 = 894947074143;
// N_GEN 0502 prik5.lst:468 OBJECT 0015013700120137 [LST-PROVED]
static const long long W_0175 = 123151964700849;
// N_GEN 0504 prik5.lst:472 OBJECT 3400061507000261 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0176 = 17595760640214;
// N_GEN 0506 prik5.lst:474 OBJECT 0400032504000326 [LST-PROVED]
static const long long W_0177 = 46179530997758;
// N_GEN 0508 prik5.lst:476 OBJECT 1240000242477776 [LST-PROVED]
static const long long W_0178 = 117098007822336;
// N_GEN 0510 prik5.lst:478 OBJECT 3250000112200000 [LST-PROVED]
static const long long W_0179 = 18145500397772;
// N_GEN 0512 prik5.lst:480 OBJECT 0410032406600314 [LST-PROVED]
static const long long W_0180 = 1305670189069;
// N_GEN 0514 prik5.lst:482 OBJECT 0023000000400015 [LST-PROVED]
static const long long W_0181 = 27491506892800;
// N_GEN 0518 prik5.lst:486 OBJECT 0620033540130000 [LST-PROVED]
static const long long W_0182 = 2061954519279;
// N_GEN 0520 prik5.lst:488 OBJECT 0036002604210357 [LST-PROVED]
static const long long W_0183 = 18489572655104;
// N_GEN 0522 prik5.lst:490 OBJECT 0415036032200000 [LST-PROVED]
static const long long W_0184 = 123151965552640;
// N_GEN 0524 prik5.lst:492 OBJECT 3400061512200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0185 = 18145501315072;
// N_GEN 0528 prik5.lst:496 OBJECT 0410032412200000 [LST-PROVED]
static const long long W_0186 = 18214282104898;
// N_GEN 0530 prik5.lst:498 OBJECT 0411032764110102 [LST-PROVED]
static const long long W_0187 = 30239965642752;
// N_GEN 0532 prik5.lst:500 OBJECT 0670031232200000 [LST-PROVED]
static const long long W_0188 = 123701718717197;
// N_GEN 0535 prik5.lst:503 OBJECT 3410061500111415 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0189 = 124046054850560;
// N_GEN 0537 prik5.lst:505 OBJECT 3415067102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПУСТО1=010671 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0190 = 115448728256909;
// N_GEN 0538 prik5.lst:507 OBJECT 3220000034000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0191 = 45079977820372;
// N_GEN 0541 prik5.lst:510 OBJECT 1220000004100324 [LST-PROVED]
static const long long W_0192 = 229386723328000;
// N_GEN 0543 prik5.lst:512 OBJECT 6412010212200000 [LST-PROVED]
static const long long W_0193 = 17595744452812;
// N_GEN 0545 prik5.lst:514 OBJECT 0400032406200314 [LST-PROVED]
static const long long W_0194 = 274877908713670;
// N_GEN 0547 prik5.lst:516 OBJECT 7640000006600306 [LST-PROVED]
static const long long W_0195 = 2336562913390;
// N_GEN 0550 prik5.lst:519 OBJECT 0042000600120156 [LST-PROVED]
static const long long W_0196 = 27490793422848;
// N_GEN 0552 prik5.lst:521 OBJECT 0620026276400000 [LST-PROVED]
static const long long W_0197 = 30239556698112;
// N_GEN 0554 prik5.lst:523 OBJECT 0670026202200000 [LST-PROVED]
static const long long W_0198 = 117098005168243;
// N_GEN 0555 prik5.lst:525 OBJECT 3250000100100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0199 = 115448728256909;
// N_GEN 0557 prik5.lst:527 OBJECT 3220000034000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0200 = 116548247880077;
// N_GEN 0559 prik5.lst:529 OBJECT 3240000072400615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0201 = 17595851604429;
// N_GEN 0561 prik5.lst:531 OBJECT 0400033237000715 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0202 = 123707240186047;
// N_GEN 0564 prik5.lst:536 OBJECT 3410132606700277 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0203 = 123702441935038;
// N_GEN 0566 prik5.lst:538 OBJECT 3410067007000276 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0204 = 27491266592768;
// N_GEN 0570 prik5.lst:542 OBJECT 0620031713400000 [LST-PROVED]
static const long long W_0205 = 47278992293889;
// N_GEN 0572 prik5.lst:544 OBJECT 1257777742500001 [LST-PROVED]
static const long long W_0206 = 116548234379442;
// N_GEN 0574 prik5.lst:546 OBJECT 3240000007000262 [LST-PROVED]
static const long long W_0207 = 18145607385420;
// N_GEN 0577 prik5.lst:549 OBJECT 0410033236700514 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0208 = 136344207163392;
// N_GEN 0579 prik5.lst:551 OBJECT 3700043402200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0209 = 70919639334912;
// N_GEN 0580 prik5.lst:553 OBJECT 2010010372200000 [LST-PROVED]
static const long long W_0210 = 18489111281664;
// N_GEN 0582 prik5.lst:555 OBJECT 0415032472200000 [LST-PROVED]
static const long long W_0211 = 17595754086400;
// N_GEN 0584 prik5.lst:557 OBJECT 0400032453000000 [LST-PROVED]
static const long long W_0212 = 0;
// N_GEN prik5.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0213 = 0;
// N_GEN prik5.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0214 = 0;
// N_GEN prik5.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0215 = 0;
// N_GEN prik5.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0216 = 0;
// N_GEN prik5.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0217 = 0;
// N_GEN prik5.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0218 = 0;
// N_GEN prik5.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0219 = 31;
// N_GEN 0601 prik5.lst:574 OBJECT 0000000000000037 [LST-PROVED]
static const long long W_0220 = 4095;
// N_GEN 0602 prik5.lst:575 OBJECT 0000000000007777 [LST-PROVED]
static const long long W_0221 = 23;
// N_GEN 0603 prik5.lst:576 OBJECT 0000000000000027 [LST-PROVED]
static const long long W_0222 = 2199543349263;
// N_GEN 0607 prik5.lst:580 OBJECT 0040003700000017 [LST-PROVED]
static const long long W_0223 = 16492674416655;
// N_GEN 0608 prik5.lst:581 OBJECT 0360000000000017 [LST-PROVED]
static const long long W_0224 = 16492674416654;
// N_GEN 0609 prik5.lst:582 OBJECT 0360000000000016 [LST-PROVED]
static const long long W_0225 = 10995116277775;
// N_GEN 0610 prik5.lst:583 OBJECT 0240000000000017 [LST-PROVED]
static const long long W_0226 = 10995116277774;
// N_GEN 0611 prik5.lst:584 OBJECT 0240000000000016 [LST-PROVED]
static const long long W_0227 = 109278514850851;
// N_GEN 0612 prik5.lst:585 OBJECT 3066154303626043 [LST-PROVED]
static const long long W_0228 = 2625892475747;
// N_GEN 0613 prik5.lst:586 OBJECT 0046154330661543 [LST-PROVED]
static const long long W_0229 = 16703802139414;
// N_GEN 0614 prik5.lst:587 OBJECT 0363045014261426 [LST-PROVED]
static const long long W_0230 = 16712509448982;
// N_GEN 0615 prik5.lst:588 OBJECT 0363145714061426 [LST-PROVED]
static const long long W_0231 = 16630922175254;
// N_GEN 0616 prik5.lst:589 OBJECT 0362006015261426 [LST-PROVED]
static const long long W_0232 = 17237760;
// N_GEN 0617 prik5.lst:590 OBJECT 0000000101603400 [LST-PROVED]
static const long long W_0233 = 108851651149824;
// N_GEN 0618 prik5.lst:591 OBJECT 3060000000000000 [LST-PROVED]
static const long long W_0234 = 30;
// N_GEN 0619 prik5.lst:592 OBJECT 0000000000000036 [LST-PROVED]
static const long long W_0235 = 70368744210432;
// N_GEN 0620 prik5.lst:593 OBJECT 2000000000100000 [LST-PROVED]
static const long long W_0236 = 109278514839552;
// N_GEN prik5.lst:0 OBJECT 3066154303600000 [LST-PROVED]
static const long long W_0237 = 108898895790080;
// N_GEN prik5.lst:0 OBJECT 3060540000000000 [LST-PROVED]
static const long long W_0238 = 5708584849152;
// N_GEN prik5.lst:0 OBJECT 0123044213007400 [LST-PROVED]
static const long long W_0239 = 460544;
// N_GEN prik5.lst:0 OBJECT 0000000001603400 [LST-PROVED]
static const long long W_0240 = 109277104570410;
// N_GEN prik5.lst:0 OBJECT 3066141700000052 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "%^")) return 0xd6;
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "|^")) return 0xd8;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "―^")) return 0xd9;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "≡^")) return 0xd5;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "◇^")) return 0xd7;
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
    // --- WORD 0000 @ 020000 ---
// GENERATED/FROM-LST prik5.lst:23 N_GEN 0082 КОМАНДА 02 25 77734 СЛИА -’44’(М2)
// GENERATED/FROM-LST prik5.lst:24 N_GEN 0083 КОМАНДА 01 22 00113 20113 МОДА НАЙ
// COMMENT-SOURCE prik5.be:6 Д Е Ш И Ф Р А Т О Р
// PROVENANCE lst-code LST-PROVED  OBJECT 1257773406200113
    emit_word(W_0000, f);
    // --- WORD 0001 @ 020001 ---
// GENERATED/FROM-LST prik5.lst:25 N_GEN 0084 КОМАНДА 02 34 00000 ПИО (М2) НАЙ
// <N БОБ>
// GENERATED/FROM-LST prik5.lst:28 N_GEN 0087 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1340000034101327
    emit_word(W_0001, f);
    // --- WORD 0002 @ 020002 ---
// GENERATED/FROM-LST prik5.lst:29 N_GEN 0088 КОМАНДА 01 27 00164 20164 ПЕ СВМ0
// GENERATED/FROM-LST prik5.lst:41 N_GEN 0100 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE prik5.be:18 Д И Р Е К Т И В А  N 12
// COMMENT-SOURCE prik5.be:19 -----------------------
// COMMENT-SOURCE prik5.be:21 УТ, УСТ <N КЛАССА>
// COMMENT-SOURCE prik5.be:23 1-4РР ТР5 --> <N КЛАССА>
// PROVENANCE lst-code LST-PROVED  OBJECT 0670016402400003
    emit_word(W_0002, f);
    // --- WORD 0003 @ 020003 ---
// GENERATED/FROM-LST prik5.lst:42 N_GEN 0101 КОМАНДА 01 000 0330 20330 ЗП ПР1
// GENERATED/FROM-LST prik5.lst:43 N_GEN 0102 КОМАНДА 01 000 0331 20331 ЗП
// НЕУСТБ ПРИЗН.НЕУСТ.БОБ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400033004000331
    // TEXT ⏨ _ |^ ⏨ _ ―^
    emit_text_word(TEXT_00, f);
    // --- WORD 0004 @ 020004 ---
// GENERATED/FROM-LST prik5.lst:44 N_GEN 0103 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST prik5.lst:45 N_GEN 0104 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6240000034101326
    emit_word(W_0004, f);
    // --- WORD 0005 @ 020005 ---
// GENERATED/FROM-LST prik5.lst:46 N_GEN 0105 КОМАНДА 01 000 0325 20325 ЗП Р1
// GENERATED/FROM-LST prik5.lst:47 N_GEN 0106 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400032500110436
    // TEXT ⏨ _ ≡^ _ ↑^ >
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 020006 ---
// GENERATED/FROM-LST prik5.lst:48 N_GEN 0107 КОМАНДА 01 000 0324 20324  ЗП    Р
// GENERATED/FROM-LST prik5.lst:49 N_GEN 0108 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400032400120436
    // TEXT ⏨ _ ÷^ _ Б^ >
    emit_text_word(TEXT_02, f);
    // --- WORD 0007 @ 020007 ---
// GENERATED/FROM-LST prik5.lst:50 N_GEN 0109 КОМАНДА 01 000 0332 20332 ЗП ПР
// GENERATED/FROM-LST prik5.lst:51 N_GEN 0110 КОМАНДА 01 27 00011 20011 ПЕ УСТ0
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400033206700011
    emit_word(W_0007, f);
    // --- WORD 0008 @ 020010 ---
// GENERATED/FROM-LST prik5.lst:52 N_GEN 0111 КОМАНДА 00 010 0000  СЧ    П11
// GENERATED/FROM-LST prik5.lst:53 N_GEN 0112 КОМАНДА 01 30 00012 20012 ПБ УСТ1
// GENERATED/N2 L: +ДИСКИ/П11=073445 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110344507000012
    // TEXT 4 7^ Е ≠ _ +
    emit_text_word(TEXT_03, f);
    // === SECTION: УСТ0 ===
    // --- WORD 0009 @ 020011 ---
// GENERATED/FROM-LST prik5.lst:54 N_GEN 0113 КОМАНДА 01 010 0324 20324 УСТ0 СЧ
// Р
// GENERATED/FROM-LST prik5.lst:55 N_GEN 0114 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032400130162
    emit_word(W_0009, f);
    // === SECTION: УСТ1 ===
    // --- WORD 0010 @ 020012 ---
// GENERATED/FROM-LST prik5.lst:56 N_GEN 0115 КОМАНДА 01 000 0326 20326 УСТ1 ЗП
// КЛ
// GENERATED/FROM-LST prik5.lst:57 N_GEN 0116 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032600100000
    // TEXT ⏨ _ %^ _ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0011 @ 020013 ---
// GENERATED/FROM-LST prik5.lst:58 N_GEN 0117 КОМАНДА 07 22 0000 МОДА ЧТБК-П(М7)
// GENERATED/FROM-LST prik5.lst:59 N_GEN 0118 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620047353100000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 020014 ---
// GENERATED/FROM-LST prik5.lst:60 N_GEN 0119 КОМАНДА 13 24 00000 УИА (М13)
// ФИЗ.АДР З-ЧИ НА БК
// GENERATED/FROM-LST prik5.lst:61 N_GEN 0120 КОМАНДА 06 24 77767 УИА -9(М6)
// ОБЩ.ЦИКЛ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5640000032477767
    emit_word(W_0012, f);
    // === SECTION: УСТ2 ===
    // --- WORD 0013 @ 020015 ---
// GENERATED/FROM-LST prik5.lst:62 N_GEN 0121 КОМАНДА 00 010 0000 УСТ2 СЧ 0
// GENERATED/FROM-LST prik5.lst:63 N_GEN 0122 КОМАНДА 01 000 0327 20327 ЗП СЧЕТЧ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000004000327
    // TEXT _ 0^ _ ⏨ _ ◇^
    emit_text_word(TEXT_05, f);
    // --- WORD 0014 @ 020016 ---
// GENERATED/FROM-LST prik5.lst:64 N_GEN 0123 КОМАНДА 01 010 0326 20326 СЧ КЛ
// GENERATED/FROM-LST prik5.lst:65 N_GEN 0124 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032600050162
    emit_word(W_0014, f);
    // --- WORD 0015 @ 020017 ---
// GENERATED/FROM-LST prik5.lst:66 N_GEN 0125 КОМАНДА 01 000 0326 20326 ЗП КЛ
// GENERATED/FROM-LST prik5.lst:67 N_GEN 0126 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032600360104
    emit_word(W_0015, f);
    // --- WORD 0016 @ 020020 ---
// GENERATED/FROM-LST prik5.lst:68 N_GEN 0127 КОМАНДА 01 27 00107 20107 ПЕ УСТ9
// GENERATED/FROM-LST prik5.lst:69 N_GEN 0128 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670010746400000
    // TEXT ’ 0^ R ‘^ _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: УСТ2А ===
    // --- WORD 0017 @ 020021 ---
// GENERATED/FROM-LST prik5.lst:70 N_GEN 0129 КОМАНДА 02 010 0007 УСТ2А СЧ 7(М2)
// GENERATED/FROM-LST prik5.lst:71 N_GEN 0130 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000700110231
    // TEXT А 0^ 7 _ ⏨^ *^
    emit_text_word(TEXT_07, f);
    // --- WORD 0018 @ 020022 ---
// GENERATED/FROM-LST prik5.lst:72 N_GEN 0131 КОМАНДА 04 24 0000 УИА ТЕК3-П(М4)
// GENERATED/FROM-LST prik5.lst:73 N_GEN 0132 КОМАНДА 07 26 0000 ПО КОНЦ4-П(М7)
// С: ЗНЕТ
// GENERATED/N2 L: +ПРИКАЗ/ТЕК3=010565 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240056536600730
    emit_word(W_0018, f);
    // --- WORD 0019 @ 020023 ---
// GENERATED/FROM-LST prik5.lst:74 N_GEN 0133 КОМАНДА 00 040 0013 УСТ3 УИ М13
// GENERATED/FROM-LST prik5.lst:77 N_GEN 0136 КОМАНДА 02 045 0013  СЛИ   М13(М2)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001310450013
    // TEXT 2 _ - В ∨ -
    emit_text_word(TEXT_08, f);
    // --- WORD 0020 @ 020024 ---
// GENERATED/FROM-LST prik5.lst:78 N_GEN 0137 КОМАНДА 13 010 0006  СЧ    6(М13)
// GENERATED/FROM-LST prik5.lst:81 N_GEN 0138 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000600110123
    // TEXT Р^ 0^ 6 _ ⏨^ ¬
    emit_text_word(TEXT_09, f);
    // --- WORD 0021 @ 020025 ---
// GENERATED/FROM-LST prik5.lst:82 N_GEN 0139 КОМАНДА 01 27 00033 20033 ПЕ УСТ4
// ЖДУ
// GENERATED/FROM-LST prik5.lst:83 N_GEN 0140 КОМАНДА 13 010 0007  СЧ    7(М13)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670003354100007
    // TEXT ’ 0^ ’ Р^ 0^ 7
    emit_text_word(TEXT_10, f);
    // --- WORD 0022 @ 020026 ---
// GENERATED/FROM-LST prik5.lst:84 N_GEN 0141 КОМАНДА 00 011 0000  И     Е44П42
// GENERATED/FROM-LST prik5.lst:85 N_GEN 0142 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/N2 L: +ДИСП70/Е44П42=000470 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011047000360151
    emit_word(W_0022, f);
    // --- WORD 0023 @ 020027 ---
// GENERATED/FROM-LST prik5.lst:86 N_GEN 0143 КОМАНДА 01 012 0326 20326 НТЖ КЛ
// GENERATED/FROM-LST prik5.lst:87 N_GEN 0144 КОМАНДА 01 27 00033 20033 ПЕ УСТ4
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412032606700033
    // TEXT ⏨ А^ %^ ’ 0^ ’
    emit_text_word(TEXT_11, f);
    // --- WORD 0024 @ 020030 ---
// GENERATED/FROM-LST prik5.lst:88 N_GEN 0145 КОМАНДА 13 010 0007  СЧ    7(М13)
// GENERATED/FROM-LST prik5.lst:89 N_GEN 0146 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000700360155
    emit_word(W_0024, f);
    // --- WORD 0025 @ 020031 ---
// GENERATED/FROM-LST prik5.lst:90 N_GEN 0147 КОМАНДА 01 26 00056 20056 ПО УСТ6
// GENERATED/FROM-LST prik5.lst:91 N_GEN 0148 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660005600120221
    // TEXT ’ _ О _ А^ ↑^
    emit_text_word(TEXT_12, f);
    // --- WORD 0026 @ 020032 ---
// GENERATED/FROM-LST prik5.lst:92 N_GEN 0149 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST prik5.lst:93 N_GEN 0150 КОМАНДА 01 26 00056 20056 ПО УСТ6
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116306600056
    emit_word(W_0026, f);
    // === SECTION: УСТ4 ===
    // --- WORD 0027 @ 020033 ---
// GENERATED/FROM-LST prik5.lst:94 N_GEN 0151 КОМАНДА 13 010 0007 УСТ4 СЧ 7(М13)
// GENERATED/FROM-LST prik5.lst:95 N_GEN 0152 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000726400000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 020034 ---
// GENERATED/FROM-LST prik5.lst:96 N_GEN 0153 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST prik5.lst:97 N_GEN 0154 КОМАНДА 01 27 00023 20023 ПЕ УСТ3
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023106700023
    // TEXT _ ⏨^ *^ ’ 0^ )
    emit_text_word(TEXT_13, f);
    // === SECTION: УСТ5 ===
    // --- WORD 0029 @ 020035 ---
// GENERATED/FROM-LST prik5.lst:98 N_GEN 0155 КОМАНДА 00 010 0162 УСТ5 СЧ Е1
// GENERATED/FROM-LST prik5.lst:99 N_GEN 0156 КОМАНДА 01 012 0330 20330 НТЖ ПР1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016204120330
    emit_word(W_0029, f);
    // === SECTION: УСТ5А ===
    // --- WORD 0030 @ 020036 ---
// GENERATED/FROM-LST prik5.lst:100 N_GEN 0157 КОМАНДА 01 000 0330 20330 УСТ5А
// ЗП ПР1
// GENERATED/FROM-LST prik5.lst:101 N_GEN 0158 КОМАНДА 01 27 00041 20041 ПЕ
// УСТ5Б
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400033006700041
    // TEXT ⏨ _ |^ ’ 0^ Б
    emit_text_word(TEXT_14, f);
    // --- WORD 0031 @ 020037 ---
// GENERATED/FROM-LST prik5.lst:102 N_GEN 0159 КОМАНДА 01 010 0332 20332 СЧ ПР
// GENERATED/FROM-LST prik5.lst:103 N_GEN 0160 КОМАНДА 01 26 00015 20015 ПО УСТ2
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410033206600015
    emit_word(W_0031, f);
    // --- WORD 0032 @ 020040 ---
// GENERATED/FROM-LST prik5.lst:104 N_GEN 0161 КОМАНДА 01 30 00107 20107 ПБ УСТ9
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700010702200000
    // TEXT ≠ _ R 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: УСТ5Б ===
    // --- WORD 0033 @ 020041 ---
// GENERATED/FROM-LST prik5.lst:106 N_GEN 0162 КОМАНДА 13 24 00000 УСТ5Б УИА
// (М13)
// GENERATED/FROM-LST prik5.lst:107 N_GEN 0163 КОМАНДА 01 010 0327 20327 СЧ
// СЧЕТЧ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5640000004100327
    emit_word(W_0033, f);
    // --- WORD 0034 @ 020042 ---
// GENERATED/FROM-LST prik5.lst:108 N_GEN 0164 КОМАНДА 01 021 0350 20350 РЗБ
// П1770
// GENERATED/FROM-LST prik5.lst:109 N_GEN 0165 КОМАНДА 01 015 0336 20336 ИЛИ
// ТИНФ3
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0421035004150336
    emit_word(W_0034, f);
    // --- WORD 0035 @ 020043 ---
// GENERATED/FROM-LST prik5.lst:110 N_GEN 0166 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:111 N_GEN 0167 КОМАНДА 01 010 0326 20326 СЧ КЛ
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061504100326
    emit_word(W_0035, f);
    // --- WORD 0036 @ 020044 ---
// GENERATED/FROM-LST prik5.lst:112 N_GEN 0168 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST prik5.lst:113 N_GEN 0169 КОМАНДА 07 015 0000 ИЛИ
// ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036004034150615
    emit_word(W_0036, f);
    // --- WORD 0037 @ 020045 ---
// GENERATED/FROM-LST prik5.lst:114 N_GEN 0170 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:115 N_GEN 0171 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061500110514
    emit_word(W_0037, f);
    // --- WORD 0038 @ 020046 ---
// GENERATED/FROM-LST prik5.lst:116 N_GEN 0172 КОМАНДА 01 015 0351 20351 ИЛИ
// Л143
// GENERATED/FROM-LST prik5.lst:117 N_GEN 0173 КОМАНДА 01 012 0352 20352 НТЖ В36
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415035104120352
    emit_word(W_0038, f);
    // --- WORD 0039 @ 020047 ---
// GENERATED/FROM-LST prik5.lst:118 N_GEN 0174 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST prik5.lst:119 N_GEN 0175 КОМАНДА 07-000 0043 ЗП
// ДПОЛЕ+1-П(М7) СТАВИМ ↑
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6220000034000635
    emit_word(W_0039, f);
    // --- WORD 0040 @ 020050 ---
// GENERATED/FROM-LST prik5.lst:120 N_GEN 0176 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST prik5.lst:121 N_GEN 0177 КОМАНДА 07 010 0000 СЧ
// ДПОЛЕ-П(М7) СТАВИМ КОС.ЧЕРТУ
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6220000034100634
    emit_word(W_0040, f);
    // --- WORD 0041 @ 020051 ---
// GENERATED/FROM-LST prik5.lst:122 N_GEN 0178 КОМАНДА 01 012 0352 20352 НТЖ В36
// GENERATED/FROM-LST prik5.lst:123 N_GEN 0179 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412035262200000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 020052 ---
// GENERATED/FROM-LST prik5.lst:124 N_GEN 0180 КОМАНДА 07 000 0000 ЗП
// ДПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:125 N_GEN 0181 КОМАНДА 01 010 0344 20344 СЧ
// ТГОТЗ
// GENERATED/N2 L: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400063404100344
    emit_word(W_0042, f);
    // --- WORD 0043 @ 020053 ---
// GENERATED/FROM-LST prik5.lst:126 N_GEN 0182 КОМАНДА 07 000 0000 ЗП
// ДПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:127 N_GEN 0183 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/N2 L: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400063462500001
    emit_word(W_0043, f);
    // --- WORD 0044 @ 020054 ---
// GENERATED/FROM-LST prik5.lst:128 N_GEN 0184 КОМАНДА 01 22 00021 20021 МОДА
// УСТ2А
// GENERATED/FROM-LST prik5.lst:129 N_GEN 0185 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620002147500000
    emit_word(W_0044, f);
    // === SECTION: УСТ5В ===
    // --- WORD 0045 @ 020055 ---
// GENERATED/FROM-LST prik5.lst:131 N_GEN 0187 КОМАНДА 00 010 0000 УСТ5В СЧ 0
// GENERATED/FROM-LST prik5.lst:132 N_GEN 0188 КОМАНДА 01 30 00036 20036 ПБ
// УСТ5А
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000007000036
    emit_word(W_0045, f);
    // === SECTION: УСТ6 ===
    // --- WORD 0046 @ 020056 ---
// GENERATED/FROM-LST prik5.lst:136 N_GEN 0192 КОМАНДА 07 22 0000 УСТ6 МОДА
// ЗАПЕТХ-П(М7)
// GENERATED/FROM-LST prik5.lst:137 N_GEN 0193 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ЗАПЕТХ=010074 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620007453100000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 020057 ---
// GENERATED/FROM-LST prik5.lst:138 N_GEN 0194 КОМАНДА 07 22 0000 МОДА
// ИЩУБОБ-П(М7)
// GENERATED/FROM-LST prik5.lst:139 N_GEN 0195 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ИЩУБОБ=011173 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620117353100000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 020060 ---
// GENERATED/FROM-LST prik5.lst:143 N_GEN 0199 КОМАНДА 01 22 00063 20063 МОДА
// УСИ
// GENERATED/FROM-LST prik5.lst:146 N_GEN 0200 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620006327500000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 020061 ---
// GENERATED/FROM-LST prik5.lst:147 N_GEN 0201 КОМАНДА 01 010 0327 20327 СЧ
// СЧЕТЧ
// GENERATED/FROM-LST prik5.lst:148 N_GEN 0202 КОМАНДА 00 013 0111  СЛЦ   Е42
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032700130111
    emit_word(W_0049, f);
    // --- WORD 0050 @ 020062 ---
// GENERATED/FROM-LST prik5.lst:149 N_GEN 0203 КОМАНДА 01 000 0327 20327 ЗП
// СЧЕТЧ
// GENERATED/FROM-LST prik5.lst:150 N_GEN 0204 КОМАНДА 01 30 00033 20033 ПБ УСТ4
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032707000033
    emit_word(W_0050, f);
    // === SECTION: УСИ ===
    // --- WORD 0051 @ 020063 ---
// GENERATED/FROM-LST prik5.lst:151 N_GEN 0205 КОМАНДА 05 044 0011 УСИ УИИ
// М11(М5)
// GENERATED/FROM-LST prik5.lst:152 N_GEN 0206 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2444001100420011
    emit_word(W_0051, f);
    // --- WORD 0052 @ 020064 ---
// GENERATED/FROM-LST prik5.lst:153 N_GEN 0207 КОМАНДА 01 015 0331 20331 ИЛИ
// НЕУСТБ
// GENERATED/FROM-LST prik5.lst:154 N_GEN 0208 КОМАНДА 01 000 0331 20331 ЗП
// НЕУСТБ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415033104000331
    emit_word(W_0052, f);
    // --- WORD 0053 @ 020065 ---
// GENERATED/FROM-LST prik5.lst:155 N_GEN 0209 КОМАНДА 01 010 0330 20330 СЧ ПР1
// GENERATED/FROM-LST prik5.lst:156 N_GEN 0210 КОМАНДА 01 26 00033 20033 ПО УСТ4
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410033006600033
    emit_word(W_0053, f);
    // --- WORD 0054 @ 020066 ---
// GENERATED/FROM-LST prik5.lst:157 N_GEN 0211 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1640000002200000
    emit_word(W_0054, f);
    // === SECTION: УСТ7 ===
    // --- WORD 0055 @ 020067 ---
// GENERATED/FROM-LST prik5.lst:159 N_GEN 0212 КОМАНДА 03 25 00001 УСТ7 СЛИА
// 1(М3)
// GENERATED/FROM-LST prik5.lst:160 N_GEN 0213 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1650000116200000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 020070 ---
// GENERATED/FROM-LST prik5.lst:161 N_GEN 0214 КОМАНДА 07 010 0000 СЧ ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:162 N_GEN 0215 КОМАНДА 01 000 0324 20324 ЗП Р
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061504000324
    emit_word(W_0056, f);
    // --- WORD 0057 @ 020071 ---
// GENERATED/FROM-LST prik5.lst:163 N_GEN 0216 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST prik5.lst:164 N_GEN 0217 КОМАНДА 01 26 00104 20104 ПО УСТ8
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016306600104
    emit_word(W_0057, f);
    // --- WORD 0058 @ 020072 ---
// GENERATED/FROM-LST prik5.lst:165 N_GEN 0218 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST prik5.lst:166 N_GEN 0219 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016300110230
    emit_word(W_0058, f);
    // --- WORD 0059 @ 020073 ---
// GENERATED/FROM-LST prik5.lst:168 N_GEN 0220 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104634
    emit_word(W_0059, f);
    // --- WORD 0060 @ 020074 ---
// GENERATED/FROM-LST prik5.lst:169 N_GEN 0221 КОМАНДА 00 036 0070 АSN 64-8 ИЛИ
// МАСКАБ
// GENERATED/FROM-LST prik5.lst:170 N_GEN 0222 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007034000046
    emit_word(W_0060, f);
    // === SECTION: .GUL ===
    // --- WORD 0061 @ 020075 ---
// GENERATED/FROM-LST prik5.lst:173 N_GEN 0225 КОМАНДА 01 010 0324 20324 СЧ Р
// GENERATED/FROM-LST prik5.lst:174 N_GEN 0226 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032400110103
    emit_word(W_0061, f);
    // --- WORD 0062 @ 020076 ---
// GENERATED/FROM-LST prik5.lst:175 N_GEN 0227 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST prik5.lst:176 N_GEN 0228 КОМАНДА 01 015 0324 20324 ИЛИ Р
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010104150324
    emit_word(W_0062, f);
    // --- WORD 0063 @ 020077 ---
// GENERATED/FROM-LST prik5.lst:177 N_GEN 0229 КОМАНДА 01 020 0353 20353 СБР
// Е47Е16
// GENERATED/FROM-LST prik5.lst:183 N_GEN 0235 КОМАНДА 00 036 0156  СДА   64+46
// COMMENT-SOURCE prik5.be:170 -------
// COMMENT-SOURCE prik5.be:172 УСТ70 СЧ Р
// COMMENT-SOURCE prik5.be:173 И Е47
// PROVENANCE lst-code LST-PROVED  OBJECT 0420035300360156
    emit_word(W_0063, f);
    // --- WORD 0064 @ 020100 ---
// GENERATED/FROM-LST prik5.lst:184 N_GEN 0236 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST prik5.lst:185 N_GEN 0237 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000422200000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 020101 ---
// GENERATED/FROM-LST prik5.lst:186 N_GEN 0238 КОМАНДА 01 010 0337 20337 СЧ
// НПЛЮС
// GENERATED/FROM-LST prik5.lst:187 N_GEN 0239 КОМАНДА 07 015 0000 ИЛИ РЯ1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410033734150046
    emit_word(W_0065, f);
    // --- WORD 0066 @ 020102 ---
// GENERATED/FROM-LST prik5.lst:188 N_GEN 0240 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST prik5.lst:189 N_GEN 0241 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000034000615
    emit_word(W_0066, f);
    // --- WORD 0067 @ 020103 ---
// GENERATED/FROM-LST prik5.lst:190 N_GEN 0242 КОМАНДА 01 30 00067 20067 ПБ УСТ7
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700006702200000
    emit_word(W_0067, f);
    // === SECTION: УСТ8 ===
    // --- WORD 0068 @ 020104 ---
// GENERATED/FROM-LST prik5.lst:192 N_GEN 0243 КОМАНДА 16 24 0000 УСТ8 УИА
// ПОЛЕ-П(М16)
// GENERATED/FROM-LST prik5.lst:193 N_GEN 0244 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240061536200715
    emit_word(W_0068, f);
    // --- WORD 0069 @ 020105 ---
// GENERATED/FROM-LST prik5.lst:195 N_GEN 0245 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 020106 ---
// GENERATED/FROM-LST prik5.lst:196 N_GEN 0246 КОМАНДА 01 22 00033 20033 МОДА
// УСТ4
// GENERATED/FROM-LST prik5.lst:197 N_GEN 0247 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620003333700000
    emit_word(W_0070, f);
    // === SECTION: УСТ9 ===
    // --- WORD 0071 @ 020107 ---
// GENERATED/FROM-LST prik5.lst:198 N_GEN 0248 КОМАНДА 01 010 0331 20331 УСТ9 СЧ
// НЕУСТБ
// GENERATED/FROM-LST prik5.lst:199 N_GEN 0249 КОМАНДА 04 24 0000 УИА
// ДПОЛЕ-П(М4)
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410033122400634
    emit_word(W_0071, f);
    // --- WORD 0072 @ 020110 ---
// GENERATED/FROM-LST prik5.lst:200 N_GEN 0250 КОМАНДА 07 26 0000 ПО КОНЦ4-П(М7)
// С: ИНФ.О ГОТОВЫХ З-Х
// GENERATED/FROM-LST prik5.lst:201 N_GEN 0251 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660073034100614
    emit_word(W_0072, f);
    // --- WORD 0073 @ 020111 ---
// GENERATED/FROM-LST prik5.lst:203 N_GEN 0252 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0073, f);
    // --- WORD 0074 @ 020112 ---
// GENERATED/FROM-LST prik5.lst:204 N_GEN 0253 КОМАНДА 07 30 0000 ПБ ПР1А-П(М7)
// ОТКАЗ ОТ ПРИКАЗА
// GENERATED/N2 L: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik5.be:195 Д И Р Е К Т И В А  N 44
// COMMENT-SOURCE prik5.be:196 -----------------------
// COMMENT-SOURCE prik5.be:198 НАЙ <N БОБИНЫ>
// COMMENT-SOURCE prik5.be:200 ТР5 = <N БОБИНЫ>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700051402200000
    emit_word(W_0074, f);
    // === SECTION: НАЙ ===
    // --- WORD 0075 @ 020113 ---
// GENERATED/FROM-LST prik5.lst:217 N_GEN 0263 КОМАНДА 07 010 0000 НАЙ СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik5.lst:218 N_GEN 0264 КОМАНДА 07 26 0000 ПО ТНЕТ-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132736600434
    emit_word(W_0075, f);
    // --- WORD 0076 @ 020114 ---
// GENERATED/FROM-LST prik5.lst:219 N_GEN 0265 КОМАНДА 04 24 00000 УИА (М4)
// ПРИЗН. БОБИНА НЕ НАЙДЕНА
// GENERATED/FROM-LST prik5.lst:220 N_GEN 0266 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000067104644
    emit_word(W_0076, f);
    // --- WORD 0077 @ 020115 ---
// GENERATED/FROM-LST prik5.lst:221 N_GEN 0267 КОМАНДА 01 000 0324 20324 ЗП
// РЯ1П5
// GENERATED/FROM-LST prik5.lst:222 N_GEN 0268 КОМАНДА 07 010 0000 СЧ КОПР-П(М7)
// УСТ.7 ЛОГИЧ.КАНАЛ
// GENERATED/N2 R: +ПРИКАЗ/КОПР=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400032434100600
    emit_word(W_0077, f);
    // --- WORD 0078 @ 020116 ---
// GENERATED/FROM-LST prik5.lst:223 N_GEN 0269 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:226 N_GEN 0272 КОМАНДА 02 24 77741 УИА -МЛ(М2)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061512477741
    emit_word(W_0078, f);
    // --- WORD 0079 @ 020117 ---
// GENERATED/FROM-LST prik5.lst:227 N_GEN 0273 КОМАНДА 06 24 00001 УИА 1(М6)
// ПРИЗН: ЭТО МЛ
// GENERATED/FROM-LST prik5.lst:228 N_GEN 0274 КОМАНДА 03 24 00000 УИА (М3)
// МОДИФ.’ПОЛЕ’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000116400000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 020120 ---
// GENERATED/FROM-LST prik5.lst:229 N_GEN 0275 КОМАНДА 01 010 0335 20335 СЧ П27
// GENERATED/FROM-LST prik5.lst:230 N_GEN 0276 КОМАНДА 01 000 0326 20326 ЗП
// NУСТР
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410033504000326
    emit_word(W_0080, f);
    // === SECTION: НАЙ1 ===
    // --- WORD 0081 @ 020121 ---
// GENERATED/FROM-LST prik5.lst:231 N_GEN 0277 КОМАНДА 01 010 0326 20326 НАЙ1 СЧ
// NУСТР
// GENERATED/FROM-LST prik5.lst:232 N_GEN 0278 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032600130162
    emit_word(W_0081, f);
    // --- WORD 0082 @ 020122 ---
// GENERATED/FROM-LST prik5.lst:233 N_GEN 0279 КОМАНДА 01 000 0326 20326 ЗП
// NУСТР
// GENERATED/FROM-LST prik5.lst:234 N_GEN 0280 КОМАНДА 02 010 0000 СЧ
// ТЗНМЛ+МЛ(М2)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400032610100662
    emit_word(W_0082, f);
    // --- WORD 0083 @ 020123 ---
// GENERATED/FROM-LST prik5.lst:235 N_GEN 0281 КОМАНДА 01 000 0325 20325 ЗП
// РЯ2П5
// GENERATED/FROM-LST prik5.lst:236 N_GEN 0282 КОМАНДА 01 012 0324 20324 НТЖ
// РЯ1П5
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032504120324
    emit_word(W_0083, f);
    // --- WORD 0084 @ 020124 ---
// GENERATED/FROM-LST prik5.lst:237 N_GEN 0283 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST prik5.lst:238 N_GEN 0284 КОМАНДА 01 26 00137 20137 ПО НАЙ4
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023006600137
    emit_word(W_0084, f);
    // === SECTION: НАЙ10 ===
    // --- WORD 0085 @ 020125 ---
// GENERATED/FROM-LST prik5.lst:239 N_GEN 0285 КОМАНДА 01 22 00121 20121 НАЙ10
// МОДА НАЙ1
// GENERATED/FROM-LST prik5.lst:240 N_GEN 0286 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620012113700000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 020126 ---
// GENERATED/FROM-LST prik5.lst:244 N_GEN 0290 КОМАНДА 02 24 77701 УИА -МД(М2)
// GENERATED/FROM-LST prik5.lst:245 N_GEN 0291 КОМАНДА 06 24 00000 УИА (М6)
// ПРИЗН: ЭТО МД
// COMMENT-SOURCE prik5.be:227 ------ ЦИКЛ ПО МД -----*
// PROVENANCE lst-code LST-PROVED  OBJECT 1247770132400000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 020127 ---
// GENERATED/FROM-LST prik5.lst:246 N_GEN 0292 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000002200000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 020130 ---
// GENERATED/FROM-LST prik5.lst:249 N_GEN 0294 КОМАНДА 01 000 0326 20326 ЗП
// NУСТР
// GENERATED/FROM-LST prik5.lst:250 N_GEN 0295 КОМАНДА 02 010 0000 СЧ
// ТЗНМД+МД(М2)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400032610100762
    emit_word(W_0088, f);
    // --- WORD 0089 @ 020131 ---
// GENERATED/FROM-LST prik5.lst:251 N_GEN 0296 КОМАНДА 01 000 0325 20325 ЗП
// РЯ2П5
// GENERATED/FROM-LST prik5.lst:252 N_GEN 0297 КОМАНДА 01 012 0324 20324 НТЖ
// РЯ1П5
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032504120324
    emit_word(W_0089, f);
    // --- WORD 0090 @ 020132 ---
// GENERATED/FROM-LST prik5.lst:253 N_GEN 0298 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST prik5.lst:254 N_GEN 0299 КОМАНДА 01 26 00137 20137 ПО НАЙ4
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023006600137
    emit_word(W_0090, f);
    // === SECTION: НАЙ20 ===
    // --- WORD 0091 @ 020133 ---
// GENERATED/FROM-LST prik5.lst:255 N_GEN 0300 КОМАНДА 01 010 0326 20326 НАЙ20
// СЧ NУСТР
// GENERATED/FROM-LST prik5.lst:256 N_GEN 0301 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032600130162
    emit_word(W_0091, f);
    // --- WORD 0092 @ 020134 ---
// GENERATED/FROM-LST prik5.lst:257 N_GEN 0302 КОМАНДА 01 22 00130 20130 МОДА
// НАЙ2
// GENERATED/FROM-LST prik5.lst:258 N_GEN 0303 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620013013700000
    emit_word(W_0092, f);
    // === SECTION: НАЙ22 ===
    // --- WORD 0093 @ 020135 ---
// GENERATED/FROM-LST prik5.lst:259 N_GEN 0304 КОМАНДА 07 22 0000 НАЙ22 МОДА
// ТНЕТ-П(М7)
// GENERATED/FROM-LST prik5.lst:260 N_GEN 0305 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620043423400000
    emit_word(W_0093, f);
    // === SECTION: НАЙ3 ===
    // --- WORD 0094 @ 020136 ---
// GENERATED/FROM-LST prik5.lst:261 N_GEN 0306 КОМАНДА 16 24 0000 НАЙ3 УИА
// ПОЛЕ-П(М16)
// GENERATED/FROM-LST prik5.lst:262 N_GEN 0307 КОМАНДА 07 30 0000 ПБ ЗВРА-П(М7)
// С: МГ(МД) <N УСТ-ВА>-<N БОБИНЫ>
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240061537000714
    emit_word(W_0094, f);
    // --- WORD 0095 @ 020137 ---
// GENERATED/FROM-LST prik5.lst:269 N_GEN 0314 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST prik5.lst:270 N_GEN 0315 КОМАНДА 01 010 0343 20343 СЧ ТМЛ
// COMMENT-SOURCE prik5.be:250 СЧ РЯ2П5
// COMMENT-SOURCE prik5.be:251 И ЕН
// COMMENT-SOURCE prik5.be:252 ПЕ НАЙ22
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000104100343
    emit_word(W_0095, f);
    // --- WORD 0096 @ 020140 ---
// GENERATED/FROM-LST prik5.lst:271 N_GEN 0316 КОМАНДА 01 22 00142 20142 МОДА
// НАЙ5 МЛ
// GENERATED/FROM-LST prik5.lst:272 N_GEN 0317 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620014233500000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 020141 ---
// GENERATED/FROM-LST prik5.lst:273 N_GEN 0318 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016202200000
    emit_word(W_0097, f);
    // === SECTION: НАЙ5 ===
    // --- WORD 0098 @ 020142 ---
// GENERATED/FROM-LST prik5.lst:277 N_GEN 0319 КОМАНДА 03 22 00000 НАЙ5 МОДА
// (М3)
// GENERATED/FROM-LST prik5.lst:278 N_GEN 0320 КОМАНДА 07-000 0043 ЗП
// ПОЛЕ+1-П(М7) МГ(МД)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000034000616
    emit_word(W_0098, f);
    // --- WORD 0099 @ 020143 ---
// GENERATED/FROM-LST prik5.lst:279 N_GEN 0321 КОМАНДА 01 010 0326 20326 СЧ
// NУСТР
// GENERATED/FROM-LST prik5.lst:280 N_GEN 0322 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032600360026
    emit_word(W_0099, f);
    // --- WORD 0100 @ 020144 ---
// GENERATED/FROM-LST prik5.lst:281 N_GEN 0323 КОМАНДА 07 021 0000 РЗБ Б77-П(М7)
// GENERATED/FROM-LST prik5.lst:282 N_GEN 0324 КОМАНДА 01 015 0354 20354 ИЛИ
// =М40В’143’М32В’143’М24В’143’П’ 00’
// GENERATED/N2 L: +ПРИКАЗ/Б77=010026 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421002604150354
    emit_word(W_0100, f);
    // --- WORD 0101 @ 020145 ---
// GENERATED/FROM-LST prik5.lst:283 N_GEN 0325 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST prik5.lst:284 N_GEN 0326 КОМАНДА 07-000 0043 ЗП
// ПОЛЕ+2-П(М7) N УСТ-ВА
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000034000617
    emit_word(W_0101, f);
    // --- WORD 0102 @ 020146 ---
// GENERATED/FROM-LST prik5.lst:285 N_GEN 0327 КОМАНДА 01 010 0324 20324 СЧ
// РЯ1П5
// GENERATED/FROM-LST prik5.lst:286 N_GEN 0328 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410032467104634
    emit_word(W_0102, f);
    // --- WORD 0103 @ 020147 ---
// GENERATED/FROM-LST prik5.lst:287 N_GEN 0329 КОМАНДА 01 015 0355 20355 ИЛИ
// =М40В’143’П’-0000’
// GENERATED/FROM-LST prik5.lst:288 N_GEN 0330 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415035516200000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 020150 ---
// GENERATED/FROM-LST prik5.lst:289 N_GEN 0331 КОМАНДА 07-000 0043 ЗП
// ПОЛЕ+3-П(М7) N БОБИНЫ
// GENERATED/FROM-LST prik5.lst:290 N_GEN 0332 КОМАНДА 01 010 0325 20325 СЧ
// РЯ2П5
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062004100325
    emit_word(W_0104, f);
    // --- WORD 0105 @ 020151 ---
// GENERATED/FROM-LST prik5.lst:291 N_GEN 0333 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST prik5.lst:292 N_GEN 0334 КОМАНДА 01 26 00156 20156 ПО
// НАЙ6А
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010406600156
    emit_word(W_0105, f);
    // --- WORD 0106 @ 020152 ---
// GENERATED/FROM-LST prik5.lst:293 N_GEN 0335 КОМАНДА 01 010 0345 20345 СЧ ТСИС
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410034502200000
    emit_word(W_0106, f);
    // === SECTION: НАЙ6 ===
    // --- WORD 0107 @ 020153 ---
// GENERATED/FROM-LST prik5.lst:295 N_GEN 0336 КОМАНДА 03 22 00000 НАЙ6 МОДА
// (М3)
// GENERATED/FROM-LST prik5.lst:296 N_GEN 0337 КОМАНДА 07-000 0043 ЗП
// ПОЛЕ+4-П(М7) ПРИЗН.СИС.БОБИНЫ
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000034000621
    emit_word(W_0107, f);
    // --- WORD 0108 @ 020154 ---
// GENERATED/FROM-LST prik5.lst:297 N_GEN 0338 КОМАНДА 03 25 00004  СЛИА  4(М3)
// GENERATED/FROM-LST prik5.lst:299 N_GEN 0340 КОМАНДА 01 22 00125 20125 МОДА
// НАЙ10
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1650000406200125
    emit_word(W_0108, f);
    // --- WORD 0109 @ 020155 ---
// GENERATED/FROM-LST prik5.lst:300 N_GEN 0341 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST prik5.lst:301 N_GEN 0342 КОМАНДА 01 30 00133 20133 ПБ
// НАЙ20
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3350000007000133
    emit_word(W_0109, f);
    // === SECTION: НАЙ6А ===
    // --- WORD 0110 @ 020156 ---
// GENERATED/FROM-LST prik5.lst:302 N_GEN 0343 КОМАНДА 01 010 0325 20325 НАЙ6А
// СЧ РЯ2П5
// GENERATED/FROM-LST prik5.lst:303 N_GEN 0344 КОМАНДА 00 011 0000  И     ЕТЗНУП
// GENERATED/N2 R: +ДИСП70/ЕТЗНУП=000140 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410032500110140
    emit_word(W_0110, f);
    // --- WORD 0111 @ 020157 ---
// GENERATED/FROM-LST prik5.lst:304 N_GEN 0345 КОМАНДА 01 27 00162 20162 ПЕ
// НАЙ6Б БОБ.УПРЯТАНА
// GENERATED/FROM-LST prik5.lst:306 N_GEN 0347 КОМАНДА 01 010 0325 20325 СЧ
// РЯ2П5
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670016204100325
    emit_word(W_0111, f);
    // --- WORD 0112 @ 020160 ---
// GENERATED/FROM-LST prik5.lst:307 N_GEN 0348 КОМАНДА 00 011 0000  И     ЕАР
// GENERATED/FROM-LST prik5.lst:308 N_GEN 0349 КОМАНДА 01 27 00163 20163 ПЕ
// НАЙ6В БОБ.АРХИВА
// GENERATED/N2 L: +ДИСП70/ЕАР=000141 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014106700163
    emit_word(W_0112, f);
    // --- WORD 0113 @ 020161 ---
// GENERATED/FROM-LST prik5.lst:310 N_GEN 0351 КОМАНДА 07 010 0000 СЧ
// ПУСТО-П(М7)
// GENERATED/FROM-LST prik5.lst:311 N_GEN 0352 КОМАНДА 01 30 00153 20153 ПБ НАЙ6
// GENERATED/N2 L: +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410067007000153
    emit_word(W_0113, f);
    // === SECTION: НАЙ6Б ===
    // --- WORD 0114 @ 020162 ---
// GENERATED/FROM-LST prik5.lst:312 N_GEN 0353 КОМАНДА 01 010 0346 20346 НАЙ6Б
// СЧ ТУПР
// GENERATED/FROM-LST prik5.lst:313 N_GEN 0354 КОМАНДА 01 30 00153 20153 ПБ НАЙ6
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410034607000153
    emit_word(W_0114, f);
    // === SECTION: НАЙ6В ===
    // --- WORD 0115 @ 020163 ---
// GENERATED/FROM-LST prik5.lst:314 N_GEN 0355 КОМАНДА 01 010 0347 20347 НАЙ6В
// СЧ ТАРХ
// GENERATED/FROM-LST prik5.lst:315 N_GEN 0356 КОМАНДА 01 30 00153 20153 ПБ НАЙ6
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410034707000153
    emit_word(W_0115, f);
    // === SECTION: СВМ0 ===
    // --- WORD 0116 @ 020164 ---
// GENERATED/FROM-LST prik5.lst:328 N_GEN 0369 КОМАНДА 00 010 0000 СВМ0 СЧ 0
// GENERATED/FROM-LST prik5.lst:329 N_GEN 0370 КОМАНДА 01 000 0332 20332 ЗП
// ПРИЗН ЧТ.1 КАТАЛОГА
// COMMENT-SOURCE prik5.be:298 Д И Р Е К Т И В А  N 45
// COMMENT-SOURCE prik5.be:299 -----------------------
// COMMENT-SOURCE prik5.be:301 СВМ  --> ТР5=1
// COMMENT-SOURCE prik5.be:302 СВД  ---> ТР5=2
// COMMENT-SOURCE prik5.be:303 СВМЗ ---> ТР5=1; ТР4=1
// COMMENT-SOURCE prik5.be:304 СВДЗ ---> ТР5=1; ТР4=1
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000004000332
    emit_word(W_0116, f);
    // --- WORD 0117 @ 020165 ---
// GENERATED/FROM-LST prik5.lst:330 N_GEN 0371 КОМАНДА 01 000 0324 20324 ЗП Р
// GENERATED/FROM-LST prik5.lst:331 N_GEN 0372 КОМАНДА 01 000 0325 20325 ЗП Р1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032404000325
    emit_word(W_0117, f);
    // --- WORD 0118 @ 020166 ---
// GENERATED/FROM-LST prik5.lst:332 N_GEN 0373 КОМАНДА 01 000 0326 20326 ЗП Р2
// GENERATED/FROM-LST prik5.lst:333 N_GEN 0374 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400032667104516
    emit_word(W_0118, f);
    // --- WORD 0119 @ 020167 ---
// GENERATED/FROM-LST prik5.lst:334 N_GEN 0375 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prik5.lst:335 N_GEN 0376 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400002
    emit_word(W_0119, f);
    // --- WORD 0120 @ 020170 ---
// GENERATED/FROM-LST prik5.lst:336 N_GEN 0377 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST prik5.lst:337 N_GEN 0378 КОМАНДА 00 015 0000  ИЛИ   КУСБК
// GENERATED/N2 R: +ДИСП70/КУСБК=003101 +extra 50000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600153101
    emit_word(W_0120, f);
    // --- WORD 0121 @ 020171 ---
// GENERATED/FROM-LST prik5.lst:338 N_GEN 0379 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST prik5.lst:341 N_GEN 0380 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060634000614
    emit_word(W_0121, f);
    // === SECTION: СВМ ===
    // --- WORD 0122 @ 020172 ---
// GENERATED/FROM-LST prik5.lst:342 N_GEN 0381 КОМАНДА 02 044 0013 СВМ УИИ
// М13(М2)
// GENERATED/FROM-LST prik5.lst:343 N_GEN 0382 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1044001373105176
    emit_word(W_0122, f);
    // --- WORD 0123 @ 020173 ---
// GENERATED/FROM-LST prik5.lst:344 N_GEN 0383 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE prik5.be:323 ----------
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000302200000
    emit_word(W_0123, f);
    // === SECTION: СВМ10 ===
    // --- WORD 0124 @ 020174 ---
// GENERATED/FROM-LST prik5.lst:347 N_GEN 0385 КОМАНДА 13 010 0007 СВМ10 СЧ
// М+7(М13)
// GENERATED/FROM-LST prik5.lst:348 N_GEN 0386 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000700110231
    emit_word(W_0124, f);
    // --- WORD 0125 @ 020175 ---
// GENERATED/FROM-LST prik5.lst:349 N_GEN 0387 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST prik5.lst:350 N_GEN 0388 КОМАНДА 02 045 0013 СЛИ М13(М2)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001310450013
    emit_word(W_0125, f);
    // --- WORD 0126 @ 020176 ---
// GENERATED/FROM-LST prik5.lst:351 N_GEN 0389 КОМАНДА 01 26 00224 20224 ПО СВМ1
// GENERATED/FROM-LST prik5.lst:352 N_GEN 0390 КОМАНДА 13 010 0006 СЧ М+6(М13)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660022454100006
    emit_word(W_0126, f);
    // --- WORD 0127 @ 020177 ---
// GENERATED/FROM-LST prik5.lst:353 N_GEN 0391 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST prik5.lst:354 N_GEN 0392 КОМАНДА 01 27 00174 20174 ПЕ
// СВМ10
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011012306700174
    emit_word(W_0127, f);
    // --- WORD 0128 @ 020200 ---
// GENERATED/FROM-LST prik5.lst:355 N_GEN 0393 КОМАНДА 13 010 0007 СЧ М+7(М13)
// GENERATED/FROM-LST prik5.lst:356 N_GEN 0394 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000700360155
    emit_word(W_0128, f);
    // --- WORD 0129 @ 020201 ---
// GENERATED/FROM-LST prik5.lst:357 N_GEN 0395 КОМАНДА 01 26 00203 20203 ПО
// СВМ20 ОТЛАДКА
// GENERATED/FROM-LST prik5.lst:358 N_GEN 0396 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660020300120221
    emit_word(W_0129, f);
    // --- WORD 0130 @ 020202 ---
// GENERATED/FROM-LST prik5.lst:359 N_GEN 0397 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST prik5.lst:360 N_GEN 0398 КОМАНДА 01 27 00174 20174 ПЕ
// СВМ10 З-ЧА НА ДРУГОЙ БЭСМ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116306700174
    emit_word(W_0130, f);
    // === SECTION: СВМ20 ===
    // --- WORD 0131 @ 020203 ---
// GENERATED/FROM-LST prik5.lst:361 N_GEN 0399 КОМАНДА 07 22 0000 СВМ20 МОДА
// ЗАПЕТХ-П(М7)
// GENERATED/FROM-LST prik5.lst:362 N_GEN 0400 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ЗАПЕТХ=010074 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620007453100000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 020204 ---
// GENERATED/FROM-LST prik5.lst:363 N_GEN 0401 КОМАНДА 07 22 0000 МОДА
// ИЩУБОБ-П(М7) N БОБ И N У-В --> В "ПОЛЕ"
// GENERATED/FROM-LST prik5.lst:364 N_GEN 0402 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ИЩУБОБ=011173 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620117353100000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 020205 ---
// GENERATED/FROM-LST prik5.lst:367 N_GEN 0405 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1640000002200000
    emit_word(W_0133, f);
    // === SECTION: СВМ4 ===
    // --- WORD 0134 @ 020206 ---
// GENERATED/FROM-LST prik5.lst:369 N_GEN 0406 КОМАНДА 03 25 00001 СВМ4 СЛИА
// 1(М3)
// GENERATED/FROM-LST prik5.lst:370 N_GEN 0407 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1650000116200000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 020207 ---
// GENERATED/FROM-LST prik5.lst:371 N_GEN 0408 КОМАНДА 07 010 0000 СЧ ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:372 N_GEN 0409 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061500120163
    emit_word(W_0135, f);
    // --- WORD 0136 @ 020210 ---
// GENERATED/FROM-LST prik5.lst:373 N_GEN 0410 КОМАНДА 01 26 00174 20174 ПО
// СВМ10 НЕТ БОБИН
// GENERATED/FROM-LST prik5.lst:374 N_GEN 0411 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660017400120163
    emit_word(W_0136, f);
    // --- WORD 0137 @ 020211 ---
// GENERATED/FROM-LST prik5.lst:375 N_GEN 0412 КОМАНДА 00 036 0120 СДА 64+16
// СВС: 64+12
// GENERATED/FROM-LST prik5.lst:376 N_GEN 0413 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012000110166
    emit_word(W_0137, f);
    // --- WORD 0138 @ 020212 ---
// GENERATED/FROM-LST prik5.lst:377 N_GEN 0414 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prik5.lst:378 N_GEN 0415 КОМАНДА 01 26 00206 20206 ПО СВМ4
// ЗАНЯТЫЕ БОБИНЫ НЕ ПРОСМАТРИВАТЬ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001506600206
    emit_word(W_0138, f);
    // --- WORD 0139 @ 020213 ---
// GENERATED/FROM-LST prik5.lst:379 N_GEN 0416 КОМАНДА 01 22 00206 20206 МОДА
// СВМ4
// GENERATED/FROM-LST prik5.lst:380 N_GEN 0417 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620020652400000
    emit_word(W_0139, f);
    // === SECTION: ЗАХВАТ ===
    // --- WORD 0140 @ 020214 ---
// GENERATED/FROM-LST prik5.lst:381 N_GEN 0418 КОМАНДА 15 044 0004 ЗАХВАТ УИИ
// М4(М15)
// GENERATED/FROM-LST prik5.lst:382 N_GEN 0419 КОМАНДА 04 25 00037  СЛИА  31(М4)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6444000422500037
    emit_word(W_0140, f);
    // --- WORD 0141 @ 020215 ---
// GENERATED/FROM-LST prik5.lst:383 N_GEN 0420 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST prik5.lst:384 N_GEN 0421 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000400110147
    emit_word(W_0141, f);
    // --- WORD 0142 @ 020216 ---
// GENERATED/FROM-LST prik5.lst:385 N_GEN 0422 КОМАНДА 16 24 00002  УИА   2(М16)
// GENERATED/FROM-LST prik5.lst:386 N_GEN 0423 КОМАНДА 01 26 00321 20321 ПО ЗАХ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240000206600321
    emit_word(W_0142, f);
    // --- WORD 0143 @ 020217 ---
// GENERATED/FROM-LST prik5.lst:387 N_GEN 0424 КОМАНДА 04 25 00040  СЛИА  32(М4)
// GENERATED/FROM-LST prik5.lst:388 N_GEN 0425 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2250004000420004
    emit_word(W_0143, f);
    // --- WORD 0144 @ 020220 ---
// GENERATED/FROM-LST prik5.lst:389 N_GEN 0426 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST prik5.lst:390 N_GEN 0427 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014772577777
    emit_word(W_0144, f);
    // --- WORD 0145 @ 020221 ---
// GENERATED/FROM-LST prik5.lst:391 N_GEN 0428 КОМАНДА 01 26 00321 20321 ПО ЗАХ
// GENERATED/FROM-LST prik5.lst:392 N_GEN 0429 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660032172577777
    emit_word(W_0145, f);
    // --- WORD 0146 @ 020222 ---
// GENERATED/FROM-LST prik5.lst:393 N_GEN 0430 КОМАНДА 04 010 0143 СЧ Е16(М4)
// GENERATED/FROM-LST prik5.lst:394 N_GEN 0431 КОМАНДА 01 015 0324 20324 ИЛИ Р
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2010014304150324
    emit_word(W_0146, f);
    // --- WORD 0147 @ 020223 ---
// GENERATED/FROM-LST prik5.lst:395 N_GEN 0432 КОМАНДА 01 000 0324 20324 ЗП Р
// GENERATED/FROM-LST prik5.lst:396 N_GEN 0433 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032453000000
    emit_word(W_0147, f);
    // === SECTION: СВМ1 ===
    // --- WORD 0148 @ 020224 ---
// GENERATED/FROM-LST prik5.lst:397 N_GEN 0434 КОМАНДА 01 010 0332 20332 СВМ1 СЧ
// ПРИЗН
// GENERATED/FROM-LST prik5.lst:398 N_GEN 0435 КОМАНДА 01 27 00231 20231 ПЕ СВМ2
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410033206700231
    emit_word(W_0148, f);
    // --- WORD 0149 @ 020225 ---
// GENERATED/FROM-LST prik5.lst:399 N_GEN 0436 КОМАНДА 00 010 0000  СЧ    РЯПСЗ
// GENERATED/FROM-LST prik5.lst:400 N_GEN 0437 КОМАНДА 00 011 0150  И     Е11
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044000110150
    emit_word(W_0149, f);
    // --- WORD 0150 @ 020226 ---
// GENERATED/FROM-LST prik5.lst:401 N_GEN 0438 КОМАНДА 01 26 00231 20231 ПО СВМ2
// GENERATED/FROM-LST prik5.lst:402 N_GEN 0439 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660023100100162
    emit_word(W_0150, f);
    // --- WORD 0151 @ 020227 ---
// GENERATED/FROM-LST prik5.lst:403 N_GEN 0440 КОМАНДА 01 000 0332 20332 ЗП
// ПРИЗН
// GENERATED/FROM-LST prik5.lst:406 N_GEN 0441 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400033234100614
    emit_word(W_0151, f);
    // --- WORD 0152 @ 020230 ---
// GENERATED/FROM-LST prik5.lst:407 N_GEN 0442 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST prik5.lst:408 N_GEN 0443 КОМАНДА 01 30 00172 20172 ПБ СВМ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013013207000172
    emit_word(W_0152, f);
    // === SECTION: СВМ2 ===
    // --- WORD 0153 @ 020231 ---
// GENERATED/FROM-LST prik5.lst:411 N_GEN 0446 КОМАНДА 01 010 0324 20324 СВМ2 СЧ
// Р
// GENERATED/FROM-LST prik5.lst:412 N_GEN 0447 КОМАНДА 01 000 0327 20327 ЗП РР
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032404000327
    emit_word(W_0153, f);
    // --- WORD 0154 @ 020232 ---
// GENERATED/FROM-LST prik5.lst:413 N_GEN 0448 КОМАНДА 01 010 0325 20325 СЧ Р1
// GENERATED/FROM-LST prik5.lst:414 N_GEN 0449 КОМАНДА 01 000 0330 20330 ЗП РР1
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032504000330
    emit_word(W_0154, f);
    // --- WORD 0155 @ 020233 ---
// GENERATED/FROM-LST prik5.lst:415 N_GEN 0450 КОМАНДА 01 010 0326 20326 СЧ Р2
// GENERATED/FROM-LST prik5.lst:416 N_GEN 0451 КОМАНДА 01 000 0331 20331 ЗП РР2
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032604000331
    emit_word(W_0155, f);
    // --- WORD 0156 @ 020234 ---
// GENERATED/FROM-LST prik5.lst:418 N_GEN 0453 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik5.lst:419 N_GEN 0454 КОМАНДА 01 000 0324 20324 ЗП Р
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000004000324
    emit_word(W_0156, f);
    // --- WORD 0157 @ 020235 ---
// GENERATED/FROM-LST prik5.lst:420 N_GEN 0455 КОМАНДА 01 000 0325 20325 ЗП Р1
// GENERATED/FROM-LST prik5.lst:421 N_GEN 0456 КОМАНДА 01 000 0326 20326 ЗП Р2
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032504000326
    emit_word(W_0157, f);
    // --- WORD 0158 @ 020236 ---
// GENERATED/FROM-LST prik5.lst:422 N_GEN 0457 КОМАНДА 01 000 0332 20332 ЗП
// ПРИЗН2
// GENERATED/FROM-LST prik5.lst:428 N_GEN 0463 КОМАНДА 15 24 77641 УИА -МГ(М15)
// COMMENT-SOURCE prik5.be:398 ------ N ВСЕХ СВОБОДНЫХ У-В ------*
// COMMENT-SOURCE prik5.be:400 А) ПОИСК ВСЕХ ВЫКЛ.И ЗАНЯТЫХ УС-В.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400033266477641
    emit_word(W_0158, f);
    // --- WORD 0159 @ 020237 ---
// GENERATED/FROM-LST prik5.lst:429 N_GEN 0464 КОМАНДА 01 22 00242 20242 МОДА
// СВМ23 АДР.ВЫХ. ИЗ "ЗАХВАТА"
// GENERATED/FROM-LST prik5.lst:430 N_GEN 0465 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620024252400000
    emit_word(W_0159, f);
    // === SECTION: СВМ22 ===
    // --- WORD 0160 @ 020240 ---
// GENERATED/FROM-LST prik5.lst:431 N_GEN 0466 КОМАНДА 15 010 0000 СВМ22 СЧ
// ТЗНМЛ+МГ(М15)
// GENERATED/FROM-LST prik5.lst:432 N_GEN 0467 КОМАНДА 01 26 00214 20214 ПО
// ЗАХВАТ
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410076206600214
    emit_word(W_0160, f);
    // --- WORD 0161 @ 020241 ---
// GENERATED/FROM-LST prik5.lst:433 N_GEN 0468 КОМАНДА 00 011 0000  И     ПРСВЛ
// GENERATED/FROM-LST prik5.lst:434 N_GEN 0469 КОМАНДА 01 27 00214 20214 ПЕ
// ЗАХВАТ
// GENERATED/N2 L: +ДИСП70/ПРСВЛ=003360 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011336006700214
    emit_word(W_0161, f);
    // === SECTION: СВМ23 ===
    // --- WORD 0162 @ 020242 ---
// GENERATED/FROM-LST prik5.lst:435 N_GEN 0470 КОМАНДА 01 22 00240 20240 СВМ23
// МОДА СВМ22
// GENERATED/FROM-LST prik5.lst:436 N_GEN 0471 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620024067700000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 020243 ---
// GENERATED/FROM-LST prik5.lst:441 N_GEN 0476 КОМАНДА 06 24 77776  УИА   -2(М6)
// COMMENT-SOURCE prik5.be:412 Б) ИНВЕРСИЯ НАЙДЕННЫХ У-В --> СВОБ.У-ВА
// PROVENANCE lst-code LST-PROVED  OBJECT 3247777602200000
    emit_word(W_0163, f);
    // === SECTION: ИНВЕР ===
    // --- WORD 0164 @ 020244 ---
// GENERATED/FROM-LST prik5.lst:443 N_GEN 0477 КОМАНДА 06 22 00000 ИНВЕР МОДА
// (М6)
// GENERATED/FROM-LST prik5.lst:444 N_GEN 0478 КОМАНДА 01 010 0326 20326 СЧ Р2
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3220000004100326
    emit_word(W_0164, f);
    // --- WORD 0165 @ 020245 ---
// GENERATED/FROM-LST prik5.lst:445 N_GEN 0479 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST prik5.lst:446 N_GEN 0480 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016301112050
    emit_word(W_0165, f);
    // --- WORD 0166 @ 020246 ---
// GENERATED/FROM-LST prik5.lst:447 N_GEN 0481 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST prik5.lst:448 N_GEN 0482 КОМАНДА 01 000 0326 20326 ЗП Р2
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3220000004000326
    emit_word(W_0166, f);
    // --- WORD 0167 @ 020247 ---
// GENERATED/FROM-LST prik5.lst:449 N_GEN 0483 КОМАНДА 01 22 00244 20244 МОДА
// ИНВЕР
// GENERATED/FROM-LST prik5.lst:450 N_GEN 0484 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620024433700000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 020250 ---
// GENERATED/FROM-LST prik5.lst:452 N_GEN 0486 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST prik5.lst:453 N_GEN 0487 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0168, f);
    // --- WORD 0169 @ 020251 ---
// GENERATED/FROM-LST prik5.lst:458 N_GEN 0492 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST prik5.lst:459 N_GEN 0493 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE prik5.be:429 ------ ПЕЧАТЬ ------*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100111163
    emit_word(W_0169, f);
    // --- WORD 0170 @ 020252 ---
// GENERATED/FROM-LST prik5.lst:460 N_GEN 0494 КОМАНДА 01 015 0356 20356 ИЛИ
// =П’5СВМ 0’
// GENERATED/FROM-LST prik5.lst:461 N_GEN 0495 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0415035634000615
    emit_word(W_0170, f);
    // --- WORD 0171 @ 020253 ---
// GENERATED/FROM-LST prik5.lst:462 N_GEN 0496 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik5.lst:463 N_GEN 0497 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132700120162
    emit_word(W_0171, f);
    // --- WORD 0172 @ 020254 ---
// GENERATED/FROM-LST prik5.lst:464 N_GEN 0498 КОМАНДА 01 26 00260 20260 ПО
// СВМ00
// GENERATED/FROM-LST prik5.lst:465 N_GEN 0499 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660026000100000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 020255 ---
// GENERATED/FROM-LST prik5.lst:466 N_GEN 0500 КОМАНДА 01 000 0324 20324 ЗП Р
// GENERATED/FROM-LST prik5.lst:467 N_GEN 0501 КОМАНДА 07 010 0000 СЧ ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400032434100615
    emit_word(W_0173, f);
    // --- WORD 0174 @ 020256 ---
// GENERATED/FROM-LST prik5.lst:468 N_GEN 0502 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/FROM-LST prik5.lst:471 N_GEN 0503 КОМАНДА 00 012 0137  НТЖ   Е20
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015013700120137
    emit_word(W_0174, f);
    // --- WORD 0175 @ 020257 ---
// GENERATED/FROM-LST prik5.lst:472 N_GEN 0504 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// ВМЕСТО М - Д
// GENERATED/FROM-LST prik5.lst:473 N_GEN 0505 КОМАНДА 01 30 00261 20261 ПБ
// ПЕЧСВ0
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061507000261
    emit_word(W_0175, f);
    // === SECTION: СВМ00 ===
    // --- WORD 0176 @ 020260 ---
// GENERATED/FROM-LST prik5.lst:474 N_GEN 0506 КОМАНДА 01 000 0325 20325 СВМ00
// ЗП Р1
// GENERATED/FROM-LST prik5.lst:475 N_GEN 0507 КОМАНДА 01 000 0326 20326 ЗП Р2
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032504000326
    emit_word(W_0176, f);
    // === SECTION: ПЕЧСВ0 ===
    // --- WORD 0177 @ 020261 ---
// GENERATED/FROM-LST prik5.lst:476 N_GEN 0508 КОМАНДА 02 24 00002 ПЕЧСВ0 УИА
// 2(М2)
// GENERATED/FROM-LST prik5.lst:477 N_GEN 0509 КОМАНДА 10 24 77776 УИА -2(М10)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1240000242477776
    emit_word(W_0177, f);
    // === SECTION: ПЕЧСВ ===
    // --- WORD 0178 @ 020262 ---
// GENERATED/FROM-LST prik5.lst:478 N_GEN 0510 КОМАНДА 06 25 00001 ПЕЧСВ СЛИА
// 1(М6)
// GENERATED/FROM-LST prik5.lst:479 N_GEN 0511 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3250000112200000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 020263 ---
// GENERATED/FROM-LST prik5.lst:480 N_GEN 0512 КОМАНДА 01 010 0324 20324 СЧ Р
// GENERATED/FROM-LST prik5.lst:481 N_GEN 0513 КОМАНДА 01 26 00314 20314 ПО
// ПЕЧСВ3
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032406600314
    emit_word(W_0179, f);
    // --- WORD 0180 @ 020264 ---
// GENERATED/FROM-LST prik5.lst:482 N_GEN 0514 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST prik5.lst:483 N_GEN 0515 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400015
    emit_word(W_0180, f);
    // --- WORD 0181 @ 020265 ---
// GENERATED/FROM-LST prik5.lst:486 N_GEN 0518 КОМАНДА 01 22 00335 20335 МОДА
// К+2
// GENERATED/FROM-LST prik5.lst:487 N_GEN 0519 КОМАНДА 10 013 0000  СЛЦ   (М10)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620033540130000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 020266 ---
// GENERATED/FROM-LST prik5.lst:488 N_GEN 0520 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST prik5.lst:489 N_GEN 0521 КОМАНДА 01 021 0357 20357 РЗБ
// =П’000770’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036002604210357
    emit_word(W_0182, f);
    // --- WORD 0183 @ 020267 ---
// GENERATED/FROM-LST prik5.lst:490 N_GEN 0522 КОМАНДА 01 015 0360 20360 ИЛИ
// =М40В’143’М32В’143’П’ 00К’
// GENERATED/FROM-LST prik5.lst:491 N_GEN 0523 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415036032200000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 020270 ---
// GENERATED/FROM-LST prik5.lst:492 N_GEN 0524 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:495 N_GEN 0527 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik5.be:465 ------------
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061512200000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 020271 ---
// GENERATED/FROM-LST prik5.lst:496 N_GEN 0528 КОМАНДА 01 010 0324 20324 СЧ Р
// GENERATED/FROM-LST prik5.lst:497 N_GEN 0529 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032412200000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 020272 ---
// GENERATED/FROM-LST prik5.lst:498 N_GEN 0530 КОМАНДА 01 011 0327 20327 И РР
// GENERATED/FROM-LST prik5.lst:499 N_GEN 0531 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0411032764110102
    emit_word(W_0186, f);
    // --- WORD 0187 @ 020273 ---
// GENERATED/FROM-LST prik5.lst:500 N_GEN 0532 КОМАНДА 01 27 00312 20312 ПЕ
// ПЕЧСВВ
// GENERATED/FROM-LST prik5.lst:502 N_GEN 0534 КОМАНДА 06 22 00000 МОДА (М6)
// ГАСИМ "Б"
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670031232200000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 020274 ---
// GENERATED/FROM-LST prik5.lst:503 N_GEN 0535 КОМАНДА 07 010 0000 СЧ ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik5.lst:504 N_GEN 0536 КОМАНДА 00 011 0000  И     Е48П9
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П9=001415 +extra 10000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061500111415
    emit_word(W_0188, f);
    // --- WORD 0189 @ 020275 ---
// GENERATED/FROM-LST prik5.lst:505 N_GEN 0537 КОМАНДА 07 015 0000 ИЛИ
// ПУСТО1-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПУСТО1=010671 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415067102200000
    emit_word(W_0189, f);
    // === SECTION: ПЕЧСВС ===
    // --- WORD 0190 @ 020276 ---
// GENERATED/FROM-LST prik5.lst:507 N_GEN 0538 КОМАНДА 06 22 00000 ПЕЧСВС МОДА
// (М6)
// GENERATED/FROM-LST prik5.lst:508 N_GEN 0539 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3220000034000615
    emit_word(W_0190, f);
    // === SECTION: ПЕЧСВ1 ===
    // --- WORD 0191 @ 020277 ---
// GENERATED/FROM-LST prik5.lst:510 N_GEN 0541 КОМАНДА 02 22 00000 ПЕЧСВ1 МОДА
// (М2) ГАШ
// GENERATED/FROM-LST prik5.lst:511 N_GEN 0542 КОМАНДА 01 010 0324 20324 СЧ Р
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000004100324
    emit_word(W_0191, f);
    // --- WORD 0192 @ 020300 ---
// GENERATED/FROM-LST prik5.lst:512 N_GEN 0543 КОМАНДА 15 012 0102 НТЖ
// Е48-1(М15)
// GENERATED/FROM-LST prik5.lst:513 N_GEN 0544 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6412010212200000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 020301 ---
// GENERATED/FROM-LST prik5.lst:514 N_GEN 0545 КОМАНДА 01 000 0324 20324 ЗП Р
// GENERATED/FROM-LST prik5.lst:515 N_GEN 0546 КОМАНДА 01 22 00314 20314 МОДА
// ПЕЧСВ3
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032406200314
    emit_word(W_0193, f);
    // --- WORD 0194 @ 020302 ---
// GENERATED/FROM-LST prik5.lst:516 N_GEN 0547 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST prik5.lst:517 N_GEN 0548 КОМАНДА 01 26 00306 20306 ПО
// ПЕЧАТЬ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640000006600306
    emit_word(W_0194, f);
    // --- WORD 0195 @ 020303 ---
// GENERATED/FROM-LST prik5.lst:519 N_GEN 0550 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST prik5.lst:520 N_GEN 0551 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000600120156
    emit_word(W_0195, f);
    // --- WORD 0196 @ 020304 ---
// GENERATED/FROM-LST prik5.lst:521 N_GEN 0552 КОМАНДА 01 22 00262 20262 МОДА
// ПЕЧСВ
// GENERATED/FROM-LST prik5.lst:522 N_GEN 0553 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620026276400000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 020305 ---
// GENERATED/FROM-LST prik5.lst:523 N_GEN 0554 КОМАНДА 01 27 00262 20262 ПЕ
// ПЕЧСВ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670026202200000
    emit_word(W_0197, f);
    // === SECTION: ПЕЧАТЬ ===
    // --- WORD 0198 @ 020306 ---
// GENERATED/FROM-LST prik5.lst:525 N_GEN 0555 КОМАНДА 06 25 00001 ПЕЧАТЬ СЛИА
// 1(М6)
// GENERATED/FROM-LST prik5.lst:526 N_GEN 0556 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3250000100100163
    emit_word(W_0198, f);
    // --- WORD 0199 @ 020307 ---
// GENERATED/FROM-LST prik5.lst:527 N_GEN 0557 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST prik5.lst:528 N_GEN 0558 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3220000034000615
    emit_word(W_0199, f);
    // --- WORD 0200 @ 020310 ---
// GENERATED/FROM-LST prik5.lst:529 N_GEN 0559 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST prik5.lst:530 N_GEN 0560 КОМАНДА 16 24 0000 УИА
// ПОЛЕ-П(М16)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3240000072400615
    emit_word(W_0200, f);
    // --- WORD 0201 @ 020311 ---
// GENERATED/FROM-LST prik5.lst:531 N_GEN 0561 КОМАНДА 01 000 0332 20332 ЗП
// ПРИЗН2 ПРИЗН: БЫЛА ХОТЯ БЫ ОДНА ВЫДАЧА
// GENERATED/FROM-LST prik5.lst:532 N_GEN 0562 КОМАНДА 07 30 0000 ПБ ЗВР2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400033237000715
    emit_word(W_0201, f);
    // === SECTION: ПЕЧСВВ ===
    // --- WORD 0202 @ 020312 ---
// GENERATED/FROM-LST prik5.lst:536 N_GEN 0564 КОМАНДА 07 010 0000 ПЕЧСВВ СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST prik5.lst:537 N_GEN 0565 КОМАНДА 01 27 00277 20277 ПЕ
// ПЕЧСВ1 БЕЗ ЗАНЯТЫХ
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132606700277
    emit_word(W_0202, f);
    // --- WORD 0203 @ 020313 ---
// GENERATED/FROM-LST prik5.lst:538 N_GEN 0566 КОМАНДА 07 010 0000 СЧ
// ПУСТО-П(М7)
// GENERATED/FROM-LST prik5.lst:539 N_GEN 0567 КОМАНДА 01 30 00276 20276 ПБ
// ПЕЧСВС
// GENERATED/N2 L: +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410067007000276
    emit_word(W_0203, f);
    // === SECTION: ПЕЧСВ3 ===
    // --- WORD 0204 @ 020314 ---
// GENERATED/FROM-LST prik5.lst:542 N_GEN 0570 КОМАНДА 01 22 00317 20317 ПЕЧСВ3
// МОДА ПЕЧСВ4
// GENERATED/FROM-LST prik5.lst:543 N_GEN 0571 КОМАНДА 02 34 00000  ПИО   (М2)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620031713400000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 020315 ---
// GENERATED/FROM-LST prik5.lst:544 N_GEN 0572 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST prik5.lst:545 N_GEN 0573 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257777742500001
    emit_word(W_0205, f);
    // --- WORD 0206 @ 020316 ---
// GENERATED/FROM-LST prik5.lst:546 N_GEN 0574 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST prik5.lst:547 N_GEN 0575 КОМАНДА 01 30 00262 20262 ПБ
// ПЕЧСВ
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000007000262
    emit_word(W_0206, f);
    // === SECTION: ПЕЧСВ4 ===
    // --- WORD 0207 @ 020317 ---
// GENERATED/FROM-LST prik5.lst:549 N_GEN 0577 КОМАНДА 01 010 0332 20332 ПЕЧСВ4
// СЧ ПРИЗН2
// GENERATED/FROM-LST prik5.lst:550 N_GEN 0578 КОМАНДА 07 27 0000 ПЕ ПР1А-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410033236700514
    emit_word(W_0207, f);
    // --- WORD 0208 @ 020320 ---
// GENERATED/FROM-LST prik5.lst:551 N_GEN 0579 КОМАНДА 07 30 0000 ПБ ТНЕТ-П(М7)
// С:НЕТ
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700043402200000
    emit_word(W_0208, f);
    // === SECTION: ЗАХ ===
    // --- WORD 0209 @ 020321 ---
// GENERATED/FROM-LST prik5.lst:553 N_GEN 0580 КОМАНДА 04 010 0103 ЗАХ СЧ
// Е16-32(М4)
// GENERATED/FROM-LST prik5.lst:554 N_GEN 0581 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2010010372200000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 020322 ---
// GENERATED/FROM-LST prik5.lst:555 N_GEN 0582 КОМАНДА 01 015 0324 20324 ИЛИ Р
// GENERATED/FROM-LST prik5.lst:556 N_GEN 0583 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415032472200000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 020323 ---
// GENERATED/FROM-LST prik5.lst:557 N_GEN 0584 КОМАНДА 01 000 0324 20324 ЗП Р
// GENERATED/FROM-LST prik5.lst:558 N_GEN 0585 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032453000000
    emit_word(W_0211, f);
    // === SECTION: Р ===
    // --- WORD 0212 @ 020324 ---
// COMMENT-SOURCE prik5.be:529 КОНСТАНТЫ
// COMMENT-SOURCE prik5.be:530 ----------
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // === SECTION: Р1 ===
    // --- WORD 0213 @ 020325 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // === SECTION: КЛ ===
    // --- WORD 0214 @ 020326 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // === SECTION: СЧЕТЧ ===
    // --- WORD 0215 @ 020327 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // === SECTION: ПР1 ===
    // --- WORD 0216 @ 020330 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // === SECTION: НЕУСТБ ===
    // --- WORD 0217 @ 020331 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // === SECTION: ПР ===
    // --- WORD 0218 @ 020332 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // === SECTION: К ===
    // --- WORD 0219 @ 020333 ---
// GENERATED/FROM-LST prik5.lst:574 N_GEN 0601 КОМАНДА 0000000000 000037 К КОНД
// В’37’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000037
    emit_word(W_0219, f);
    // --- WORD 0220 @ 020334 ---
// GENERATED/FROM-LST prik5.lst:575 N_GEN 0602 КОМАНДА 0000000000 007777 КОНД
// В’7777’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000007777
    emit_word(W_0220, f);
    // === SECTION: П27 ===
    // --- WORD 0221 @ 020335 ---
// GENERATED/FROM-LST prik5.lst:576 N_GEN 0603 КОМАНДА 0000000000 000027 П27
// КОНД В’27’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000027
    emit_word(W_0221, f);
    // === SECTION: ТИНФ3 ===
    // --- WORD 0222 @ 020336 ---
// GENERATED/FROM-LST prik5.lst:580 N_GEN 0607 КОМАНДА 0040003700 000017 ТИНФ3
// КОНД П’20:00 ’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0040003700000017
    emit_word(W_0222, f);
    // === SECTION: НПЛЮС ===
    // --- WORD 0223 @ 020337 ---
// GENERATED/FROM-LST prik5.lst:581 N_GEN 0608 КОМАНДА 0360000000 000017 НПЛЮС
// КОНД П’ 0000 ’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360000000000017
    emit_word(W_0223, f);
    // --- WORD 0224 @ 020340 ---
// GENERATED/FROM-LST prik5.lst:582 N_GEN 0609 КОМАНДА 0360000000 000016 КОНД П’
// 0000.’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360000000000016
    emit_word(W_0224, f);
    // --- WORD 0225 @ 020341 ---
// GENERATED/FROM-LST prik5.lst:583 N_GEN 0610 КОМАНДА 0240000000 000017 КОНД
// П’+0000 ’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0240000000000017
    emit_word(W_0225, f);
    // --- WORD 0226 @ 020342 ---
// GENERATED/FROM-LST prik5.lst:584 N_GEN 0611 КОМАНДА 0240000000 000016 КОНД
// П’+0000.’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0240000000000016
    emit_word(W_0226, f);
    // === SECTION: ТМЛ ===
    // --- WORD 0227 @ 020343 ---
// GENERATED/FROM-LST prik5.lst:585 N_GEN 0612 КОМАНДА 3066154303 626043 ТМЛ
// КОНД М40В’143’М32В’143’М24В’143’П’ МГ’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3066154303626043
    emit_word(W_0227, f);
    // === SECTION: ТГОТЗ ===
    // --- WORD 0228 @ 020344 ---
// GENERATED/FROM-LST prik5.lst:586 N_GEN 0613 КОМАНДА 0046154330 661543 ТГОТЗ
// КОНД М40П’2’М32В’143’М24В’143’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0046154330661543
    emit_word(W_0228, f);
    // === SECTION: ТСИС ===
    // --- WORD 0229 @ 020345 ---
// GENERATED/FROM-LST prik5.lst:587 N_GEN 0614 КОМАНДА 0363045014 261426 ТСИС
// КОНД П’ СИС0;’М8В’143’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0363045014261426
    emit_word(W_0229, f);
    // === SECTION: ТУПР ===
    // --- WORD 0230 @ 020346 ---
// GENERATED/FROM-LST prik5.lst:588 N_GEN 0615 КОМАНДА 0363145714 061426 ТУПР
// КОНД П’ УПР0;’М8В’143’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0363145714061426
    emit_word(W_0230, f);
    // === SECTION: ТАРХ ===
    // --- WORD 0231 @ 020347 ---
// GENERATED/FROM-LST prik5.lst:589 N_GEN 0616 КОМАНДА 0362006015 261426 ТАРХ
// КОНД П’ АРХ0;’М8В’143’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362006015261426
    emit_word(W_0231, f);
    // === SECTION: П1770 ===
    // --- WORD 0232 @ 020350 ---
// GENERATED/FROM-LST prik5.lst:590 N_GEN 0617 КОМАНДА 0000000101 603400 П1770
// КОНД П’1770’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000101603400
    emit_word(W_0232, f);
    // === SECTION: Л143 ===
    // --- WORD 0233 @ 020351 ---
// GENERATED/FROM-LST prik5.lst:591 N_GEN 0618 КОМАНДА 3060000000 000000 Л143
// КОНД М40В’143’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3060000000000000
    emit_word(W_0233, f);
    // === SECTION: В36 ===
    // --- WORD 0234 @ 020352 ---
// GENERATED/FROM-LST prik5.lst:592 N_GEN 0619 КОМАНДА 0000000000 000036 В36
// КОНД В’36’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000036
    emit_word(W_0234, f);
    // --- WORD 0235 @ 020353 ---
// GENERATED/FROM-LST prik5.lst:593 N_GEN 0620 КОМАНДА 2000000000 100000 Е47Е16
// КОНД М46В’1’М15В’1’
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2000000000100000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 020354 ---
// COMMENT-SOURCE prik5.be:562 ЭКВИВ,ВХОД,ВНЕШ
// COMMENT-SOURCE prik5.be:563 ---------------
// PROVENANCE lst-data LST-PROVED  OBJECT 3066154303600000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 020355 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3060540000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 020356 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0123044213007400
    emit_word(W_0238, f);
    // --- WORD 0239 @ 020357 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001603400
    emit_word(W_0239, f);
    // --- WORD 0240 @ 020360 ---
// GENERATED/FROM-LST: no prik5.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3066141700000052
    emit_word(W_0240, f);
    fclose(f);
    return 0;
}
