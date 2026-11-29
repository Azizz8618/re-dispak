// smena2_readable.c - editable C source for СМЕНА2 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/smena2.lst
// SHA256 LST : 5718c9e7c2c81cb6d7a58b7bb33154e7f91e3266d0a552e5c697d6987db77738
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/smena2.be
// SHA256 BE  : ae23b9bb0fc8c8403dbe19fb61d22c3cfbf21038952fe1cc948702491ac75593
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/smena2.be.tab
// SHA256 TAB : 68a3b21874dbfb969a289d45d63c9f074a6ad917d066cfa39279bbf8c3416113
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/smena2.from_nano.bin
// SHA256 REF : 87b8cd78bbb1fdc1806943d01cde6e44a235f92a437b6f54f6ab9e364fe6bfe6
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real smena2.be lines are tagged
// COMMENT-SOURCE smena2.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00116 (78 words, 468 bytes), base 011400(8), src 'smena2'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: smena2.lst / smena2.be; owner/address from smena2.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/smena2.readable.c.bin";
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; smena2.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; smena2.be ВНЕШ
static const char *SYM_OCHKUS1 = "ОЧКУС1"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_ZAKDRB = "ЗАКДРБ"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_VYZA = "ВЫЗА"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_ZAME = "ЗАМЕ"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; smena2.be ВНЕШ
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; smena2.be ВНЕШ
static const char *SYM_VYMG = "ВЫМГ"; // owner ДИСП70; smena2.be ВНЕШ
static const char *SYM_NETNAP = "НЕТНАП"; // owner ДИСП70; smena2.be ВНЕШ
static const char *SYM_VZV1 = "ВЗВ1"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_SML1 = "СМЛ1"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_ARVE1 = "АРВЭ1"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_PO4 = "ПО4"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_YACHVOZ = "ЯЧВОЗ"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_DT = "ДТ"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_PRB = "ПРБ"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_KS = "КС"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_KROBSH = "КРОБШ"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_NOVD = "НОВД"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_B1 = "Б1"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_R = "Р"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_R4 = "Р4"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *SYM_R7 = "Р7"; // owner НОМБОБ; smena2.be ВНЕШ
static const char *TEXT_00 = "2 _ 8 Т ∨ 8";
// N_GEN 0182 smena2.lst:125 OBJECT 0040001014450010 [LST-PROVED]
static const char *TEXT_01 = "⏨ 1^ ⩽ ␤ 3 /";
// N_GEN 0193 smena2.lst:137 OBJECT 0410051637001414 [LST-TESTED]
static const char *TEXT_02 = "2 _ + Т ∨ +";
// N_GEN 0205 smena2.lst:151 OBJECT 0040001214450012 [LST-PROVED]
static const char *TEXT_03 = "0^ 1 ⩽ ␤ 3 Н";
// N_GEN 0251 smena2.lst:197 OBJECT 4000051637001455 [LST-TESTED]
static const char *TEXT_04 = "+ 4 3 F 2^ Ф^";
// N_GEN 0267 smena2.lst:215 OBJECT 0240200320101264 [LST-TESTED]
static const char *TEXT_05 = "_ 0^ _ F 2 Ф^";
// N_GEN 0271 smena2.lst:219 OBJECT 0010000020001264 [LST-TESTED]
static const char *TEXT_06 = "Т ∨ 1 +^ _ 1";
// N_GEN 0277 smena2.lst:225 OBJECT 1445000142400001 [LST-PROVED]
static const char *TEXT_07 = "_ ∨^ L ⏨^ _ _";
// N_GEN 0293 smena2.lst:241 OBJECT 0015010444000000 [LST-TESTED]
static const char *TEXT_08 = "F _ _ F 1 )^";
// N_GEN 0297 smena2.lst:245 OBJECT 2000000020000623 [LST-TESTED]
static const char *TEXT_09 = "F 2 Ф^ ␤ 1 V^";
// N_GEN 0301 smena2.lst:249 OBJECT 2000126437000712 [LST-TESTED]
static const char *TEXT_10 = "⏨^ _ _ ∨^ 0^ _";
// N_GEN 0315 smena2.lst:263 OBJECT 4400000064100000 [LST-TESTED]
static const char *TEXT_11 = "∨^ ⏨^ _ _ ∨^ L";
// N_GEN 0323 smena2.lst:271 OBJECT 6411000000150104 [LST-TESTED]
static const char *TEXT_12 = "_ ∨^ L 9 _ _";
// N_GEN 0327 smena2.lst:277 OBJECT 0015010402200000 [LST-PROVED]
static const char *TEXT_13 = "+ 4 3 F 2^ Ф^";
// N_GEN 0338 smena2.lst:289 OBJECT 0240200320101264 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: smena2.lst КОМАНДА/N ГЕН; smena2.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 78 // ДЛИНА ПРОГ=00116
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; smena2.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; smena2.be ВНЕШ
static const int A_000357_OCHKUS1 = 239;
// 0000357(8) ОЧКУС1 owner НОМБОБ; smena2.be ВНЕШ
static const int A_000517_ZAKDRB = 335;
// 0000517(8) ЗАКДРБ owner НОМБОБ; smena2.be ВНЕШ
static const int A_000544_VYZA = 356;
// 0000544(8) ВЫЗА owner НОМБОБ; smena2.be ВНЕШ
static const int A_000573_ZAME = 379;
// 0000573(8) ЗАМЕ owner НОМБОБ; smena2.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; smena2.be ВНЕШ
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; smena2.be ВНЕШ
static const int A_001332_VYMG = 730;
// 0001332(8) ВЫМГ owner ДИСП70; smena2.be ВНЕШ
static const int A_005171_NETNAP = 2681;
// 0005171(8) НЕТНАП owner ДИСП70; smena2.be ВНЕШ
static const int A_010563_VZV1 = 4467;
// 0010563(8) ВЗВ1 owner НОМБОБ; smena2.be ВНЕШ
static const int A_010712_SML1 = 4554;
// 0010712(8) СМЛ1 owner НОМБОБ; smena2.be ВНЕШ
static const int A_010736_ARVE1 = 4574;
// 0010736(8) АРВЭ1 owner НОМБОБ; smena2.be ВНЕШ
static const int A_010741_PO4 = 4577;
// 0010741(8) ПО4 owner НОМБОБ; smena2.be ВНЕШ
static const int A_011232_YACHVOZ = 4762;
// 0011232(8) ЯЧВОЗ owner НОМБОБ; smena2.be ВНЕШ
static const int A_011316_DT = 4814;
// 0011316(8) ДТ owner НОМБОБ; smena2.be ВНЕШ
static const int A_011320_PRB = 4816;
// 0011320(8) ПРБ owner НОМБОБ; smena2.be ВНЕШ
static const int A_011336_KS = 4830;
// 0011336(8) КС owner НОМБОБ; smena2.be ВНЕШ
static const int A_011337_KROBSH = 4831;
// 0011337(8) КРОБШ owner НОМБОБ; smena2.be ВНЕШ
static const int A_011340_NOVD = 4832;
// 0011340(8) НОВД owner НОМБОБ; smena2.be ВНЕШ
static const int A_011356_B1 = 4846;
// 0011356(8) Б1 owner НОМБОБ; smena2.be ВНЕШ
static const int A_011357_R = 4847; // 0011357(8) Р owner НОМБОБ; smena2.be ВНЕШ
static const int A_011363_R4 = 4851;
// 0011363(8) Р4 owner НОМБОБ; smena2.be ВНЕШ
static const int A_011366_R7 = 4854;
// 0011366(8) Р7 owner НОМБОБ; smena2.be ВНЕШ
static const long long W_0000 = 123707145782050;
// N_GEN 0170 smena2.lst:113 OBJECT 3410132036601442 [LST-TESTED] N2 L:
// +НОМБОБ/ПРБ=011320 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0001 = 10995173982874;
// N_GEN 0172 smena2.lst:115 OBJECT 0240000334101232 [LST-TESTED] N2 R:
// +НОМБОБ/ЯЧВОЗ=011232 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0002 = 135253435908096;
// N_GEN 0174 smena2.lst:117 OBJECT 3660144500100000 [LST-PROVED]
static const long long W_0003 = 123158022225919;
// N_GEN 0176 smena2.lst:119 OBJECT 3400136612477777 [LST-TESTED] N2 L:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0004 = 123707406286863;
// N_GEN 0178 smena2.lst:121 OBJECT 3410134000400017 [LST-TESTED] N2 L:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0005 = 55319437804258;
// N_GEN 0180 smena2.lst:123 OBJECT 1445001734101342 [LST-TESTED] N2 R:
// +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
static const long long W_0006 = 2199160770568;
// N_GEN 0182 smena2.lst:125 OBJECT 0040001014450010 [LST-PROVED]
static const long long W_0007 = 239693567508481;
// N_GEN 0184 smena2.lst:127 OBJECT 6640000174440001 [LST-PROVED]
static const long long W_0008 = 158879430250597;
// N_GEN 0186 smena2.lst:129 OBJECT 4410000000110145 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0009 = 135803326496768;
// N_GEN 0188 smena2.lst:131 OBJECT 3670145502200000 [LST-PROVED]
static const long long W_0010 = 18147553575692;
// N_GEN 0193 smena2.lst:137 OBJECT 0410051637001414 [LST-TESTED] N2 L:
// +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
static const long long W_0011 = 123707655757891;
// N_GEN 0199 smena2.lst:143 OBJECT 3410135670120103 [LST-TESTED] N2 L:
// +НОМБОБ/Б1=011356 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0012 = 123157893284637;
// N_GEN 0201 smena2.lst:147 OBJECT 3400135636601435 [LST-TESTED] N2 L:
// +НОМБОБ/Б1=011356 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0013 = 1307649900558;
// N_GEN 0203 smena2.lst:149 OBJECT 0023016600400016 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0014 = 2199194325002;
// N_GEN 0205 smena2.lst:151 OBJECT 0040001214450012 [LST-PROVED]
static const long long W_0015 = 176475626049692;
// N_GEN 0207 smena2.lst:153 OBJECT 5010035700110234 [LST-TESTED] N2 L:
// +НОМБОБ/ОЧКУС1=000357 +extra 00000
static const long long W_0016 = 238594030609139;
// N_GEN 0209 smena2.lst:155 OBJECT 6620000034121363 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0017 = 135802755517049;
// N_GEN 0211 smena2.lst:157 OBJECT 3670141300105171 [LST-TESTED] N2 R:
// +ДИСП70/НЕТНАП=005171 +extra 00000
static const long long W_0018 = 688748794095;
// N_GEN 0213 smena2.lst:159 OBJECT 0012013450110357 [LST-TESTED] N2 R:
// +НОМБОБ/ОЧКУС1=000357 +extra 10000
static const long long W_0019 = 45080000910067;
// N_GEN 0215 smena2.lst:161 OBJECT 1220000134151363 [LST-TESTED] N2 R:
// +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0020 = 175925871280483;
// N_GEN 0217 smena2.lst:163 OBJECT 5000035704100543 [LST-TESTED] N2 L:
// +НОМБОБ/ОЧКУС1=000357 +extra 00000
static const long long W_0021 = 247185096613955;
// N_GEN 0219 smena2.lst:165 OBJECT 7015010370120103 [LST-PROVED]
static const long long W_0022 = 17598143037774;
// N_GEN 0221 smena2.lst:167 OBJECT 0400054304100516 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
static const long long W_0023 = 246978924511566;
// N_GEN 0223 smena2.lst:169 OBJECT 7012010304000516 [LST-TESTED] N2 R:
// +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
static const long long W_0024 = 133054247895040;
// N_GEN 0225 smena2.lst:171 OBJECT 3620143313500000 [LST-PROVED]
static const long long W_0025 = 264438164803651;
// N_GEN 0227 smena2.lst:173 OBJECT 7410051670150103 [LST-TESTED] N2 L:
// +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
static const long long W_0026 = 263888402383627;
// N_GEN 0229 smena2.lst:175 OBJECT 7400051637001413 [LST-TESTED] N2 L:
// +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
static const long long W_0027 = 246841491903222;
// N_GEN 0235 smena2.lst:181 OBJECT 7010010334151366 [LST-TESTED] N2 R:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0028 = 123158027567883;
// N_GEN 0237 smena2.lst:183 OBJECT 3400136637001413 [LST-TESTED] N2 L:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0029 = 133054341185536;
// N_GEN 0243 smena2.lst:189 OBJECT 3620144057400000 [LST-PROVED]
static const long long W_0030 = 143211420581888;
// N_GEN 0245 smena2.lst:191 OBJECT 4044000166400000 [LST-PROVED]
static const long long W_0031 = 133053962747904;
// N_GEN 0247 smena2.lst:193 OBJECT 3620141213700000 [LST-PROVED]
static const long long W_0032 = 123707783696718;
// N_GEN 0249 smena2.lst:195 OBJECT 3410136640150516 [LST-TESTED] N2 L:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0033 = 140743100072749;
// N_GEN 0251 smena2.lst:197 OBJECT 4000051637001455 [LST-TESTED] N2 L:
// +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
static const long long W_0034 = 133054559289344;
// N_GEN 0257 smena2.lst:203 OBJECT 3620145557400000 [LST-PROVED]
static const long long W_0035 = 10995173982874;
// N_GEN 0259 smena2.lst:205 OBJECT 0240000334101232 [LST-TESTED] N2 R:
// +НОМБОБ/ЯЧВОЗ=011232 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0036 = 135803464319668;
// N_GEN 0261 smena2.lst:207 OBJECT 3670146520001264 [LST-TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0037 = 11012350706356;
// N_GEN 0267 smena2.lst:215 OBJECT 0240200320101264 [LST-TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0038 = 905600565978;
// N_GEN 0269 smena2.lst:217 OBJECT 0015133200001332 [LST-TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 50000
static const long long W_0039 = 549760008884;
// N_GEN 0271 smena2.lst:219 OBJECT 0010000020001264 [LST-TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0040 = 10995173982946;
// N_GEN 0273 smena2.lst:221 OBJECT 0240000334101342 [LST-TESTED] N2 R:
// +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
static const long long W_0041 = 345510117377;
// N_GEN 0275 smena2.lst:223 OBJECT 0005016200400001 [LST-PROVED]
static const long long W_0042 = 55319204593665;
// N_GEN 0277 smena2.lst:225 OBJECT 1445000142400001 [LST-PROVED]
static const long long W_0043 = 72842907631620;
// N_GEN 0279 smena2.lst:227 OBJECT 2044001750440004 [LST-PROVED]
static const long long W_0044 = 266356867727731;
// N_GEN 0281 smena2.lst:229 OBJECT 7444001237000563 [LST-TESTED] N2 R:
// +НОМБОБ/ВЗВ1=010563 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0045 = 133054693539840;
// N_GEN 0287 smena2.lst:235 OBJECT 3620146557500000 [LST-PROVED]
static const long long W_0046 = 133602713042944;
// N_GEN 0289 smena2.lst:237 OBJECT 3630131620100000 [LST-TESTED] N2 L:
// +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0047 = 123776092131429;
// N_GEN 0291 smena2.lst:239 OBJECT 3411133600150145 [LST-TESTED] N2 L:
// +НОМБОБ/КС=011336 -НОМБОБ/НОМБОБ=010000 +extra 10000
static const long long W_0048 = 894503485440;
// N_GEN 0293 smena2.lst:241 OBJECT 0015010444000000 [LST-TESTED] N2 R: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0049 = 549763777230;
// N_GEN 0295 smena2.lst:243 OBJECT 0010000036301316 [LST-TESTED] N2 R:
// +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0050 = 70368748372371;
// N_GEN 0297 smena2.lst:245 OBJECT 2000000020000623 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0051 = 123707145814850;
// N_GEN 0299 smena2.lst:247 OBJECT 3410132036701502 [LST-TESTED] N2 L:
// +НОМБОБ/ПРБ=011320 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0052 = 70380362138058;
// N_GEN 0301 smena2.lst:249 OBJECT 2000126437000712 [LST-TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0053 = 72842871407310;
// N_GEN 0307 smena2.lst:255 OBJECT 2044001536301316 [LST-TESTED] N2 R:
// +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0054 = 240792519081984;
// N_GEN 0309 smena2.lst:257 OBJECT 6657774044100000 [LST-TESTED] N2 R: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0055 = 620177883963;
// N_GEN 0311 smena2.lst:259 OBJECT 0011014536701473 [LST-PROVED]
static const long long W_0056 = 158879430266981;
// N_GEN 0313 smena2.lst:261 OBJECT 4410000000150145 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0057 = 158329688064000;
// N_GEN 0315 smena2.lst:263 OBJECT 4400000064100000 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0058 = 895055823680;
// N_GEN 0317 smena2.lst:265 OBJECT 0015014537001500 [LST-PROVED]
static const long long W_0059 = 123707382075392;
// N_GEN 0319 smena2.lst:267 OBJECT 3410133644110000 [LST-TESTED] N2 L:
// +НОМБОБ/КС=011336 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0060 = 123157892596446;
// N_GEN 0321 smena2.lst:269 OBJECT 3400135634101336 [LST-TESTED] N2 L:
// +НОМБОБ/Б1=011356 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0061 = 229316893921348;
// N_GEN 0323 smena2.lst:271 OBJECT 6411000000150104 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0062 = 158329681773294;
// N_GEN 0325 smena2.lst:273 OBJECT 4400000034101356 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0063 = 894494638080;
// N_GEN 0327 smena2.lst:277 OBJECT 0015010402200000 [LST-PROVED]
static const long long W_0064 = 228698425950928;
// N_GEN 0328 smena2.lst:279 OBJECT 6400000034101320 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0065 = 135253695660513;
// N_GEN 0330 smena2.lst:281 OBJECT 3660146437000741 [LST-TESTED] N2 R:
// +НОМБОБ/ПО4=010741 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0066 = 133048941805568;
// N_GEN 0336 smena2.lst:287 OBJECT 3620073672400000 [LST-TESTED] N2 L:
// +НОМБОБ/АРВЭ1=010736 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0067 = 11012350706356;
// N_GEN 0338 smena2.lst:289 OBJECT 0240200320101264 [LST-TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0068 = 905600565978;
// N_GEN 0340 smena2.lst:291 OBJECT 0015133200001332 [LST-TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 50000
static const long long W_0069 = 123707792154715;
// N_GEN 0343 smena2.lst:294 OBJECT 3410136700360133 [LST-TESTED] N2 L:
// +НОМБОБ/Б1=011356 +literal 00011 +extra 00000
static const long long W_0070 = 2199043211643;
// N_GEN 0345 smena2.lst:296 OBJECT 0040000114100573 [LST-TESTED] N2 R:
// +НОМБОБ/ЗАМЕ=000573 +extra 00000
static const long long W_0071 = 18486649684347;
// N_GEN 0347 smena2.lst:298 OBJECT 0415010214000573 [LST-TESTED] N2 R:
// +НОМБОБ/ЗАМЕ=000573 +extra 00000
static const long long W_0072 = 123707406176370;
// N_GEN 0349 smena2.lst:300 OBJECT 3410134000050162 [LST-TESTED] N2 L:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0073 = 2062581498607;
// N_GEN 0351 smena2.lst:302 OBJECT 0036007334001357 [LST-TESTED] N2 R:
// +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0074 = 18143056548575;
// N_GEN 0353 smena2.lst:304 OBJECT 0410010234151337 [LST-TESTED] N2 R:
// +НОМБОБ/КРОБШ=011337 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0075 = 123157633703940;
// N_GEN 0355 smena2.lst:306 OBJECT 3400133700420004 [LST-TESTED] N2 L:
// +НОМБОБ/КРОБШ=011337 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0076 = 124051255320610;
// N_GEN 0357 smena2.lst:308 OBJECT 3415135700360042 [LST-TESTED] N2 L:
// +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0077 = 894643732480;
// N_GEN 0359 smena2.lst:310 OBJECT 0015011473000000 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ф^")) return 0xb4;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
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
    // === SECTION: ДРБ1 ===
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST smena2.lst:113 N_GEN 0170 КОМАНДА 07 010 0000 ДРБ1 СЧ
// ПРБ-Н(М7)
// GENERATED/FROM-LST smena2.lst:114 N_GEN 0171 КОМАНДА 07 26 01442 11442 ПО
// ЗАК5
// GENERATED/N2 L: +НОМБОБ/ПРБ=011320 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:78 М4  – НОМЕР МГ
// COMMENT-SOURCE smena2.be:80 ДРБЭ/ДРБЭ2 (ОБРАБОТКА ОШИБОК СМЕНЫ):
// COMMENT-SOURCE smena2.be:81 М16 – АДРЕС ВОЗВРАТА (АРВЭ1)
// COMMENT-SOURCE smena2.be:82 М1  – НОМЕР БОБИНЫ, У КОТОРОЙ ЗАМЕНА МЛ
// COMMENT-SOURCE smena2.be:83 М4  – НОМЕР МГ И НОМЕР БОБИНЫ, ГДЕ СТОЯЛА МЛ
// COMMENT-SOURCE smena2.be:84 М3  – БАЗА ТАБЛИЦ
// COMMENT-SOURCE smena2.be:93 ДРБ1 – ОСНОВНАЯ ТОЧКА ВХОДА
// COMMENT-SOURCE smena2.be:94 ПРОВЕРЯЕТ ПРБ И ЯЧВОЗ, ЗАПУСКАЕТ ОБРАБОТКУ
// COMMENT-SOURCE smena2.be:96 ЗАГРУЗИТЬ ПРИЗНАК РАБОТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132036601442
    emit_word(W_0000, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST smena2.lst:115 N_GEN 0172 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena2.lst:116 N_GEN 0173 КОМАНДА 07 010 0000 СЧ
// ЯЧВОЗ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ЯЧВОЗ=011232 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:97 ЕСЛИ 0 – ЗАК5
// COMMENT-SOURCE smena2.be:98 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000334101232
    emit_word(W_0001, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST smena2.lst:117 N_GEN 0174 КОМАНДА 07 26 01445 11445 ПО ВЗВ
// ВОЗВРАТ
// GENERATED/FROM-LST smena2.lst:118 N_GEN 0175 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE smena2.be:99 ЗАГРУЗИТЬ ЯЧВОЗ
// COMMENT-SOURCE smena2.be:100 ЕСЛИ 0 – ВЗВ
// PROVENANCE lst-code LST-PROVED  OBJECT 3660144500100000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST smena2.lst:119 N_GEN 0176 КОМАНДА 07 000 0000 ЗП Р7-Н(М7)
// GENERATED/FROM-LST smena2.lst:120 N_GEN 0177 КОМАНДА 02 24 77777 УИА -1(М2)
// GENERATED/N2 L: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:101 ОЧИСТИТЬ СМ
// COMMENT-SOURCE smena2.be:102 СБРОСИТЬ Р7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400136612477777
    emit_word(W_0003, f);
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST smena2.lst:121 N_GEN 0178 КОМАНДА 07 010 0000 СЧ
// НОВД-Н(М7)
// GENERATED/FROM-LST smena2.lst:122 N_GEN 0179 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:103 СЧЁТЧИК
// COMMENT-SOURCE smena2.be:104 ЗАГРУЗИТЬ НОВД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410134000400017
    emit_word(W_0004, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST smena2.lst:123 N_GEN 0180 КОМАНДА 03 045 0017 СЛИ М17(М3)
// GENERATED/FROM-LST smena2.lst:124 N_GEN 0181 КОМАНДА 07-010 0007 СЧ
// НОВД+2-Н(М7)
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
// COMMENT-SOURCE smena2.be:105 СОХРАНИТЬ В М17
// COMMENT-SOURCE smena2.be:106 М17=М17+М3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1445001734101342
    emit_word(W_0005, f);
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST smena2.lst:125 N_GEN 0182 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST smena2.lst:126 N_GEN 0183 КОМАНДА 03 045 0010 СЛИ М10(М3)
// COMMENT-SOURCE smena2.be:107 ЗАГРУЗИТЬ НОВД+2
// COMMENT-SOURCE smena2.be:108 СОХРАНИТЬ В М10
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001014450010
    // TEXT 2 _ 8 Т ∨ 8
    emit_text_word(TEXT_00, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST smena2.lst:127 N_GEN 0184 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST smena2.lst:128 N_GEN 0185 КОМАНДА 17 044 0001 УИИ М1(М17)
// COMMENT-SOURCE smena2.be:109 М10=М10+М3
// COMMENT-SOURCE smena2.be:110 УСТАНОВИТЬ М15=1
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000174440001
    emit_word(W_0007, f);
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST smena2.lst:129 N_GEN 0186 КОМАНДА 11 010 0000 СЧ
// КТЗНМЛ(М11)
// GENERATED/FROM-LST smena2.lst:130 N_GEN 0187 КОМАНДА 00 011 0145  И     Е14
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena2.be:111 М1=М17
// COMMENT-SOURCE smena2.be:112 ЗАГРУЗИТЬ КТЗНМЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4410000000110145
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST smena2.lst:131 N_GEN 0188 КОМАНДА 07 27 01455 11455 ПЕ
// ЗАК1
// COMMENT-SOURCE smena2.be:113 ПРОВЕРИТЬ БИТ 14
// COMMENT-SOURCE smena2.be:114 ЕСЛИ УСТАНОВЛЕН – ЗАК1
// COMMENT-SOURCE smena2.be:117 ЗАКА – ЦИКЛ ОБРАБОТКИ ЗАКАЗОВ
// PROVENANCE lst-code LST-PROVED  OBJECT 3670145502200000
    emit_word(W_0009, f);
    // === SECTION: ЗАКА ===
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST smena2.lst:137 N_GEN 0193 КОМАНДА 01 010 0000 ЗАКА СЧ
// ЗАКДРБ-1(М1)
// GENERATED/FROM-LST smena2.lst:138 N_GEN 0194 КОМАНДА 07 30 01414 11414 ПБ ЗАК
// GENERATED/N2 L: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
// COMMENT-SOURCE smena2.be:119 ЗАГРУЗИТЬ ЗАКАЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410051637001414
    // TEXT ⏨ 1^ ⩽ ␤ 3 /
    emit_text_word(TEXT_01, f);
    // === SECTION: ЗАК2 ===
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST smena2.lst:143 N_GEN 0199 КОМАНДА 07 010 0000 ЗАК2 СЧ
// Б1-Н(М7)
// GENERATED/FROM-LST smena2.lst:146 N_GEN 0200 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// GENERATED/N2 L: +НОМБОБ/Б1=011356 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:120 ПЕРЕХОД К ЗАК
// COMMENT-SOURCE smena2.be:123 ЗАК2 – ОБРАБОТКА ОЧЕРЕДНОГО ЗАКАЗА
// COMMENT-SOURCE smena2.be:125 ЗАГРУЗИТЬ Б1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410135670120103
    emit_word(W_0011, f);
    // === SECTION: ЗАК ===
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST smena2.lst:147 N_GEN 0201 КОМАНДА 07 000 0000 ЗАК ЗП
// Б1-Н(М7)
// GENERATED/FROM-LST smena2.lst:148 N_GEN 0202 КОМАНДА 07 26 01435 11435 ПО
// ЗАК4
// GENERATED/N2 L: +НОМБОБ/Б1=011356 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:126 СБРОСИТЬ БИТ
// COMMENT-SOURCE smena2.be:127 СОХРАНИТЬ В Б1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400135636601435
    emit_word(W_0012, f);
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST smena2.lst:149 N_GEN 0203 КОМАНДА 00 023 0000 НЕД П77777
// ВОЗВ
// GENERATED/FROM-LST smena2.lst:150 N_GEN 0204 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE smena2.be:128 ЕСЛИ 0 – ЗАК4
// COMMENT-SOURCE smena2.be:129 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016600400016
    emit_word(W_0013, f);
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST smena2.lst:151 N_GEN 0205 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST smena2.lst:152 N_GEN 0206 КОМАНДА 03 045 0012 СЛИ М12(М3)
// COMMENT-SOURCE smena2.be:130 НОМЕР В М16
// COMMENT-SOURCE smena2.be:131 СОХРАНИТЬ В М12
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001214450012
    // TEXT 2 _ + Т ∨ +
    emit_text_word(TEXT_02, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST smena2.lst:153 N_GEN 0207 КОМАНДА 12 010 0000 СЧ
// ОЧКУС1(М12)
// GENERATED/FROM-LST smena2.lst:154 N_GEN 0208 КОМАНДА 00 011 0000 И НАПРМГ
// !ВОЗВ3
// GENERATED/N2 L: +НОМБОБ/ОЧКУС1=000357 +extra 00000
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE smena2.be:132 М12=М12+М3
// COMMENT-SOURCE smena2.be:133 ЗАГРУЗИТЬ ОЧКУС1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010035700110234
    emit_word(W_0015, f);
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST smena2.lst:155 N_GEN 0209 КОМАНДА 15 22 0000 МОДА
// КТЗНМЛ(М15)
// GENERATED/FROM-LST smena2.lst:156 N_GEN 0210 КОМАНДА 07 012 0000 НТЖ Р4-Н(М7)
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000 +extra 20000
// COMMENT-SOURCE smena2.be:134 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// COMMENT-SOURCE smena2.be:135 СРАВНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6620000034121363
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST smena2.lst:157 N_GEN 0211 КОМАНДА 07 27 01413 11413 ПЕ
// ЗАК2
// GENERATED/FROM-LST smena2.lst:158 N_GEN 0212 КОМАНДА 00 010 0000 СЧ НЕТНАП
// GENERATED/N2 R: +ДИСП70/НЕТНАП=005171 +extra 00000
// COMMENT-SOURCE smena2.be:136 С Р4
// COMMENT-SOURCE smena2.be:137 НЕ СОВПАЛО – ЗАК2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670141300105171
    emit_word(W_0017, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST smena2.lst:159 N_GEN 0213 КОМАНДА 00 012 0134  НТЖ   Е23
// GENERATED/FROM-LST smena2.lst:160 N_GEN 0214 КОМАНДА 12 011 0000 И
// ОЧКУС1(М12)
// GENERATED/N2 R: +НОМБОБ/ОЧКУС1=000357 +extra 10000
// COMMENT-SOURCE smena2.be:138 ЗАГРУЗИТЬ НЕТНАП
// COMMENT-SOURCE smena2.be:139 СБРОСИТЬ БИТ 23
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012013450110357
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST smena2.lst:161 N_GEN 0215 КОМАНДА 02 22 00001  МОДА  1(М2)
// GENERATED/FROM-LST smena2.lst:162 N_GEN 0216 КОМАНДА 07 015 0000 ИЛИ Р4-Н(М7)
// GENERATED/N2 R: +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena2.be:140 ПРОВЕРИТЬ
// COMMENT-SOURCE smena2.be:141 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1220000134151363
    emit_word(W_0019, f);
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST smena2.lst:163 N_GEN 0217 КОМАНДА 12 000 0000 ЗП
// ОЧКУС1(М12)
// GENERATED/FROM-LST smena2.lst:164 N_GEN 0218 КОМАНДА 01 010 0000 СЧ
// ВЫЗА-1(М1)
// GENERATED/N2 L: +НОМБОБ/ОЧКУС1=000357 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
// COMMENT-SOURCE smena2.be:142 С Р4
// COMMENT-SOURCE smena2.be:143 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000035704100543
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST smena2.lst:165 N_GEN 0219 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/FROM-LST smena2.lst:166 N_GEN 0220 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// COMMENT-SOURCE smena2.be:144 ЗАГРУЗИТЬ ВЫЗА
// COMMENT-SOURCE smena2.be:145 УСТАНОВИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 7015010370120103
    emit_word(W_0021, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST smena2.lst:167 N_GEN 0221 КОМАНДА 01 000 0000 ЗП
// ВЫЗА-1(М1)
// GENERATED/FROM-LST smena2.lst:168 N_GEN 0222 КОМАНДА 01 010 0000 СЧ
// ЗАКДРБ-1(М1)
// GENERATED/N2 L: +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
// COMMENT-SOURCE smena2.be:146 СБРОСИТЬ
// COMMENT-SOURCE smena2.be:147 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400054304100516
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST smena2.lst:169 N_GEN 0223 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// GENERATED/FROM-LST smena2.lst:170 N_GEN 0224 КОМАНДА 01 000 0000 ЗП
// ЗАКДРБ-1(М1)
// GENERATED/N2 R: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
// COMMENT-SOURCE smena2.be:148 ЗАГРУЗИТЬ ЗАКАЗ
// COMMENT-SOURCE smena2.be:149 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7012010304000516
    emit_word(W_0023, f);
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST smena2.lst:171 N_GEN 0225 КОМАНДА 07 22 01433 11433 МОДА
// ЗАК3
// GENERATED/FROM-LST smena2.lst:172 N_GEN 0226 КОМАНДА 02 35 00000  ПИНО  0(М2)
// COMMENT-SOURCE smena2.be:150 СОХРАНИТЬ
// COMMENT-SOURCE smena2.be:151 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620143313500000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST smena2.lst:173 N_GEN 0227 КОМАНДА 17 010 0000 СЧ
// ЗАКДРБ-1(М17)
// GENERATED/FROM-LST smena2.lst:174 N_GEN 0228 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/N2 L: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
// COMMENT-SOURCE smena2.be:152 ЕСЛИ М2>0 – ЗАК3
// COMMENT-SOURCE smena2.be:153 ЗАГРУЗИТЬ ЗАКАЗ ДР.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7410051670150103
    emit_word(W_0025, f);
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST smena2.lst:175 N_GEN 0229 КОМАНДА 17 000 0000 ЗП
// ЗАКДРБ-1(М17)
// GENERATED/FROM-LST smena2.lst:176 N_GEN 0230 КОМАНДА 07 30 01413 11413 ПБ
// ЗАК2
// GENERATED/N2 L: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
// COMMENT-SOURCE smena2.be:154 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE smena2.be:155 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7400051637001413
    emit_word(W_0026, f);
    // === SECTION: ЗАК3 ===
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST smena2.lst:181 N_GEN 0235 КОМАНДА 16 010 0103 ЗАК3 СЧ
// Е48(М16)
// GENERATED/FROM-LST smena2.lst:182 N_GEN 0236 КОМАНДА 07 015 0000 ИЛИ Р7-Н(М7)
// GENERATED/N2 R: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena2.be:156 ПЕРЕХОД К ЗАК2
// COMMENT-SOURCE smena2.be:159 ЗАК3 – НАКОПЛЕНИЕ РЕЗУЛЬТАТА
// COMMENT-SOURCE smena2.be:161 ЗАГРУЗИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010010334151366
    emit_word(W_0027, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST smena2.lst:183 N_GEN 0237 КОМАНДА 07 000 0000 ЗП Р7-Н(М7)
// GENERATED/FROM-LST smena2.lst:184 N_GEN 0238 КОМАНДА 07 30 01413 11413 ПБ
// ЗАК2
// GENERATED/N2 L: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:162 ОБЪЕДИНИТЬ С Р7
// COMMENT-SOURCE smena2.be:163 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400136637001413
    emit_word(W_0028, f);
    // === SECTION: ЗАК4 ===
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST smena2.lst:189 N_GEN 0243 КОМАНДА 07 22 01440 11440 ЗАК4
// МОДА ЗАК6
// GENERATED/FROM-LST smena2.lst:190 N_GEN 0244 КОМАНДА 13 34 00000 ПИО 0(М13)
// COMMENT-SOURCE smena2.be:164 ПЕРЕХОД К ЗАК2
// COMMENT-SOURCE smena2.be:167 ЗАК4 – ЗАВЕРШЕНИЕ ЦИКЛА ОБРАБОТКИ
// COMMENT-SOURCE smena2.be:169 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620144057400000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST smena2.lst:191 N_GEN 0245 КОМАНДА 10 044 0001 УИИ М1(М10)
// GENERATED/FROM-LST smena2.lst:192 N_GEN 0246 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE smena2.be:170 ЕСЛИ М13=0 – ЗАК6
// COMMENT-SOURCE smena2.be:171 М1=М10
// PROVENANCE lst-code LST-PROVED  OBJECT 4044000166400000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST smena2.lst:193 N_GEN 0247 КОМАНДА 07 22 01412 11412 МОДА
// ЗАКА
// GENERATED/FROM-LST smena2.lst:194 N_GEN 0248 КОМАНДА 02 37 00000  ЦИКЛ  0(М2)
// COMMENT-SOURCE smena2.be:172 СБРОС М15
// COMMENT-SOURCE smena2.be:173 ПОВТОРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620141213700000
    emit_word(W_0031, f);
    // === SECTION: ЗАК6 ===
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST smena2.lst:195 N_GEN 0249 КОМАНДА 07 010 0000 ЗАК6 СЧ
// Р7-Н(М7)
// GENERATED/FROM-LST smena2.lst:196 N_GEN 0250 КОМАНДА 10 015 0000 ИЛИ
// ЗАКДРБ-1(М10)
// GENERATED/N2 L: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 50000
// COMMENT-SOURCE smena2.be:174 ЦИКЛ
// COMMENT-SOURCE smena2.be:175 ЗАГРУЗИТЬ Р7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410136640150516
    emit_word(W_0032, f);
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST smena2.lst:197 N_GEN 0251 КОМАНДА 10 000 0000 ЗП
// ЗАКДРБ-1(М10)
// GENERATED/FROM-LST smena2.lst:198 N_GEN 0252 КОМАНДА 07 30 01455 11455 ПБ
// ЗАК1
// GENERATED/N2 L: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
// COMMENT-SOURCE smena2.be:176 ОБЪЕДИНИТЬ
// COMMENT-SOURCE smena2.be:177 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000051637001455
    // TEXT 0^ 1 ⩽ ␤ 3 Н
    emit_text_word(TEXT_03, f);
    // === SECTION: ЗАК5 ===
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST smena2.lst:203 N_GEN 0257 КОМАНДА 07 22 01455 11455 ЗАК5
// МОДА ЗАК1
// GENERATED/FROM-LST smena2.lst:204 N_GEN 0258 КОМАНДА 13 34 00000 ПИО 0(М13)
// COMMENT-SOURCE smena2.be:178 ПЕРЕХОД К ЗАК1
// COMMENT-SOURCE smena2.be:181 ЗАК5 – ОБРАБОТКА ПРИ ПРБ=0
// COMMENT-SOURCE smena2.be:183 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620145557400000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST smena2.lst:205 N_GEN 0259 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena2.lst:206 N_GEN 0260 КОМАНДА 07 010 0000 СЧ
// ЯЧВОЗ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ЯЧВОЗ=011232 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:184 ЕСЛИ М13=0 – ЗАК1
// COMMENT-SOURCE smena2.be:185 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000334101232
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST smena2.lst:207 N_GEN 0261 КОМАНДА 07 27 01465 11465 ПЕ
// ПМЛ2
// GENERATED/FROM-LST smena2.lst:208 N_GEN 0262 КОМАНДА 04 000 0000 ЗП ШОЧМГ(М4)
// GENERATED/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE smena2.be:186 ЗАГРУЗИТЬ ЯЧВОЗ
// COMMENT-SOURCE smena2.be:187 ЕСЛИ НЕ 0 – ПМЛ2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670146520001264
    emit_word(W_0036, f);
    // === SECTION: ВЗВ ===
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST smena2.lst:215 N_GEN 0267 КОМАНДА 00 24 02003 ВЗВ УИА
// ’2003’
// GENERATED/FROM-LST smena2.lst:216 N_GEN 0268 КОМАНДА 04 010 0000 СЧ ШОЧМГ(М4)
// GENERATED/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE smena2.be:188 ОЧИСТИТЬ ШОЧМГ
// COMMENT-SOURCE smena2.be:191 ВЗВ – ВОЗВРАТ МЛ
// COMMENT-SOURCE smena2.be:193 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200320101264
    // TEXT + 4 3 F 2^ Ф^
    emit_text_word(TEXT_04, f);
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST smena2.lst:217 N_GEN 0269 КОМАНДА 00 015 0000  ИЛИ   ВЫМГ
// GENERATED/FROM-LST smena2.lst:218 N_GEN 0270 КОМАНДА 00 000 0000  ЗП    ВЫМГ
// GENERATED/N2 L: +ДИСП70/ВЫМГ=001332 +extra 50000
// GENERATED/N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena2.be:194 ЗАГРУЗИТЬ ШОЧМГ
// COMMENT-SOURCE smena2.be:195 ОБЪЕДИНИТЬ С ВЫМГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015133200001332
    emit_word(W_0038, f);
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST smena2.lst:219 N_GEN 0271 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST smena2.lst:220 N_GEN 0272 КОМАНДА 04 000 0000 ЗП ШОЧМГ(М4)
// GENERATED/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE smena2.be:196 СОХРАНИТЬ
// COMMENT-SOURCE smena2.be:197 ОЧИСТИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000020001264
    // TEXT _ 0^ _ F 2 Ф^
    emit_text_word(TEXT_05, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST smena2.lst:221 N_GEN 0273 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena2.lst:222 N_GEN 0274 КОМАНДА 07-010 0007 СЧ
// НОВД+2-Н(М7)
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
// COMMENT-SOURCE smena2.be:198 СБРОСИТЬ ШОЧМГ
// COMMENT-SOURCE smena2.be:199 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000334101342
    emit_word(W_0040, f);
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST smena2.lst:223 N_GEN 0275 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST smena2.lst:224 N_GEN 0276 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE smena2.be:200 ЗАГРУЗИТЬ НОВД+2
// COMMENT-SOURCE smena2.be:201 ВЫЧЕСТЬ 1
// PROVENANCE lst-code LST-PROVED  OBJECT 0005016200400001
    emit_word(W_0041, f);
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST smena2.lst:225 N_GEN 0277 КОМАНДА 03 045 0001 СЛИ М1(М3)
// GENERATED/FROM-LST smena2.lst:226 N_GEN 0278 КОМАНДА 10 24 00001 УИА 1(М10)
// COMMENT-SOURCE smena2.be:202 СОХРАНИТЬ В М1
// COMMENT-SOURCE smena2.be:203 М1=М1+М3
// PROVENANCE lst-code LST-PROVED  OBJECT 1445000142400001
    // TEXT Т ∨ 1 +^ _ 1
    emit_text_word(TEXT_06, f);
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST smena2.lst:227 N_GEN 0279 КОМАНДА 04 044 0017 УИИ М17(М4)
// GENERATED/FROM-LST smena2.lst:228 N_GEN 0280 КОМАНДА 12 044 0004 УИИ М4(М12)
// COMMENT-SOURCE smena2.be:204 УСТАНОВИТЬ М10=1
// COMMENT-SOURCE smena2.be:205 М17=М4
// PROVENANCE lst-code LST-PROVED  OBJECT 2044001750440004
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST smena2.lst:229 N_GEN 0281 КОМАНДА 17 044 0012 УИИ М12(М17)
// GENERATED/FROM-LST smena2.lst:230 N_GEN 0282 КОМАНДА 07 30 0000 ПБ ВЗВ1-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ВЗВ1=010563 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:206 М4=М12
// COMMENT-SOURCE smena2.be:207 М12=М17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7444001237000563
    emit_word(W_0044, f);
    // === SECTION: ЗАК1 ===
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST smena2.lst:235 N_GEN 0287 КОМАНДА 07 22 01465 11465 ЗАК1
// МОДА ПМЛ2
// GENERATED/FROM-LST smena2.lst:236 N_GEN 0288 КОМАНДА 13 35 00000 ПИНО 0(М13)
// COMMENT-SOURCE smena2.be:208 ПЕРЕХОД К ВЗВ1
// COMMENT-SOURCE smena2.be:211 ЗАК1 – ОБРАБОТКА ПЕРЕНОСА ЗАКАЗА
// COMMENT-SOURCE smena2.be:213 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620146557500000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST smena2.lst:237 N_GEN 0289 КОМАНДА 07 23 0000 МОД ДТ-Н(М7)
// GENERATED/FROM-LST smena2.lst:238 N_GEN 0290 КОМАНДА 04 010 0000 СЧ
// КТЗНМЛ-32(М4)
// GENERATED/N2 L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena2.be:214 ЕСЛИ М13>0 – ПМЛ2
// COMMENT-SOURCE smena2.be:215 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630131620100000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST smena2.lst:239 N_GEN 0291 КОМАНДА 07 011 0000 И КС-Н(М7)
// GENERATED/FROM-LST smena2.lst:240 N_GEN 0292 КОМАНДА 00 015 0145 ИЛИ Е14
// ЗАКАЗ ПЕРЕНЕСЛИ , УСТАНОВИТЬ БИТ
// GENERATED/N2 L: +НОМБОБ/КС=011336 -НОМБОБ/НОМБОБ=010000 +extra 10000
// COMMENT-SOURCE smena2.be:216 КТЗНМЛ-32
// COMMENT-SOURCE smena2.be:217 ПРИМЕНИТЬ МАСКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411133600150145
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST smena2.lst:241 N_GEN 0293 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST smena2.lst:242 N_GEN 0294 КОМАНДА 11 000 0000 ЗП
// КТЗНМЛ(М11)
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena2.be:218 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE smena2.be:219 УСТАНОВИТЬ БИТ 47
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010444000000
    // TEXT _ ∨^ L ⏨^ _ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST smena2.lst:243 N_GEN 0295 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST smena2.lst:244 N_GEN 0296 КОМАНДА 07 23 0000 МОД ДТ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:220 СОХРАНИТЬ
// COMMENT-SOURCE smena2.be:221 ОЧИСТИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000036301316
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST smena2.lst:245 N_GEN 0297 КОМАНДА 04 000 0000 ЗП
// КТЗНМЛ-32(М4)
// GENERATED/FROM-LST smena2.lst:246 N_GEN 0298 КОМАНДА 04 000 0000 ЗП ТЗНМЛ(М4)
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena2.be:222 ОЧИСТИТЬ
// COMMENT-SOURCE smena2.be:223 КТЗНМЛ-32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2000000020000623
    // TEXT F _ _ F 1 )^
    emit_text_word(TEXT_08, f);
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST smena2.lst:247 N_GEN 0299 КОМАНДА 07 010 0000 СЧ ПРБ-Н(М7)
// GENERATED/FROM-LST smena2.lst:248 N_GEN 0300 КОМАНДА 07 27 01502 11502 ПЕ
// ДРБЭ
// GENERATED/N2 L: +НОМБОБ/ПРБ=011320 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:224 ТЗНМЛ
// COMMENT-SOURCE smena2.be:225 ЗАГРУЗИТЬ ПРБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132036701502
    emit_word(W_0051, f);
    // === SECTION: ЗАКБ ===
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST smena2.lst:249 N_GEN 0301 КОМАНДА 04 000 0000 ЗАКБ ЗП
// ШОЧМГ(М4)
// GENERATED/FROM-LST smena2.lst:250 N_GEN 0302 КОМАНДА 07 30 0000 ПБ СМЛ1-Н(М7)
// GENERATED/N2 L: +ДИСП70/ШОЧМГ=001264 +extra 00000
// GENERATED/N2 R: +НОМБОБ/СМЛ1=010712 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:226 ЕСЛИ НЕ 0 – ДРБЭ
// COMMENT-SOURCE smena2.be:227 ОЧИСТИТЬ ШОЧМГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2000126437000712
    // TEXT F 2 Ф^ ␤ 1 V^
    emit_text_word(TEXT_09, f);
    // === SECTION: ПМЛ2 ===
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST smena2.lst:255 N_GEN 0307 КОМАНДА 04 044 0015 ПМЛ2 УИИ
// М15(М4)
// GENERATED/FROM-LST smena2.lst:256 N_GEN 0308 КОМАНДА 07 23 0000 МОД ДТ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:228 ПЕРЕХОД К СМЛ1
// COMMENT-SOURCE smena2.be:231 ПМЛ2 – ОБРАБОТКА СМЕНЫ МЛ
// COMMENT-SOURCE smena2.be:233 М15=М4
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2044001536301316
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST smena2.lst:257 N_GEN 0309 КОМАНДА 15 25 77740 СЛИА
// -32(М15)
// GENERATED/FROM-LST smena2.lst:258 N_GEN 0310 КОМАНДА 11 010 0000 СЧ
// КТЗНМЛ(М11)
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena2.be:234 КОРРЕКЦИЯ
// COMMENT-SOURCE smena2.be:235 М15=М15-32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6657774044100000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST smena2.lst:259 N_GEN 0311 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST smena2.lst:260 N_GEN 0312 КОМАНДА 07 27 01473 11473 ПЕ
// ПМЛ3
// COMMENT-SOURCE smena2.be:236 ЗАГРУЗИТЬ КТЗНМЛ
// COMMENT-SOURCE smena2.be:237 ПРОВЕРИТЬ БИТ 14
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014536701473
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST smena2.lst:261 N_GEN 0313 КОМАНДА 11 010 0000 СЧ
// КТЗНМЛ(М11)
// GENERATED/FROM-LST smena2.lst:262 N_GEN 0314 КОМАНДА 00 015 0145  ИЛИ   Е14
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena2.be:238 ЕСЛИ УСТАНОВЛЕН – ПМЛ3
// COMMENT-SOURCE smena2.be:239 УСТАНОВИТЬ БИТ 14
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4410000000150145
    emit_word(W_0056, f);
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST smena2.lst:263 N_GEN 0315 КОМАНДА 11 000 0000 ЗП
// КТЗНМЛ(М11)
// GENERATED/FROM-LST smena2.lst:264 N_GEN 0316 КОМАНДА 15 010 0000 СЧ
// КТЗНМЛ(М15)
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena2.be:241 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4400000064100000
    // TEXT ⏨^ _ _ ∨^ 0^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST smena2.lst:265 N_GEN 0317 КОМАНДА 00 015 0145  ИЛИ   Е14
// GENERATED/FROM-LST smena2.lst:266 N_GEN 0318 КОМАНДА 07 30 01500 11500 ПБ
// ПМЛ6
// COMMENT-SOURCE smena2.be:242 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena2.be:243 УСТАНОВИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0015014537001500
    emit_word(W_0058, f);
    // === SECTION: ПМЛ3 ===
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST smena2.lst:267 N_GEN 0319 КОМАНДА 07 010 0000 ПМЛ3 СЧ
// КС-Н(М7)
// GENERATED/FROM-LST smena2.lst:268 N_GEN 0320 КОМАНДА 11 011 0000 И
// КТЗНМЛ(М11)
// GENERATED/N2 L: +НОМБОБ/КС=011336 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena2.be:244 ПЕРЕХОД К ПМЛ6
// COMMENT-SOURCE smena2.be:245 ЗАГРУЗИТЬ КС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410133644110000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST smena2.lst:269 N_GEN 0321 КОМАНДА 07 000 0000 ЗП Б1-Н(М7)
// GENERATED/FROM-LST smena2.lst:270 N_GEN 0322 КОМАНДА 07 010 0000 СЧ КС-Н(М7)
// GENERATED/N2 L: +НОМБОБ/Б1=011356 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/КС=011336 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:246 ПРИМЕНИТЬ
// COMMENT-SOURCE smena2.be:247 СОХРАНИТЬ В Б1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400135634101336
    emit_word(W_0060, f);
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST smena2.lst:271 N_GEN 0323 КОМАНДА 15 011 0000 И
// КТЗНМЛ(М15)
// GENERATED/FROM-LST smena2.lst:272 N_GEN 0324 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena2.be:248 ЗАГРУЗИТЬ КС
// COMMENT-SOURCE smena2.be:249 ПРИМЕНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6411000000150104
    // TEXT ∨^ ⏨^ _ _ ∨^ L
    emit_text_word(TEXT_11, f);
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST smena2.lst:273 N_GEN 0325 КОМАНДА 11 000 0000 ЗП
// КТЗНМЛ(М11)
// GENERATED/FROM-LST smena2.lst:276 N_GEN 0326 КОМАНДА 07 010 0000 СЧ Б1-Н(М7)
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: +НОМБОБ/Б1=011356 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:250 УСТАНОВИТЬ БИТ 47
// COMMENT-SOURCE smena2.be:251 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4400000034101356
    emit_word(W_0062, f);
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST smena2.lst:277 N_GEN 0327 КОМАНДА 00 015 0104  ИЛИ   Е47
// COMMENT-SOURCE smena2.be:252 ЗАГРУЗИТЬ Б1
// COMMENT-SOURCE smena2.be:253 УСТАНОВИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0015010402200000
    // TEXT _ ∨^ L 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ПМЛ6 ===
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST smena2.lst:279 N_GEN 0328 КОМАНДА 15 000 0000 ПМЛ6 ЗП
// КТЗНМЛ(М15)
// GENERATED/FROM-LST smena2.lst:280 N_GEN 0329 КОМАНДА 07 010 0000 СЧ ПРБ-Н(М7)
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: +НОМБОБ/ПРБ=011320 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:254 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400000034101320
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST smena2.lst:281 N_GEN 0330 КОМАНДА 07 26 01464 11464 ПО
// ЗАКБ
// GENERATED/FROM-LST smena2.lst:282 N_GEN 0331 КОМАНДА 07 30 0000 ПБ ПО4-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ПО4=010741 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:255 ЗАГРУЗИТЬ ПРБ
// COMMENT-SOURCE smena2.be:256 ЕСЛИ 0 – ЗАКБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660146437000741
    emit_word(W_0065, f);
    // === SECTION: ДРБЭ ===
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST smena2.lst:287 N_GEN 0336 КОМАНДА 07 22 0000 ДРБЭ МОДА
// АРВЭ1-Н(М7)
// GENERATED/FROM-LST smena2.lst:288 N_GEN 0337 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +НОМБОБ/АРВЭ1=010736 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:257 ПЕРЕХОД К ПО4
// COMMENT-SOURCE smena2.be:260 ДРБЭ – ОБРАБОТКА ОШИБОК ПРИ СМЕНЕ МЛ
// COMMENT-SOURCE smena2.be:262 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620073672400000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST smena2.lst:289 N_GEN 0338 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST smena2.lst:290 N_GEN 0339 КОМАНДА 04 010 0000 СЧ ШОЧМГ(М4)
// GENERATED/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE smena2.be:263 УСТАНОВИТЬ М16
// COMMENT-SOURCE smena2.be:264 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200320101264
    // TEXT + 4 3 F 2^ Ф^
    emit_text_word(TEXT_13, f);
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST smena2.lst:291 N_GEN 0340 КОМАНДА 00 015 0000  ИЛИ   ВЫМГ
// GENERATED/FROM-LST smena2.lst:292 N_GEN 0341 КОМАНДА 00 000 0000  ЗП    ВЫМГ
// GENERATED/N2 L: +ДИСП70/ВЫМГ=001332 +extra 50000
// GENERATED/N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena2.be:265 ЗАГРУЗИТЬ ШОЧМГ
// COMMENT-SOURCE smena2.be:266 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015133200001332
    emit_word(W_0068, f);
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST smena2.lst:294 N_GEN 0343 КОМАНДА 07-010 0007 СЧ
// Б1+9-Н(М7)
// GENERATED/FROM-LST smena2.lst:295 N_GEN 0344 КОМАНДА 00 036 0133  СДА   64+27
// GENERATED/N2 L: +НОМБОБ/Б1=011356 +literal 00011 +extra 00000
// COMMENT-SOURCE smena2.be:267 СОХРАНИТЬ
// COMMENT-SOURCE smena2.be:268 МЕТКА
// COMMENT-SOURCE smena2.be:269 ЗАГРУЗИТЬ Б1+9
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410136700360133
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST smena2.lst:296 N_GEN 0345 КОМАНДА 00 040 0001 УИ М1 НОМ.
// БОБИНЫ У КОТ. ЗАМ. МЛ , НОМЕР БОБИНЫ
// GENERATED/FROM-LST smena2.lst:297 N_GEN 0346 КОМАНДА 03 010 0000 СЧ ЗАМЕ(М3)
// GENERATED/N2 R: +НОМБОБ/ЗАМЕ=000573 +extra 00000
// COMMENT-SOURCE smena2.be:270 СДВИГ
// COMMENT-SOURCE smena2.be:271 НОМЕР БОБИНЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000114100573
    emit_word(W_0070, f);
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST smena2.lst:298 N_GEN 0347 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST smena2.lst:299 N_GEN 0348 КОМАНДА 03 000 0000 ЗП ЗАМЕ(М3)
// GENERATED/N2 R: +НОМБОБ/ЗАМЕ=000573 +extra 00000
// COMMENT-SOURCE smena2.be:272 ЗАГРУЗИТЬ ЗАМЕ
// COMMENT-SOURCE smena2.be:273 УСТАНОВИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0415010214000573
    emit_word(W_0071, f);
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST smena2.lst:300 N_GEN 0349 КОМАНДА 07 010 0000 СЧ
// НОВД-Н(М7)
// GENERATED/FROM-LST smena2.lst:301 N_GEN 0350 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:274 СОХРАНИТЬ
// COMMENT-SOURCE smena2.be:275 ЗАГРУЗИТЬ НОВД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410134000050162
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST smena2.lst:302 N_GEN 0351 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST smena2.lst:303 N_GEN 0352 КОМАНДА 07 000 0000 ЗП Р-Н(М7)
// GENERATED/N2 R: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:276 ВЫЧЕСТЬ 1
// COMMENT-SOURCE smena2.be:277 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007334001357
    emit_word(W_0073, f);
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST smena2.lst:304 N_GEN 0353 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST smena2.lst:305 N_GEN 0354 КОМАНДА 07 015 0000 ИЛИ
// КРОБШ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/КРОБШ=011337 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena2.be:278 СОХРАНИТЬ В Р
// COMMENT-SOURCE smena2.be:279 ЗАГРУЗИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410010234151337
    emit_word(W_0074, f);
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST smena2.lst:306 N_GEN 0355 КОМАНДА 07 000 0000 ЗП
// КРОБШ-Н(М7)
// GENERATED/FROM-LST smena2.lst:307 N_GEN 0356 КОМАНДА 00 042 0004 СЧИ М4 НОМ.
// МГ И НОМ. БОБ., ГДЕ СТОЯЛА МЛ , КОММЕНТАРИ
// GENERATED/N2 L: +НОМБОБ/КРОБШ=011337 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena2.be:280 ОБЪЕДИНИТЬ
// COMMENT-SOURCE smena2.be:281 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400133700420004
    emit_word(W_0075, f);
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST smena2.lst:308 N_GEN 0357 КОМАНДА 07 015 0000 ИЛИ Р-Н(М7)
// GENERATED/FROM-LST smena2.lst:309 N_GEN 0358 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/N2 L: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena2.be:282 КОММЕНТАРИЙ
// COMMENT-SOURCE smena2.be:283 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415135700360042
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST smena2.lst:310 N_GEN 0359 КОМАНДА 00 015 0114 ИЛИ Е39
// НУЖНА ЗАМЕНА В ОБЩТОМ , ПРИЗНАК
// GENERATED/FROM-LST smena2.lst:311 N_GEN 0360 КОМАНДА 16 30 00000 ПБ 0(М16)
// COMMENT-SOURCE smena2.be:284 СДВИГ
// COMMENT-SOURCE smena2.be:285 ПРИЗНАК
// PROVENANCE lst-code LST-PROVED  OBJECT 0015011473000000
    emit_word(W_0077, f);
    fclose(f);
    return 0;
}
