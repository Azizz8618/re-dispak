// dudka_readable.c - editable C source for ДУДКА (batchF).
// DEFERRED R2: текст перенесён, тест не PASS (R2 по указанию пользователя).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/dudka.lst
// SHA256 LST : 7aaa32ddcf0474887da405e89b58877e5e4758b84620b2e6c2c4b2ce2012907a
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/dudka.be
// SHA256 BE  : fc8277239d695a8cf586b3761148beec4acdaec867caa31b2382b279fe5ee518
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/dudka.be.tab
// SHA256 TAB : 4d0be4b2c4be50f08c2e99e408d0685abf555973f7549ce3691eb5d55a1ea08e
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/dudka.from_nano.bin
// SHA256 REF : dc0879d1afb2859b446d5140e168911c5f9e344ec3897e151b8c10f1e59c1f0c
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00172 (122 words, 732 bytes), base 010000(8), src 'dudka'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: dudka.lst / dudka.be; owner/address from dudka.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/dudka.readable.c.bin";
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_I16 = "И16"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_BNSO = "БНСО"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_OBVNP1 = "ОБВНП1"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_BMV1 = "БМВ1"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ДИСП70; dudka.be ВНЕШ
static const char *SYM_VDUDKU = "ВДУДКУ"; // owner БЕНСОН; dudka.be ВНЕШ
static const char *SYM_OSHIBKA = "ОШИБКА"; // owner БЕНСОН; dudka.be ВНЕШ
static const char *TEXT_00 = "+ 4 _ ― 0^ _";
// N_GEN 0148 dudka.lst:95 OBJECT 0240200026300000 [LST-PROVED]
static const char *TEXT_01 = "_ 0^ _ + _ 3";
// N_GEN 0151 dudka.lst:98 OBJECT 0010000002400003 [LST-PROVED]
static const char *TEXT_02 = "9 _ _ \"^ 9^ ⩽";
// N_GEN 0171 dudka.lst:118 OBJECT 0220000067104516 [LST-TESTED]
static const char *TEXT_03 = "⊃ F . 9 _ _";
// N_GEN 0173 dudka.lst:120 OBJECT 2444001602200000 [LST-PROVED]
static const char *TEXT_04 = "(^ F . _ 0^ _";
// N_GEN 0185 dudka.lst:133 OBJECT 4444001600100000 [LST-PROVED]
static const char *TEXT_05 = "9 _ _ \"^ 9^ ⩽";
// N_GEN 0187 dudka.lst:135 OBJECT 0220000067104516 [LST-TESTED]
static const char *TEXT_06 = "⊃ F . 9 _ _";
// N_GEN 0189 dudka.lst:137 OBJECT 2444001602200000 [LST-PROVED]
static const char *TEXT_07 = "(^ F . _ 8^ )";
// N_GEN 0200 dudka.lst:151 OBJECT 4444001600104023 [LST-TESTED]
static const char *TEXT_08 = "_ А G _ 8 )";
// N_GEN 0206 dudka.lst:157 OBJECT 0002010100004023 [LST-TESTED]
static const char *TEXT_09 = "_ А R 2 А ,";
// N_GEN 0217 dudka.lst:169 OBJECT 0002010700420015 [LST-PROVED]
static const char *TEXT_10 = "_ 0^ _ _ А ≠";
// N_GEN 0229 dudka.lst:181 OBJECT 0010000000020034 [LST-PROVED]
static const char *TEXT_11 = "_ 0^ ◇ _ А ≠";
// N_GEN 0231 dudka.lst:183 OBJECT 0010012700020034 [LST-PROVED]
static const char *TEXT_12 = "_ 0^ _ _ А ≠";
// N_GEN 0233 dudka.lst:185 OBJECT 0010000000020034 [LST-PROVED]
static const char *TEXT_13 = "_ 0^ _ _ А ≠";
// N_GEN 0237 dudka.lst:189 OBJECT 0010000000020034 [LST-PROVED]
static const char *TEXT_14 = "_ 0^ ◇ _ А ≠";
// N_GEN 0239 dudka.lst:191 OBJECT 0010012700020034 [LST-PROVED]
static const char *TEXT_15 = "_ 0^ _ _ А ≠";
// N_GEN 0241 dudka.lst:193 OBJECT 0010000000020034 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: dudka.lst КОМАНДА/N ГЕН; dudka.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 122 // ДЛИНА ПРОГ=00172
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; dudka.be ВНЕШ
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; dudka.be ВНЕШ
static const int A_003307_BNSO = 1735;
// 0003307(8) БНСО owner ДИСП70; dudka.be ВНЕШ
static const int A_003765_OBVNP1 = 2037;
// 0003765(8) ОБВНП1 owner ДИСП70; dudka.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; dudka.be ВНЕШ
static const int A_004367_BMV1 = 2295;
// 0004367(8) БМВ1 owner ДИСП70; dudka.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; dudka.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; dudka.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; dudka.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ДИСП70; dudka.be ВНЕШ
static const int A_010135_VDUDKU = 4189;
// 0010135(8) ВДУДКУ owner БЕНСОН; dudka.be ВНЕШ
static const int A_010251_OSHIBKA = 4265;
// 0010251(8) ОШИБКА owner БЕНСОН; dudka.be ВНЕШ
static const long long W_0000 = 10474484269056;
// N_GEN 0133 dudka.lst:78 OBJECT 0230330772400000 [LST-TESTED] N2 L:
// +ДИСП70/БНСО=003307 +extra 00000
static const long long W_0001 = 45629805592575;
// N_GEN 0144 dudka.lst:91 OBJECT 1230000426477777 [LST-PROVED]
static const long long W_0002 = 11012302012416;
// N_GEN 0148 dudka.lst:95 OBJECT 0240200026300000 [LST-PROVED]
static const long long W_0003 = 549756469251;
// N_GEN 0151 dudka.lst:98 OBJECT 0010000002400003 [LST-PROVED]
static const long long W_0004 = 246292431306831;
// N_GEN 0154 dudka.lst:101 OBJECT 7000015470200117 [LST-PROVED]
static const long long W_0005 = 258386455236688;
// N_GEN 0158 dudka.lst:105 OBJECT 7260011070210120 [LST-PROVED]
static const long long W_0006 = 247185935433844;
// N_GEN 0161 dudka.lst:108 OBJECT 7015016570000164 [LST-PROVED]
static const long long W_0007 = 246842172497990;
// N_GEN 0163 dudka.lst:110 OBJECT 7010015400360106 [LST-PROVED]
static const long long W_0008 = 247391456399440;
// N_GEN 0165 dudka.lst:112 OBJECT 7020011770210120 [LST-PROVED]
static const long long W_0009 = 247185935433843;
// N_GEN 0167 dudka.lst:114 OBJECT 7015016570000163 [LST-PROVED]
static const long long W_0010 = 549770641413;
// N_GEN 0169 dudka.lst:116 OBJECT 0010000070440005 [LST-PROVED]
static const long long W_0011 = 9895619103054;
// N_GEN 0171 dudka.lst:118 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0012 = 90435066855424;
// N_GEN 0173 dudka.lst:120 OBJECT 2444001602200000 [LST-PROVED]
static const long long W_0013 = 2062538506353;
// N_GEN 0176 dudka.lst:124 OBJECT 0036007070000161 [LST-PROVED]
static const long long W_0014 = 246292483792958;
// N_GEN 0178 dudka.lst:126 OBJECT 7000016000360076 [LST-PROVED]
static const long long W_0015 = 247185918656628;
// N_GEN 0180 dudka.lst:128 OBJECT 7015016470000164 [LST-PROVED]
static const long long W_0016 = 757557135998;
// N_GEN 0182 dudka.lst:130 OBJECT 0013014173105176 [LST-TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0017 = 160803810476032;
// N_GEN 0185 dudka.lst:133 OBJECT 4444001600100000 [LST-PROVED]
static const long long W_0018 = 9895619103054;
// N_GEN 0187 dudka.lst:135 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0019 = 90435066855424;
// N_GEN 0189 dudka.lst:137 OBJECT 2444001602200000 [LST-PROVED]
static const long long W_0020 = 2062538506354;
// N_GEN 0192 dudka.lst:141 OBJECT 0036007070000162 [LST-PROVED]
static const long long W_0021 = 2062639222899;
// N_GEN 0194 dudka.lst:143 OBJECT 0036007670150163 [LST-PROVED]
static const long long W_0022 = 246292534046817;
// N_GEN 0196 dudka.lst:145 OBJECT 7000016300130141 [LST-PROVED]
static const long long W_0023 = 9895620151934;
// N_GEN 0198 dudka.lst:147 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0024 = 160803810478099;
// N_GEN 0200 dudka.lst:151 OBJECT 4444001600104023 [LST-TESTED] N2 R:
// +ДИСП70/ОБВНП1=003765 +literal 00036 +extra 00000
static const long long W_0025 = 246291911180366;
// N_GEN 0204 dudka.lst:155 OBJECT 7000011570100116 [LST-PROVED]
static const long long W_0026 = 138529474579;
// N_GEN 0206 dudka.lst:157 OBJECT 0002010100004023 [LST-TESTED] N2 R:
// +ДИСП70/ОБВНП1=003765 +literal 00036 +extra 00000
static const long long W_0027 = 117097871507456;
// N_GEN 0209 dudka.lst:160 OBJECT 3247777102200000 [LST-PROVED]
static const long long W_0028 = 105553248976924;
// N_GEN 0211 dudka.lst:163 OBJECT 3000000772200034 [LST-PROVED]
static const long long W_0029 = 122595560815617;
// N_GEN 0213 dudka.lst:165 OBJECT 3370000066476001 [LST-PROVED]
static const long long W_0030 = 138630275085;
// N_GEN 0217 dudka.lst:169 OBJECT 0002010700420015 [LST-PROVED]
static const long long W_0031 = 246292433371250;
// N_GEN 0219 dudka.lst:171 OBJECT 7000015500100162 [LST-PROVED]
static const long long W_0032 = 246292450148352;
// N_GEN 0221 dudka.lst:173 OBJECT 7000015600100000 [LST-PROVED]
static const long long W_0033 = 246291862921244;
// N_GEN 0223 dudka.lst:175 OBJECT 7000011300020034 [LST-PROVED]
static const long long W_0034 = 246842340155420;
// N_GEN 0227 dudka.lst:179 OBJECT 7010016600020034 [LST-PROVED]
static const long long W_0035 = 549755822108;
// N_GEN 0229 dudka.lst:181 OBJECT 0010000000020034 [LST-PROVED]
static const long long W_0036 = 551215439900;
// N_GEN 0231 dudka.lst:183 OBJECT 0010012700020034 [LST-PROVED]
static const long long W_0037 = 549755822108;
// N_GEN 0233 dudka.lst:185 OBJECT 0010000000020034 [LST-PROVED]
static const long long W_0038 = 246842373709852;
// N_GEN 0235 dudka.lst:187 OBJECT 7010017000020034 [LST-PROVED]
static const long long W_0039 = 549755822108;
// N_GEN 0237 dudka.lst:189 OBJECT 0010000000020034 [LST-PROVED]
static const long long W_0040 = 551215439900;
// N_GEN 0239 dudka.lst:191 OBJECT 0010012700020034 [LST-PROVED]
static const long long W_0041 = 549755822108;
// N_GEN 0241 dudka.lst:193 OBJECT 0010000000020034 [LST-PROVED]
static const long long W_0042 = 246842390487068;
// N_GEN 0243 dudka.lst:195 OBJECT 7010017100020034 [LST-PROVED]
static const long long W_0043 = 551397656837;
// N_GEN 0245 dudka.lst:197 OBJECT 0010014167104405 [LST-TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0044 = 2336697091215;
// N_GEN 0249 dudka.lst:201 OBJECT 0042001600002217 [LST-TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0045 = 133042476449792;
// N_GEN 0251 dudka.lst:203 OBJECT 3620013543100000 [LST-TESTED] N2 L:
// +БЕНСОН/ВДУДКУ=010135 -БЕНСОН/БЕНСОН=010000 +extra 00000
static const long long W_0046 = 549770494028;
// N_GEN 0255 dudka.lst:207 OBJECT 0010000070000114 [LST-PROVED]
static const long long W_0047 = 10995181322315;
// N_GEN 0257 dudka.lst:209 OBJECT 0240000370100113 [LST-PROVED]
static const long long W_0048 = 757841526859;
// N_GEN 0259 dudka.lst:211 OBJECT 0013016270000113 [LST-PROVED]
static const long long W_0049 = 256737842069619;
// N_GEN 0261 dudka.lst:215 OBJECT 7230015770100163 [LST-PROVED]
static const long long W_0050 = 757439496303;
// N_GEN 0263 dudka.lst:217 OBJECT 0013013272300157 [LST-PROVED]
static const long long W_0051 = 246292548829194;
// N_GEN 0265 dudka.lst:219 OBJECT 7000016370440012 [LST-PROVED]
static const long long W_0052 = 256737842626675;
// N_GEN 0267 dudka.lst:221 OBJECT 7230015772200163 [LST-PROVED]
static const long long W_0053 = 239693550357118;
// N_GEN 0269 dudka.lst:223 OBJECT 6640000073105176 [LST-TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0054 = 178395997143043;
// N_GEN 0272 dudka.lst:226 OBJECT 5044001602400003 [LST-PROVED]
static const long long W_0055 = 549789405251;
// N_GEN 0274 dudka.lst:228 OBJECT 0010000200110103 [LST-PROVED]
static const long long W_0056 = 258935976132684;
// N_GEN 0276 dudka.lst:230 OBJECT 7270007270100114 [LST-PROVED]
static const long long W_0057 = 258385986191406;
// N_GEN 0278 dudka.lst:232 OBJECT 7260005473000056 [LST-PROVED]
static const long long W_0058 = 246841620824064;
// N_GEN 0281 dudka.lst:235 OBJECT 7010011310000000 [LST-PROVED]
static const long long W_0059 = 551397656847;
// N_GEN 0283 dudka.lst:237 OBJECT 0010014167104417 [LST-TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0060 = 549755822108;
// N_GEN 0286 dudka.lst:240 OBJECT 0010000000020034 [LST-PROVED]
static const long long W_0061 = 246842340155420;
// N_GEN 0288 dudka.lst:242 OBJECT 7010016600020034 [LST-PROVED]
static const long long W_0062 = 246842256384062;
// N_GEN 0290 dudka.lst:244 OBJECT 7010016100360076 [LST-PROVED]
static const long long W_0063 = 894978263374;
// N_GEN 0292 dudka.lst:246 OBJECT 0015014067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0064 = 90435066855424;
// N_GEN 0294 dudka.lst:248 OBJECT 2444001602200000 [LST-PROVED]
static const long long W_0065 = 246842273161278;
// N_GEN 0297 dudka.lst:252 OBJECT 7010016200360076 [LST-PROVED]
static const long long W_0066 = 894978263374;
// N_GEN 0299 dudka.lst:254 OBJECT 0015014067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0067 = 90435080978509;
// N_GEN 0301 dudka.lst:256 OBJECT 2444001670100115 [LST-PROVED]
static const long long W_0068 = 138529474579;
// N_GEN 0303 dudka.lst:258 OBJECT 0002010100004023 [LST-TESTED] N2 R:
// +ДИСП70/ОБВНП1=003765 +literal 00036 +extra 00000
static const long long W_0069 = 117097888284672;
// N_GEN 0305 dudka.lst:260 OBJECT 3247777202200000 [LST-PROVED]
static const long long W_0070 = 48824390;
// N_GEN 0307 dudka.lst:263 OBJECT 0000000272200106 [LST-PROVED]
static const long long W_0071 = 122595546505287;
// N_GEN 0309 dudka.lst:265 OBJECT 3370000000020107 [LST-PROVED]
static const long long W_0072 = 2336546218046;
// N_GEN 0312 dudka.lst:268 OBJECT 0042000500360076 [LST-PROVED]
static const long long W_0073 = 133043756597248;
// N_GEN 0314 dudka.lst:270 OBJECT 3620025166400000 [LST-TESTED] N2 L:
// +БЕНСОН/ОШИБКА=010251 -БЕНСОН/БЕНСОН=010000 +extra 00000
static const long long W_0074 = 13234103451648;
// N_GEN 0316 dudka.lst:272 OBJECT 0300451602200000 [LST-TESTED] N2 L:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0075 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0076 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0077 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0078 = 10474469720145;
// N_GEN 0324 dudka.lst:283 OBJECT 0230330703000121 [LST-TESTED] N2 L:
// +ДИСП70/БНСО=003307 +extra 00000
static const long long W_0079 = 63;
// N_GEN 0326 dudka.lst:285 OBJECT 0000000000000077 [LST-PROVED]
static const long long W_0080 = 3848290698112;
// N_GEN 0327 dudka.lst:286 OBJECT 0070000000001600 [LST-PROVED]
static const long long W_0081 = 10474484269056;
// N_GEN 0333 dudka.lst:292 OBJECT 0230330772400000 [LST-TESTED] N2 L:
// +ДИСП70/БНСО=003307 +extra 00000
static const long long W_0082 = 549755822108;
// N_GEN 0335 dudka.lst:294 OBJECT 0010000000020034 [LST-PROVED]
static const long long W_0083 = 246842356932636;
// N_GEN 0337 dudka.lst:296 OBJECT 7010016700020034 [LST-PROVED]
static const long long W_0084 = 549755822108;
// N_GEN 0339 dudka.lst:298 OBJECT 0010000000020034 [LST-PROVED]
static const long long W_0085 = 246842340155420;
// N_GEN 0341 dudka.lst:300 OBJECT 7010016600020034 [LST-PROVED]
static const long long W_0086 = 549755822108;
// N_GEN 0343 dudka.lst:302 OBJECT 0010000000020034 [LST-PROVED]
static const long long W_0087 = 246842390487068;
// N_GEN 0345 dudka.lst:304 OBJECT 7010017100020034 [LST-PROVED]
static const long long W_0088 = 140138053739;
// N_GEN 0347 dudka.lst:306 OBJECT 0002024070200153 [LST-PROVED]
static const long long W_0089 = 256737824866304;
// N_GEN 0349 dudka.lst:308 OBJECT 7230015666400000 [LST-PROVED]
static const long long W_0090 = 256188002238464;
// N_GEN 0351 dudka.lst:310 OBJECT 7220015267500000 [LST-PROVED]
static const long long W_0091 = 2063075430508;
// N_GEN 0353 dudka.lst:312 OBJECT 0036013070150154 [LST-PROVED]
static const long long W_0092 = 256737810186240;
// N_GEN 0355 dudka.lst:314 OBJECT 7230015576400000 [LST-PROVED]
static const long long W_0093 = 256737859863551;
// N_GEN 0357 dudka.lst:316 OBJECT 7230016074001777 [LST-PROVED]
static const long long W_0094 = 256187954069504;
// N_GEN 0359 dudka.lst:318 OBJECT 7220014777700000 [LST-PROVED]
static const long long W_0095 = 551683096652;
// N_GEN 0361 dudka.lst:320 OBJECT 0010016270000114 [LST-PROVED]
static const long long W_0096 = 246842222747762;
// N_GEN 0363 dudka.lst:322 OBJECT 7010015700120162 [LST-PROVED]
static const long long W_0097 = 246292482195567;
// N_GEN 0365 dudka.lst:324 OBJECT 7000015772300157 [LST-PROVED]
static const long long W_0098 = 246842270941296;
// N_GEN 0367 dudka.lst:326 OBJECT 7010016170000160 [LST-PROVED]
static const long long W_0099 = 551064490276;
// N_GEN 0369 dudka.lst:328 OBJECT 0010011600150444 [LST-TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 50000
static const long long W_0100 = 4913659933;
// N_GEN 0371 dudka.lst:330 OBJECT 0000044470100035 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0101 = 246292433371250;
// N_GEN 0373 dudka.lst:332 OBJECT 7000015500100162 [LST-PROVED]
static const long long W_0102 = 246292450904193;
// N_GEN 0375 dudka.lst:334 OBJECT 7000015603004201 [LST-TESTED] N2 R:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0103 = 2336728547437;
// N_GEN 0378 dudka.lst:337 OBJECT 0042001770000155 [LST-PROVED]
static const long long W_0104 = 2336680353906;
// N_GEN 0380 dudka.lst:339 OBJECT 0042001500120162 [LST-PROVED]
static const long long W_0105 = 246292450904311;
// N_GEN 0382 dudka.lst:341 OBJECT 7000015603004367 [LST-TESTED] N2 R:
// +ДИСП70/БМВ1=004367 +extra 00000
static const long long W_0106 = 246292432027752;
// N_GEN 0384 dudka.lst:345 OBJECT 7000015473000150 [LST-PROVED]
static const long long W_0107 = 187649984473770;
// N_GEN 0390 dudka.lst:351 OBJECT 5252525252525252 [LST-PROVED]
static const long long W_0108 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0109 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0110 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0111 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0112 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0113 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0114 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0115 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0116 = 0;
// N_GEN dudka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0117 = 67108864;
// N_GEN 0400 dudka.lst:361 OBJECT 0000000400000000 [LST-PROVED]
static const long long W_0118 = 150994944;
// N_GEN 0401 dudka.lst:362 OBJECT 0000001100000000 [LST-PROVED]
static const long long W_0119 = 218103840;
// N_GEN 0402 dudka.lst:363 OBJECT 0000001500000040 [LST-PROVED]
static const long long W_0120 = 135266304;
// N_GEN 0403 dudka.lst:364 OBJECT 0000001004000000 [LST-PROVED]
static const long long W_0121 = 159383552;
// N_GEN 0404 dudka.lst:365 OBJECT 0000001140000000 [LST-PROVED]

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
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "◇")) return 0x57;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST dudka.lst:78 N_GEN 0133 КОМАНДА 00 23  0000  МОД   БНСО
// GENERATED/FROM-LST dudka.lst:81 N_GEN 0136 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/БНСО=003307 +extra 00000
// COMMENT-SOURCE dudka.be:35 ВОЗВРАЩАЮТСЯ ЧЕРЕЗ ТБУФ.
// COMMENT-SOURCE dudka.be:37 РЕГИСТРЫ И КОМАНДЫ:
// COMMENT-SOURCE dudka.be:38 РЕГ '34'  – ЗАПИСЬ КОМАНДЫ УПРАВЛЕНИЯ,
// COMMENT-SOURCE dudka.be:39 РЕГ '240' – ЧТЕНИЕ СЛОВА ДАННЫХ,
// COMMENT-SOURCE dudka.be:40 УВВ '4023' – ОПРОС СОСТОЯНИЯ (В ТРУБКЕ),
// COMMENT-SOURCE dudka.be:41 УВВ 7     – КОМАНДА ФИЗИЧЕСКОГО ОБМЕНА,
// COMMENT-SOURCE dudka.be:42 ТВ67/ТВ67А – УСТ./ГАШ. МАСКИ ГРП.
// COMMENT-SOURCE dudka.be:44 адрес загрузки модуля (10000₈)
// COMMENT-SOURCE dudka.be:45 секция констант (пусто)
// COMMENT-SOURCE dudka.be:46 секция данных (пусто)
// COMMENT-SOURCE dudka.be:47 секция команд
// COMMENT-SOURCE dudka.be:49 1 = загрузить ГП1/ГП4 через ФИЗОБМ
// COMMENT-SOURCE dudka.be:50 0 = machine words эталонного диска 2053
// COMMENT-SOURCE dudka.be:52 рабочий регистр модуля – М16
// COMMENT-SOURCE dudka.be:53 Исп. для графопостроителей
// COMMENT-SOURCE dudka.be:54 подкл. по схеме  НИТИ им. Александрова.
// COMMENT-SOURCE dudka.be:55 вероятно марки "Бенсон".
// COMMENT-SOURCE dudka.be:56 М7 -  БЕНСОН
// COMMENT-SOURCE dudka.be:58 ТОЧКА ВХОДА (ВЫЗЫВАЕТСЯ ИЗ ТРУБКИ)
// COMMENT-SOURCE dudka.be:59 модификация адреса следующей команды:
// COMMENT-SOURCE dudka.be:60 , к адресному полю УИА прибавится
// COMMENT-SOURCE dudka.be:61 , содержимое ячейки БНСО (база модуля)
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230330772400000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST dudka.lst:91 N_GEN 0144 КОМАНДА 02 23 00004  МОД   4(М2)
// GENERATED/FROM-LST dudka.lst:93 N_GEN 0146 КОМАНДА 05 24 77777  УИА   -1(М5)
// COMMENT-SOURCE dudka.be:62 после модификации: УИА БНСО(М16),
// COMMENT-SOURCE dudka.be:63 , т.е. М16 := базовый адрес ДУДКИ
// COMMENT-SOURCE dudka.be:65 RPG: проверить ГЕНС и загрузить ГП1/ГП4
// COMMENT-SOURCE dudka.be:66 иначе - штатный вход в драйвер
// COMMENT-SOURCE dudka.be:68 проверить ячейки ГЕНС и загрузить ГП1/ГП4
// COMMENT-SOURCE dudka.be:71 ЧТЕНИЕ ПАРАМЕТРОВ ВЫЗОВА ИЗ ИПЗ ЗАДАЧИ
// COMMENT-SOURCE dudka.be:72 модификация адреса следующей команды
// COMMENT-SOURCE dudka.be:73 , на содержимое 4-го слова ИПЗ (М32)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1230000426477777
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST dudka.lst:95 N_GEN 0148 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST dudka.lst:96 N_GEN 0149 КОМАНДА 05 23 00000  МОД   (М5)
// COMMENT-SOURCE dudka.be:74 после модификации: УИА (М32-1)(М5),
// COMMENT-SOURCE dudka.be:75 , т.е. М5 := М32-1 (адрес последнего слова)
// COMMENT-SOURCE dudka.be:76 режим супервизора (запрет приписки)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200026300000
    // TEXT + 4 _ ― 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST dudka.lst:98 N_GEN 0151 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:100 N_GEN 0153 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE dudka.be:77 модификация адреса следующей команды
// COMMENT-SOURCE dudka.be:78 , на содержимое ячейки по адресу М5
// COMMENT-SOURCE dudka.be:79 после модификации: СЧ (М5) – чтение
// COMMENT-SOURCE dudka.be:80 , по адресу, лежащему в М5 (косвенно)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000002400003
    // TEXT _ 0^ _ + _ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST dudka.lst:101 N_GEN 0154 КОМАНДА 16 000 0154 10154 ЗП
// D10154
// GENERATED/FROM-LST dudka.lst:104 N_GEN 0157 КОМАНДА 16 020 0117 10117 СБР П77
// COMMENT-SOURCE dudka.be:81 разрешить прерывания
// COMMENT-SOURCE dudka.be:82 сохранить прочитанное значение
// COMMENT-SOURCE dudka.be:84 ФОРМИРОВАНИЕ КУС ДЛЯ ЧТЕНИЯ И ЗАПИСИ БУФЕРОВ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000015470200117
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST dudka.lst:105 N_GEN 0158 КОМАНДА 16 26 00110 10110 ПО
// G10110
// GENERATED/FROM-LST dudka.lst:106 N_GEN 0159 КОМАНДА 16 021 0120 10120 РЗБ
// D10120
// COMMENT-SOURCE dudka.be:85 выделить старшие биты (сброс младших 6)
// COMMENT-SOURCE dudka.be:86 если 0 – обработка ошибки
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7260011070210120
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST dudka.lst:108 N_GEN 0161 КОМАНДА 16 015 0165 10165 ИЛИ
// Е27ГП
// GENERATED/FROM-LST dudka.lst:109 N_GEN 0162 КОМАНДА 16 000 0164 10164 ЗП
// D10164
// COMMENT-SOURCE dudka.be:87 разборка по маске (0070000000001600):
// COMMENT-SOURCE dudka.be:88 , выделить направление и номер устройства
// COMMENT-SOURCE dudka.be:89 добавить бит 27 (признак ГП)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7015016570000164
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST dudka.lst:110 N_GEN 0163 КОМАНДА 16 010 0154 10154 СЧ
// D10154
// GENERATED/FROM-LST dudka.lst:111 N_GEN 0164 КОМАНДА 00 036 0106  СДА   64+6
// COMMENT-SOURCE dudka.be:90 сохранить КУС для чтения
// COMMENT-SOURCE dudka.be:91 повторно загрузить исходное значение
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010015400360106
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST dudka.lst:112 N_GEN 0165 КОМАНДА 16 020 0117 10117 СБР П77
// GENERATED/FROM-LST dudka.lst:113 N_GEN 0166 КОМАНДА 16 021 0120 10120 РЗБ
// D10120
// COMMENT-SOURCE dudka.be:92 сдвиг вправо на 6 (убрать младшие биты)
// COMMENT-SOURCE dudka.be:93 снова сброс младших 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7020011770210120
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST dudka.lst:114 N_GEN 0167 КОМАНДА 16 015 0165 10165 ИЛИ
// Е27ГП
// GENERATED/FROM-LST dudka.lst:115 N_GEN 0168 КОМАНДА 16 000 0163 10163 ЗП
// D10163
// COMMENT-SOURCE dudka.be:94 выделить направление/устройство
// COMMENT-SOURCE dudka.be:95 добавить бит 27
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7015016570000163
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST dudka.lst:116 N_GEN 0169 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:117 N_GEN 0170 КОМАНДА 16 044 0005 УИИ М5(М16)
// COMMENT-SOURCE dudka.be:96 сохранить КУС для записи
// COMMENT-SOURCE dudka.be:97 очистить сумматор
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000070440005
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST dudka.lst:118 N_GEN 0171 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST dudka.lst:119 N_GEN 0172 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE dudka.be:98 сохранить М16 (базу) в М5
// COMMENT-SOURCE dudka.be:99 сброс модификации адреса
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    // TEXT 9 _ _ "^ 9^ ⩽
    emit_text_word(TEXT_02, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST dudka.lst:120 N_GEN 0173 КОМАНДА 05 044 0016 УИИ М16(М5)
// COMMENT-SOURCE dudka.be:100 запросить первый лист ОЗУ
// COMMENT-SOURCE dudka.be:101 восстановить М16 из М5
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2444001602200000
    // TEXT ⊃ F . 9 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: G10015 ===
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST dudka.lst:124 N_GEN 0176 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST dudka.lst:125 N_GEN 0177 КОМАНДА 16 000 0161 10161 ЗП
// D10161
// COMMENT-SOURCE dudka.be:103 метка цикла выделения первого буфера
// COMMENT-SOURCE dudka.be:104 сдвиг влево на 8 (выделить адрес листа)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007070000161
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST dudka.lst:126 N_GEN 0178 КОМАНДА 16 000 0160 10160 ЗП
// D10160
// GENERATED/FROM-LST dudka.lst:127 N_GEN 0179 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE dudka.be:105 сохранить адрес первого листа
// COMMENT-SOURCE dudka.be:106 сохранить как текущий адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000016000360076
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST dudka.lst:128 N_GEN 0180 КОМАНДА 16 015 0164 10164 ИЛИ
// D10164
// GENERATED/FROM-LST dudka.lst:129 N_GEN 0181 КОМАНДА 16 000 0164 10164 ЗП
// D10164
// COMMENT-SOURCE dudka.be:107 сдвиг влево на 2 (для КУС)
// COMMENT-SOURCE dudka.be:108 добавить КУС чтения
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7015016470000164
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST dudka.lst:130 N_GEN 0182 КОМАНДА 00 013 0141  СЛЦ   Е18
// GENERATED/FROM-LST dudka.lst:131 N_GEN 0183 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE dudka.be:109 обновить полный КУС чтения
// COMMENT-SOURCE dudka.be:110 добавить бит 18 (признак чтения)
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0013014173105176
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST dudka.lst:133 N_GEN 0185 КОМАНДА 11 044 0016 УИИ М16(М11)
// GENERATED/FROM-LST dudka.lst:134 N_GEN 0186 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE dudka.be:111 выполнить физический обмен (загрузка
// COMMENT-SOURCE dudka.be:112 , данных из буфера в ОЗУ)
// COMMENT-SOURCE dudka.be:113 сохранить результат ФИЗОБМ в М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4444001600100000
    // TEXT (^ F . _ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST dudka.lst:135 N_GEN 0187 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST dudka.lst:136 N_GEN 0188 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE dudka.be:114 очистить
// COMMENT-SOURCE dudka.be:115 сброс модификации
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    // TEXT 9 _ _ "^ 9^ ⩽
    emit_text_word(TEXT_05, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST dudka.lst:137 N_GEN 0189 КОМАНДА 05 044 0016 УИИ М16(М5)
// COMMENT-SOURCE dudka.be:116 запросить второй лист ОЗУ
// COMMENT-SOURCE dudka.be:117 восстановить М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2444001602200000
    // TEXT ⊃ F . 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: G10024 ===
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST dudka.lst:141 N_GEN 0192 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST dudka.lst:142 N_GEN 0193 КОМАНДА 16 000 0162 10162 ЗП
// D10162
// COMMENT-SOURCE dudka.be:119 метка выделения второго буфера
// COMMENT-SOURCE dudka.be:120 сдвиг влево на 8
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007070000162
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST dudka.lst:143 N_GEN 0194 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST dudka.lst:144 N_GEN 0195 КОМАНДА 16 015 0163 10163 ИЛИ
// D10163
// COMMENT-SOURCE dudka.be:121 сохранить адрес второго листа
// COMMENT-SOURCE dudka.be:122 сдвиг влево на 2
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007670150163
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST dudka.lst:145 N_GEN 0196 КОМАНДА 16 000 0163 10163 ЗП
// D10163
// GENERATED/FROM-LST dudka.lst:146 N_GEN 0197 КОМАНДА 00 013 0141  СЛЦ   Е18
// COMMENT-SOURCE dudka.be:123 добавить КУС записи
// COMMENT-SOURCE dudka.be:124 обновить полный КУС записи
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000016300130141
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST dudka.lst:147 N_GEN 0198 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST dudka.lst:150 N_GEN 0199 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE dudka.be:125 добавить бит 18 (чтение)
// COMMENT-SOURCE dudka.be:126 сброс модификации
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST dudka.lst:151 N_GEN 0200 КОМАНДА 11 044 0016 УИИ М16(М11)
// GENERATED/FROM-LST dudka.lst:154 N_GEN 0203 КОМАНДА 00 010 0000 СЧ ОБВНП1+30
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБВНП1=003765 +literal 00036 +extra 00000
// COMMENT-SOURCE dudka.be:127 загрузить второй буфер
// COMMENT-SOURCE dudka.be:130 ПОДМЕНА ВЕКТОРА ПРЕРЫВАНИЯ ОТ БЕНСОНА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4444001600104023
    // TEXT (^ F . _ 8^ )
    emit_text_word(TEXT_07, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST dudka.lst:155 N_GEN 0204 КОМАНДА 16 000 0115 10115 ЗП
// СТАРОЕ
// GENERATED/FROM-LST dudka.lst:156 N_GEN 0205 КОМАНДА 16 010 0116 10116 СЧ
// ЗАМЕНА
// COMMENT-SOURCE dudka.be:131 сохранить старый вектор 31-го разряда ГРП
// COMMENT-SOURCE dudka.be:132 в СТАРОЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000011570100116
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST dudka.lst:157 N_GEN 0206 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST dudka.lst:158 N_GEN 0207 КОМАНДА 00 000 0000 ЗП ОБВНП1+30
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБВНП1=003765 +literal 00036 +extra 00000
// COMMENT-SOURCE dudka.be:133 загрузить адрес команды ЗАМЕНА
// COMMENT-SOURCE dudka.be:134 запрет приписки
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0002010100004023
    // TEXT _ А G _ 8 )
    emit_text_word(TEXT_08, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST dudka.lst:160 N_GEN 0209 КОМАНДА 06 24 77771  УИА   -7(М6)
// COMMENT-SOURCE dudka.be:135 подменить вектор: теперь прерывание
// COMMENT-SOURCE dudka.be:136 , от Бенсона будет обрабатываться в ЗАМЕНА
// COMMENT-SOURCE dudka.be:137 счётчик для очистки БРЗ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3247777102200000
    emit_word(W_0027, f);
    // === SECTION: G10034 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST dudka.lst:163 N_GEN 0211 КОМАНДА 06 000 0007  ЗП    7(М6)
// GENERATED/FROM-LST dudka.lst:164 N_GEN 0212 КОМАНДА 16 22 00034 10034 МОДА
// G10034
// COMMENT-SOURCE dudka.be:139 очистить БРЗ (7..0)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3000000772200034
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST dudka.lst:165 N_GEN 0213 КОМАНДА 06 37 00000 D10035 ЦИКЛ
// (М6)
// GENERATED/FROM-LST dudka.lst:168 N_GEN 0216 КОМАНДА 15 24 76001 УИА
// -1023(М15)
// COMMENT-SOURCE dudka.be:141 цикл по 8 регистрам БРЗ
// COMMENT-SOURCE dudka.be:143 ИНИЦИАЛИЗАЦИЯ СЧЁТЧИКОВ И НАСТРОЙКА ПРЕРЫВАНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3370000066476001
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST dudka.lst:169 N_GEN 0217 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST dudka.lst:170 N_GEN 0218 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE dudka.be:144 счётчик для страницы (1024 слова)
// COMMENT-SOURCE dudka.be:145 разрешить приписку
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0002010700420015
    // TEXT _ А R 2 А ,
    emit_text_word(TEXT_09, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST dudka.lst:171 N_GEN 0219 КОМАНДА 16 000 0155 10155 ЗП
// D10155
// GENERATED/FROM-LST dudka.lst:172 N_GEN 0220 КОМАНДА 00 010 0162  СЧ    Е1
// COMMENT-SOURCE dudka.be:146 сохранить счётчик
// COMMENT-SOURCE dudka.be:147 в D10155
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000015500100162
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST dudka.lst:173 N_GEN 0221 КОМАНДА 16 000 0156 10156 ЗП
// D10156
// GENERATED/FROM-LST dudka.lst:174 N_GEN 0222 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE dudka.be:148 загрузить 1
// COMMENT-SOURCE dudka.be:149 сохранить флаг чётности/направления
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000015600100000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST dudka.lst:175 N_GEN 0223 КОМАНДА 16 000 0113 10113 ЗП
// D10113
// GENERATED/FROM-LST dudka.lst:178 N_GEN 0226 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:150 очистить
// COMMENT-SOURCE dudka.be:151 обнулить счётчик кадров
// COMMENT-SOURCE dudka.be:153 ИНИЦИАЛИЗАЦИЯ БЕНСОНА (КОМАНДЫ ЧЕРЕЗ РЕГ '34')
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000011300020034
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST dudka.lst:179 N_GEN 0227 КОМАНДА 16 010 0166 10166 СЧ
// Е28Е25
// GENERATED/FROM-LST dudka.lst:180 N_GEN 0228 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:154 начать передачу команды в Бенсон
// COMMENT-SOURCE dudka.be:155 загрузить маску (разряды 28 и 25)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010016600020034
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST dudka.lst:181 N_GEN 0229 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:182 N_GEN 0230 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:156 записать в Бенсон (команда 1)
// COMMENT-SOURCE dudka.be:157 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020034
    // TEXT _ 0^ _ _ А ≠
    emit_text_word(TEXT_10, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST dudka.lst:183 N_GEN 0231 КОМАНДА 00 010 0127  СЧ    Е28
// GENERATED/FROM-LST dudka.lst:184 N_GEN 0232 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:158 записать 0 (команда 2)
// COMMENT-SOURCE dudka.be:159 загрузить бит 28
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010012700020034
    // TEXT _ 0^ ◇ _ А ≠
    emit_text_word(TEXT_11, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST dudka.lst:185 N_GEN 0233 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:186 N_GEN 0234 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:160 записать (команда 3)
// COMMENT-SOURCE dudka.be:161 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020034
    // TEXT _ 0^ _ _ А ≠
    emit_text_word(TEXT_12, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST dudka.lst:187 N_GEN 0235 КОМАНДА 16 010 0170 10170 СЧ
// Е28Е21
// GENERATED/FROM-LST dudka.lst:188 N_GEN 0236 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:162 записать 0 (команда 4)
// COMMENT-SOURCE dudka.be:163 загрузить маску (разряды 28 и 21)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010017000020034
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST dudka.lst:189 N_GEN 0237 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:190 N_GEN 0238 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:164 записать (команда 5)
// COMMENT-SOURCE dudka.be:165 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020034
    // TEXT _ 0^ _ _ А ≠
    emit_text_word(TEXT_13, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST dudka.lst:191 N_GEN 0239 КОМАНДА 00 010 0127  СЧ    Е28
// GENERATED/FROM-LST dudka.lst:192 N_GEN 0240 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:166 записать 0 (команда 6)
// COMMENT-SOURCE dudka.be:167 загрузить бит 28
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010012700020034
    // TEXT _ 0^ ◇ _ А ≠
    emit_text_word(TEXT_14, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST dudka.lst:193 N_GEN 0241 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:194 N_GEN 0242 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:168 записать (команда 7)
// COMMENT-SOURCE dudka.be:169 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020034
    // TEXT _ 0^ _ _ А ≠
    emit_text_word(TEXT_15, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST dudka.lst:195 N_GEN 0243 КОМАНДА 16 010 0171 10171 СЧ
// D10171
// GENERATED/FROM-LST dudka.lst:196 N_GEN 0244 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:170 записать 0 (команда 8)
// COMMENT-SOURCE dudka.be:171 загрузить константу (0000001140000000)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010017100020034
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST dudka.lst:197 N_GEN 0245 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST dudka.lst:198 N_GEN 0246 КОМАНДА 15 31 0000 ПВ ТВ67(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// COMMENT-SOURCE dudka.be:172 записать (команда 9 – завершение иниц.)
// COMMENT-SOURCE dudka.be:173 загрузить бит 18
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014167104405
    emit_word(W_0043, f);
    // === SECTION: G10054 ===
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST dudka.lst:201 N_GEN 0249 КОМАНДА 00 042 0016 G10054 СЧИ
// М16
// GENERATED/FROM-LST dudka.lst:202 N_GEN 0250 КОМАНДА 00 000 0000  ЗП    И16
// GENERATED/FROM-LST/N2 R: +ДИСП70/И16=002217 +extra 00000
// COMMENT-SOURCE dudka.be:174 установить маску ГРП – разрешить
// COMMENT-SOURCE dudka.be:175 , прерывания от Бенсона (бит 18)
// COMMENT-SOURCE dudka.be:177 сохранить М16
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600002217
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST dudka.lst:203 N_GEN 0251 КОМАНДА 07 22 0000 МОДА
// ВДУДКУ-БЕНСОН(М7)
// GENERATED/FROM-LST dudka.lst:204 N_GEN 0252 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST/N2 L: +БЕНСОН/ВДУДКУ=010135 -БЕНСОН/БЕНСОН=010000 +extra
// 00000
// COMMENT-SOURCE dudka.be:178 в И16 (ДИСП70)
// COMMENT-SOURCE dudka.be:179 адрес подпрограммы вдудку (БЕНСОН)
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620013543100000
    emit_word(W_0045, f);
    // === SECTION: G10056 ===
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST dudka.lst:207 N_GEN 0255 КОМАНДА 00 010 0000  G10056 СЧ
// GENERATED/FROM-LST dudka.lst:208 N_GEN 0256 КОМАНДА 16 000 0114 10114 ЗП
// D10114
// COMMENT-SOURCE dudka.be:180 вызов вдудку – формирование данных
// COMMENT-SOURCE dudka.be:181 , для кадра (в М10 адрес возврата)
// COMMENT-SOURCE dudka.be:183 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000070000114
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST dudka.lst:209 N_GEN 0257 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST dudka.lst:210 N_GEN 0258 КОМАНДА 16 010 0113 10113 СЧ
// D10113
// COMMENT-SOURCE dudka.be:184 сбросить флаг завершения обмена
// COMMENT-SOURCE dudka.be:185 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000370100113
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST dudka.lst:211 N_GEN 0259 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST dudka.lst:212 N_GEN 0260 КОМАНДА 16 000 0113 10113 ЗП
// D10113
// COMMENT-SOURCE dudka.be:186 загрузить счётчик кадров
// COMMENT-SOURCE dudka.be:187 увеличить на 1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0013016270000113
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST dudka.lst:215 N_GEN 0261 КОМАНДА 16 23 00157 10157 МОД
// D10157
// GENERATED/FROM-LST dudka.lst:216 N_GEN 0262 КОМАНДА 16 010 0163 10163 СЧ
// D10163
// COMMENT-SOURCE dudka.be:188 обновить счётчик кадров
// COMMENT-SOURCE dudka.be:189 модификация по флагу буфера
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7230015770100163
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST dudka.lst:217 N_GEN 0263 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST dudka.lst:218 N_GEN 0264 КОМАНДА 16 23 00157 10157 МОД
// D10157
// COMMENT-SOURCE dudka.be:190 загрузить КУС записи
// COMMENT-SOURCE dudka.be:191 добавить бит 25 (признак конца?)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0013013272300157
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST dudka.lst:219 N_GEN 0265 КОМАНДА 16 000 0163 10163 ЗП
// D10163
// GENERATED/FROM-LST dudka.lst:220 N_GEN 0266 КОМАНДА 16 044 0012 УИИ М12(М16)
// COMMENT-SOURCE dudka.be:192 модификация
// COMMENT-SOURCE dudka.be:193 обновить КУС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000016370440012
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST dudka.lst:221 N_GEN 0267 КОМАНДА 16 23 00157 10157 МОД
// D10157
// GENERATED/FROM-LST dudka.lst:222 N_GEN 0268 КОМАНДА 16 22 00163 10163 МОДА
// D10163
// COMMENT-SOURCE dudka.be:194 сохранить М16 в М12
// COMMENT-SOURCE dudka.be:195 модификация по флагу буфера
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7230015772200163
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST dudka.lst:223 N_GEN 0269 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST dudka.lst:224 N_GEN 0270 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE dudka.be:196 адрес D10163 (для модификации?)
// COMMENT-SOURCE dudka.be:197 М15 := 0
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000073105176
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST dudka.lst:226 N_GEN 0272 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST dudka.lst:227 N_GEN 0273 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE dudka.be:198 выполнить физический обмен записи
// COMMENT-SOURCE dudka.be:199 , (передать кадр в Бенсон)
// COMMENT-SOURCE dudka.be:200 восстановить М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5044001602400003
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST dudka.lst:228 N_GEN 0274 КОМАНДА 00 010 0002  СЧ    2
// GENERATED/FROM-LST dudka.lst:229 N_GEN 0275 КОМАНДА 00 011 0103  И     Е48
// COMMENT-SOURCE dudka.be:201 разрешить прерывания
// COMMENT-SOURCE dudka.be:202 проверить 2-е слово ИПЗ (флаг завершения?)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000200110103
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST dudka.lst:230 N_GEN 0276 КОМАНДА 16 27 00072 10072 ПЕ
// G10072
// GENERATED/FROM-LST dudka.lst:231 N_GEN 0277 КОМАНДА 16 010 0114 10114 СЧ
// D10114
// COMMENT-SOURCE dudka.be:203 бит 48
// COMMENT-SOURCE dudka.be:204 если установлен – завершение
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7270007270100114
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST dudka.lst:232 N_GEN 0278 КОМАНДА 16 26 00054 10054 ПО
// G10054
// GENERATED/FROM-LST dudka.lst:233 N_GEN 0279 КОМАНДА 16 30 00056 10056 ПБ
// G10056
// COMMENT-SOURCE dudka.be:205 проверить флаг готовности данных
// COMMENT-SOURCE dudka.be:206 если 0 – повторить вызов вдудку
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7260005473000056
    emit_word(W_0057, f);
    // === SECTION: G10072 ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST dudka.lst:235 N_GEN 0281 КОМАНДА 16 010 0113 10113 G10072
// СЧ D10113
// GENERATED/FROM-LST dudka.lst:236 N_GEN 0282 КОМАНДА 02 000 0000  ЗП    (М2)
// COMMENT-SOURCE dudka.be:207 иначе – продолжить (следующий кадр)
// COMMENT-SOURCE dudka.be:209 загрузить счётчик кадров (результат)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010011310000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST dudka.lst:237 N_GEN 0283 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST dudka.lst:238 N_GEN 0284 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// COMMENT-SOURCE dudka.be:210 сохранить в 0-е слово ИПЗ задачи
// COMMENT-SOURCE dudka.be:211 бит 18
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014167104417
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST dudka.lst:240 N_GEN 0286 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:241 N_GEN 0287 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:212 гасить маску ГРП – запретить прерывания
// COMMENT-SOURCE dudka.be:213 , Бенсона
// COMMENT-SOURCE dudka.be:214 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020034
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST dudka.lst:242 N_GEN 0288 КОМАНДА 16 010 0166 10166 СЧ
// Е28Е25
// GENERATED/FROM-LST dudka.lst:243 N_GEN 0289 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:215 команда сброса Бенсона
// COMMENT-SOURCE dudka.be:216 маска
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010016600020034
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST dudka.lst:244 N_GEN 0290 КОМАНДА 16 010 0161 10161 СЧ
// D10161
// GENERATED/FROM-LST dudka.lst:245 N_GEN 0291 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE dudka.be:217 команда завершения
// COMMENT-SOURCE dudka.be:218 адрес первого листа
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010016100360076
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST dudka.lst:246 N_GEN 0292 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST dudka.lst:247 N_GEN 0293 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE dudka.be:219 сдвиг для КУС
// COMMENT-SOURCE dudka.be:220 бит 19 (возврат листа)
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014067104516
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST dudka.lst:248 N_GEN 0294 КОМАНДА 05 044 0016 УИИ М16(М5)
// COMMENT-SOURCE dudka.be:221 вернуть первый лист
// COMMENT-SOURCE dudka.be:222 восстановить М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2444001602200000
    emit_word(W_0064, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST dudka.lst:252 N_GEN 0297 КОМАНДА 16 010 0162 10162 СЧ
// D10162
// GENERATED/FROM-LST dudka.lst:253 N_GEN 0298 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE dudka.be:225 адрес второго листа
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010016200360076
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST dudka.lst:254 N_GEN 0299 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST dudka.lst:255 N_GEN 0300 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE dudka.be:226 сдвиг
// COMMENT-SOURCE dudka.be:227 бит 19
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014067104516
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST dudka.lst:256 N_GEN 0301 КОМАНДА 05 044 0016 УИИ М16(М5)
// GENERATED/FROM-LST dudka.lst:257 N_GEN 0302 КОМАНДА 16 010 0115 10115 СЧ
// СТАРОЕ
// COMMENT-SOURCE dudka.be:228 вернуть второй лист
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2444001670100115
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST dudka.lst:258 N_GEN 0303 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST dudka.lst:259 N_GEN 0304 КОМАНДА 00 000 0000 ЗП ОБВНП1+30
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБВНП1=003765 +literal 00036 +extra 00000
// COMMENT-SOURCE dudka.be:230 восстановить старый вектор
// COMMENT-SOURCE dudka.be:231 запрет приписки
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0002010100004023
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST dudka.lst:260 N_GEN 0305 КОМАНДА 06 24 77772  УИА   -6(М6)
// COMMENT-SOURCE dudka.be:232 вернуть прежний обработчик прерывания
// COMMENT-SOURCE dudka.be:233 очистка БРЗ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3247777202200000
    emit_word(W_0069, f);
    // === SECTION: G10106 ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST dudka.lst:263 N_GEN 0307 КОМАНДА 00 000 0002  ЗП    2
// GENERATED/FROM-LST dudka.lst:264 N_GEN 0308 КОМАНДА 16 22 00106 10106 МОДА
// G10106
// COMMENT-SOURCE dudka.be:235 очистить БРЗ (2..?)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0000000272200106
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST dudka.lst:265 N_GEN 0309 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST dudka.lst:266 N_GEN 0310 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST: no dudka.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3370000000020107
    emit_word(W_0071, f);
    // === SECTION: G10110 ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST dudka.lst:268 N_GEN 0312 КОМАНДА 00 042 0005 G10110 СЧИ М5
// GENERATED/FROM-LST dudka.lst:269 N_GEN 0313 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE dudka.be:238 разрешить приписку
// COMMENT-SOURCE dudka.be:240 обработка ошибки: загрузить М5 (адрес)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000500360076
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST dudka.lst:270 N_GEN 0314 КОМАНДА 07 22 0000 МОДА
// ОШИБКА-БЕНСОН(М7)
// GENERATED/FROM-LST dudka.lst:271 N_GEN 0315 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST/N2 L: +БЕНСОН/ОШИБКА=010251 -БЕНСОН/БЕНСОН=010000 +extra
// 00000
// COMMENT-SOURCE dudka.be:241 сдвиг
// COMMENT-SOURCE dudka.be:242 адрес подпрограммы ошибка (БЕНСОН)
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025166400000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST dudka.lst:272 N_GEN 0316 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE dudka.be:243 М15 := 0
// COMMENT-SOURCE dudka.be:244 вернуть лист/буфер (через ТБУФ)
// COMMENT-SOURCE dudka.be:247 ДАННЫЕ МОДУЛЯ ДУДКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300451602200000
    emit_word(W_0074, f);
    // === SECTION: D10113 ===
    // --- WORD 0075 @ 010113 ---
// COMMENT-SOURCE dudka.be:249 счётчик кадров
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0075, f);
    // === SECTION: D10114 ===
    // --- WORD 0076 @ 010114 ---
// COMMENT-SOURCE dudka.be:250 флаг завершения обмена
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0076, f);
    // === SECTION: СТАРОЕ ===
    // --- WORD 0077 @ 010115 ---
// COMMENT-SOURCE dudka.be:251 старый вектор прерывания
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0077, f);
    // === SECTION: ЗАМЕНА ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST dudka.lst:283 N_GEN 0324 КОМАНДА 00 23 0000 ЗАМЕНА МОД
// БНСО
// GENERATED/FROM-LST dudka.lst:284 N_GEN 0325 КОМАНДА 00 30 00121 ПБ ВХОД-ДУДКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/БНСО=003307 +extra 00000
// COMMENT-SOURCE dudka.be:252 модификация адреса следующей команды
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230330703000121
    emit_word(W_0078, f);
    // === SECTION: П77 ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST dudka.lst:285 N_GEN 0326 КОМАНДА 0000000000 000077 П77
// КОНД В’77’
// COMMENT-SOURCE dudka.be:253 переход на обработчик прерывания ВХОД
// COMMENT-SOURCE dudka.be:254 маска 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000077
    emit_word(W_0079, f);
    // === SECTION: D10120 ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST dudka.lst:286 N_GEN 0327 КОМАНДА 0070000000 001600 D10120
// КОНД В’0070000000001600’ , МАСКА НАПРАВЛЕНИЯ И УСТРОЙСТА
// COMMENT-SOURCE dudka.be:255 маска направления и устройства
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0070000000001600
    emit_word(W_0080, f);
    // === SECTION: ВХОД ===
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST dudka.lst:292 N_GEN 0333 КОМАНДА 00 23 0000 ВХОД МОД БНСО
// GENERATED/FROM-LST dudka.lst:293 N_GEN 0334 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/БНСО=003307 +extra 00000
// COMMENT-SOURCE dudka.be:259 ВХОД – ОБРАБОТЧИК ПРЕРЫВАНИЯ ОТ БЕНСОНА.
// COMMENT-SOURCE dudka.be:261 модификация: переход на базу
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230330772400000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST dudka.lst:294 N_GEN 0335 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:295 N_GEN 0336 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:262 УИА БНСО(М16) – М16 := база
// COMMENT-SOURCE dudka.be:263 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020034
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST dudka.lst:296 N_GEN 0337 КОМАНДА 16 010 0167 10167 СЧ
// D10167
// GENERATED/FROM-LST dudka.lst:297 N_GEN 0338 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:264 команда Бенсону (начало приёма)
// COMMENT-SOURCE dudka.be:265 загрузить команду (D10167)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010016700020034
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST dudka.lst:298 N_GEN 0339 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:299 N_GEN 0340 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:266 записать в Бенсон
// COMMENT-SOURCE dudka.be:267 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020034
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST dudka.lst:300 N_GEN 0341 КОМАНДА 16 010 0166 10166 СЧ
// Е28Е25
// GENERATED/FROM-LST dudka.lst:301 N_GEN 0342 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:268 записать 0
// COMMENT-SOURCE dudka.be:269 загрузить маску
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010016600020034
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST dudka.lst:302 N_GEN 0343 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST dudka.lst:303 N_GEN 0344 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:270 записать
// COMMENT-SOURCE dudka.be:271 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020034
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST dudka.lst:304 N_GEN 0345 КОМАНДА 16 010 0171 10171 СЧ
// D10171
// GENERATED/FROM-LST dudka.lst:305 N_GEN 0346 КОМАНДА 00 002 0034  РЕГ   ’34’
// COMMENT-SOURCE dudka.be:272 записать 0
// COMMENT-SOURCE dudka.be:273 загрузить команду (D10171)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010017100020034
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST dudka.lst:306 N_GEN 0347 КОМАНДА 00 002 0240  РЕГ   ’240’
// GENERATED/FROM-LST dudka.lst:307 N_GEN 0348 КОМАНДА 16 020 0153 10153 СБР
// ЧЕРЕЗ1
// COMMENT-SOURCE dudka.be:274 записать
// COMMENT-SOURCE dudka.be:275 чтение данных из Бенсона (слово)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0002024070200153
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST dudka.lst:308 N_GEN 0349 КОМАНДА 16 23 00156 10156 МОД
// D10156
// GENERATED/FROM-LST dudka.lst:309 N_GEN 0350 КОМАНДА 15 24 00000  УИА   0(М15)
// COMMENT-SOURCE dudka.be:276 выделить каждый второй бит (сборка)
// COMMENT-SOURCE dudka.be:277 модификация по флагу направления
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7230015666400000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST dudka.lst:310 N_GEN 0351 КОМАНДА 16 22 00152 10152 МОДА
// G10152
// GENERATED/FROM-LST dudka.lst:311 N_GEN 0352 КОМАНДА 15 35 00000  ПИНО  (М15)
// COMMENT-SOURCE dudka.be:278 М15 := 0
// COMMENT-SOURCE dudka.be:279 адрес G10152
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7220015267500000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST dudka.lst:312 N_GEN 0353 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST dudka.lst:313 N_GEN 0354 КОМАНДА 16 015 0154 10154 ИЛИ
// D10154
// COMMENT-SOURCE dudka.be:280 если М15≠0 → к G10152 (переключение?)
// COMMENT-SOURCE dudka.be:281 сдвиг вправо на 24
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036013070150154
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST dudka.lst:314 N_GEN 0355 КОМАНДА 16 23 00155 10155 МОД
// D10155
// GENERATED/FROM-LST dudka.lst:315 N_GEN 0356 КОМАНДА 17 24 00000  УИА   0(М17)
// COMMENT-SOURCE dudka.be:282 добавить исходное значение
// COMMENT-SOURCE dudka.be:283 модификация по счётчику слов
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7230015576400000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST dudka.lst:316 N_GEN 0357 КОМАНДА 16 23 00160 10160 МОД
// D10160
// GENERATED/FROM-LST dudka.lst:317 N_GEN 0358 КОМАНДА 17 000 1777 ЗП 1023(М17)
// COMMENT-SOURCE dudka.be:284 М17 := 0
// COMMENT-SOURCE dudka.be:285 модификация по адресу буфера
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7230016074001777
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST dudka.lst:318 N_GEN 0359 КОМАНДА 16 22 00147 10147 МОДА
// G10147
// GENERATED/FROM-LST dudka.lst:319 N_GEN 0360 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// COMMENT-SOURCE dudka.be:286 записать слово в буфер (конец)
// COMMENT-SOURCE dudka.be:287 цикл по всем словам
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7220014777700000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST dudka.lst:320 N_GEN 0361 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST dudka.lst:321 N_GEN 0362 КОМАНДА 16 000 0114 10114 ЗП
// D10114
// COMMENT-SOURCE dudka.be:289 загрузить 1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010016270000114
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST dudka.lst:322 N_GEN 0363 КОМАНДА 16 010 0157 10157 СЧ
// D10157
// GENERATED/FROM-LST dudka.lst:323 N_GEN 0364 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE dudka.be:290 установить флаг завершения
// COMMENT-SOURCE dudka.be:291 переключить буфер
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010015700120162
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST dudka.lst:324 N_GEN 0365 КОМАНДА 16 000 0157 10157 ЗП
// D10157
// GENERATED/FROM-LST dudka.lst:325 N_GEN 0366 КОМАНДА 16 23 00157 10157 МОД
// D10157
// COMMENT-SOURCE dudka.be:292 инвертировать бит 1
// COMMENT-SOURCE dudka.be:293 обновить флаг буфера
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000015772300157
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST dudka.lst:326 N_GEN 0367 КОМАНДА 16 010 0161 10161 СЧ
// D10161
// GENERATED/FROM-LST dudka.lst:327 N_GEN 0368 КОМАНДА 16 000 0160 10160 ЗП
// D10160
// COMMENT-SOURCE dudka.be:294 модификация по флагу буфера
// COMMENT-SOURCE dudka.be:295 загрузить адрес первого буфера
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010016170000160
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST dudka.lst:328 N_GEN 0369 КОМАНДА 00 010 0116  СЧ    Е37
// GENERATED/FROM-LST dudka.lst:329 N_GEN 0370 КОМАНДА 00 015 0000  ИЛИ   ШГ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШГ=000444 +extra 50000
// COMMENT-SOURCE dudka.be:296 обновить текущий адрес
// COMMENT-SOURCE dudka.be:297 бит 37
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010011600150444
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST dudka.lst:330 N_GEN 0371 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST dudka.lst:331 N_GEN 0372 КОМАНДА 16 010 0035 10035 СЧ
// D10035
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// COMMENT-SOURCE dudka.be:298 добавить в шкалу готовности
// COMMENT-SOURCE dudka.be:299 активировать задачу
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000044470100035
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST dudka.lst:332 N_GEN 0373 КОМАНДА 16 000 0155 10155 ЗП
// D10155
// GENERATED/FROM-LST dudka.lst:333 N_GEN 0374 КОМАНДА 00 010 0162  СЧ    Е1
// COMMENT-SOURCE dudka.be:300 восстановить счётчик страницы
// COMMENT-SOURCE dudka.be:301 (из модифицированной команды)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000015500100162
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST dudka.lst:334 N_GEN 0375 КОМАНДА 16 000 0156 10156 ЗП
// D10156
// GENERATED/FROM-LST dudka.lst:335 N_GEN 0376 КОМАНДА 00 30  0000  ПБ    БПУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/БПУ=004201 +extra 00000
// COMMENT-SOURCE dudka.be:302 загрузить 1
// COMMENT-SOURCE dudka.be:303 восстановить флаг
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7000015603004201
    emit_word(W_0102, f);
    // === SECTION: G10147 ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST dudka.lst:337 N_GEN 0378 КОМАНДА 00 042 0017 G10147 СЧИ
// М17
// GENERATED/FROM-LST dudka.lst:338 N_GEN 0379 КОМАНДА 16 000 0155 10155 ЗП
// D10155
// COMMENT-SOURCE dudka.be:304 перейти к упрятыванию/пробуждению
// COMMENT-SOURCE dudka.be:306 сохранить счётчик слов
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001770000155
    emit_word(W_0103, f);
    // === SECTION: G10150 ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST dudka.lst:339 N_GEN 0380 КОМАНДА 00 042 0015 G10150 СЧИ
// М15
// GENERATED/FROM-LST dudka.lst:340 N_GEN 0381 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE dudka.be:307 в D10155
// COMMENT-SOURCE dudka.be:308 сохранить флаг направления
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001500120162
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST dudka.lst:341 N_GEN 0382 КОМАНДА 16 000 0156 10156 ЗП
// D10156
// GENERATED/FROM-LST dudka.lst:342 N_GEN 0383 КОМАНДА 00 30  0000  ПБ    БМВ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/БМВ1=004367 +extra 00000
// COMMENT-SOURCE dudka.be:309 инвертировать
// COMMENT-SOURCE dudka.be:310 обновить
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7000015603004367
    emit_word(W_0105, f);
    // === SECTION: G10152 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST dudka.lst:345 N_GEN 0384 КОМАНДА 16 000 0154 10154 G10152
// ЗП D10154
// GENERATED/FROM-LST dudka.lst:346 N_GEN 0385 КОМАНДА 16 30 00150 10150 ПБ
// G10150
// COMMENT-SOURCE dudka.be:311 выход в диспетчер
// COMMENT-SOURCE dudka.be:312 сохранить данные
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000015473000150
    emit_word(W_0106, f);
    // === SECTION: ЧЕРЕЗ1 ===
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST dudka.lst:351 N_GEN 0390 КОМАНДА 5252525252 525252 ЧЕРЕЗ1
// КОНД В’5252525252525252’ , МАСКА ЧЕРЕЗ ОДИН БИТ
// COMMENT-SOURCE dudka.be:313 переход к G10150
// COMMENT-SOURCE dudka.be:316 ДАННЫЕ МОДУЛЯ ДУДКА
// COMMENT-SOURCE dudka.be:318 маска через один бит
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 5252525252525252
    emit_word(W_0107, f);
    // === SECTION: D10154 ===
    // --- WORD 0108 @ 010154 ---
// COMMENT-SOURCE dudka.be:319 исходное значение параметра вызова
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0108, f);
    // === SECTION: D10155 ===
    // --- WORD 0109 @ 010155 ---
// COMMENT-SOURCE dudka.be:320 счётчик слов в странице (1024)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0109, f);
    // === SECTION: D10156 ===
    // --- WORD 0110 @ 010156 ---
// COMMENT-SOURCE dudka.be:321 флаг чётности/направления
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0110, f);
    // === SECTION: D10157 ===
    // --- WORD 0111 @ 010157 ---
// COMMENT-SOURCE dudka.be:322 флаг текущего буфера (0 или 1)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0111, f);
    // === SECTION: D10160 ===
    // --- WORD 0112 @ 010160 ---
// COMMENT-SOURCE dudka.be:323 текущий адрес буфера
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0112, f);
    // === SECTION: D10161 ===
    // --- WORD 0113 @ 010161 ---
// COMMENT-SOURCE dudka.be:324 адрес первого буфера
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0113, f);
    // === SECTION: D10162 ===
    // --- WORD 0114 @ 010162 ---
// COMMENT-SOURCE dudka.be:325 адрес второго буфера
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0114, f);
    // === SECTION: D10163 ===
    // --- WORD 0115 @ 010163 ---
// COMMENT-SOURCE dudka.be:326 КУС для записи
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0115, f);
    // === SECTION: D10164 ===
    // --- WORD 0116 @ 010164 ---
// COMMENT-SOURCE dudka.be:327 КУС для чтения
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0116, f);
    // === SECTION: Е27ГП ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST dudka.lst:361 N_GEN 0400 КОМАНДА 0000000400 000000 Е27ГП
// КОНД М26В’1’
// COMMENT-SOURCE dudka.be:328 бит 27 (признак ГП)
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000400000000
    emit_word(W_0117, f);
    // === SECTION: Е28Е25 ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST dudka.lst:362 N_GEN 0401 КОМАНДА 0000001100 000000 Е28Е25
// КОНД М27В’1’М24В’1’
// COMMENT-SOURCE dudka.be:329 биты 28 и 25
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001100000000
    emit_word(W_0118, f);
    // === SECTION: D10167 ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST dudka.lst:363 N_GEN 0402 КОМАНДА 0000001500 000040 D10167
// КОНД В’0000001500000040’ , КОМАНДА ДЛЯ БЕНСОНА
// COMMENT-SOURCE dudka.be:330 команда для Бенсона
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001500000040
    emit_word(W_0119, f);
    // === SECTION: Е28Е21 ===
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST dudka.lst:364 N_GEN 0403 КОМАНДА 0000001004 000000 Е28Е21
// КОНД М27В’1’М20В’1’
// COMMENT-SOURCE dudka.be:331 биты 28 и 21
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001004000000
    emit_word(W_0120, f);
    // === SECTION: D10171 ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST dudka.lst:365 N_GEN 0404 КОМАНДА 0000001140 000000 D10171
// КОНД В’0000001140000000’ , КОМАНДА ДЛЯ БЕНСОНА
// COMMENT-SOURCE dudka.be:332 команда для Бенсона
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001140000000
    emit_word(W_0121, f);
    fclose(f);
    return 0;
}
