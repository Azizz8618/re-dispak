// ek4_readable.c - editable C source for ЭК4 (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ek4.lst
// SHA256 LST : 3b1a009b54bbd1f06819c6660d10afb19fceaf6a2571d4f0d4da0d84971294cb
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ek4.be
// SHA256 BE  : e80d06de905c6c4a89034f5b86b83b14135d79dbb4842d875660e59e5089ec99
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ek4.be.tab
// SHA256 TAB : 30e2ab654174bc3a98caf8774dc74d0793a491c7296f81ddce5c79965580afea
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ek4.from_nano.bin
// SHA256 REF : 8fa83a970b785739bd841aef2eaf4dd82b30549be5d80fe3562f5a4f11374c44
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// ek4.be has no real author comments.
// ДЛИНА ПРОГ=000343 (227 words, 1362 bytes), base 011400(8), src 'ek4'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ek4.lst / ek4.be; owner/address from ek4.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/ek4.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_KSD1 = "КСД1"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_E12E11 = "Е12Е11"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_LISTA = "ЛИСТА"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_KSD3 = "КСД3"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_NOMML3 = "НОММЛ3"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_TBZN = "ТБЗН"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_TUMB6 = "ТУМБ6"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_SHOCHKT = "ШОЧКТ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ek4.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ek4.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; ek4.be ВНЕШ
static const char *SYM_R1 = "R1"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_R2 = "R2"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_KPR1 = "КПР1"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_KPR = "КПР"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_PR3 = "ПР3"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_KNTS = "КНЦ"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_AVOS1 = "АВОС1"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_KONETS = "КОНЕЦ"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_KONETS1 = "КОНЕЦ1"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_E105G = "Э105Г"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_PROVAR = "ПРОВАР"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_ZPZON = "ЗПЗОН"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_VYKH = "ВЫХ"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_DBUF = "ДБУФ"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_CHT = "ЧТ"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_NM = "НМ"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_D11272 = "D11272"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_ZN = "ЗН"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_KAT = "КАТ"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_R = "R"; // owner ЭКВВОД; ek4.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ek4.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; ek4.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; ek4.be ВНЕШ
static const char *TEXT_00 = "* _ _ ∨ 0^ А";
// N_GEN 0082 ek4.lst:23 OBJECT 0620000024100040 [LST-PROVED]
static const char *TEXT_01 = "_ ⏨^ *^ 2 _ 5";
// N_GEN 0084 ek4.lst:25 OBJECT 0011023100400005 [LST-TESTED]
static const char *TEXT_02 = "( F 8 9 _ _";
// N_GEN 0117 ek4.lst:59 OBJECT 0444001002200000 [LST-PROVED]
static const char *TEXT_03 = "+ _ 3 ⏨ 0^ _";
// N_GEN 0124 ek4.lst:67 OBJECT 0240000304100000 [LST-PROVED]
static const char *TEXT_04 = "* 0^ _ ‘^ _ _";
// N_GEN 0132 ek4.lst:75 OBJECT 0630000046400000 [LST-PROVED]
static const char *TEXT_05 = "⏨ 0^ _ _ ⏨^ Q";
// N_GEN 0136 ek4.lst:81 OBJECT 0410000000110106 [LST-PROVED]
static const char *TEXT_06 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0142 ek4.lst:87 OBJECT 0042001567115717 [LST-TESTED]
static const char *TEXT_07 = "+ 4 _ ⏨^ _ _";
// N_GEN 0148 ek4.lst:93 OBJECT 0240200044000000 [LST-PROVED]
static const char *TEXT_08 = "+ 4 3 _ А G";
// N_GEN 0150 ek4.lst:95 OBJECT 0240200300020101 [LST-PROVED]
static const char *TEXT_09 = "+ 4 _ ⏨^ _ _";
// N_GEN 0152 ek4.lst:97 OBJECT 0240200044000000 [LST-PROVED]
static const char *TEXT_10 = "+ _ 3 ‘^ 0^ 1";
// N_GEN 0154 ek4.lst:99 OBJECT 0240000346500001 [LST-PROVED]
static const char *TEXT_11 = "_ А R ⏨ 0^ _";
// N_GEN 0158 ek4.lst:103 OBJECT 0002010704100000 [LST-PROVED]
static const char *TEXT_12 = "⏨ 0^ _ _ ⏨^ N";
// N_GEN 0162 ek4.lst:107 OBJECT 0410000000110105 [LST-PROVED]
static const char *TEXT_13 = "2 А 1 _ ⏨^ *^";
// N_GEN 0168 ek4.lst:113 OBJECT 0042000100110231 [LST-TESTED]
static const char *TEXT_14 = "2^ F 1 _ 1^ 6^";
// N_GEN 0172 ek4.lst:117 OBJECT 4044000100100606 [LST-TESTED]
static const char *TEXT_15 = "2 _ 4 2 А 5";
// N_GEN 0180 ek4.lst:125 OBJECT 0040000400420005 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ek4.lst КОМАНДА/N ГЕН; ek4.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 227 // ДЛИНА ПРОГ=000343
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; ek4.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; ek4.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; ek4.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; ek4.be ВНЕШ
static const int A_000100_KSD1 = 64;
// 0000100(8) КСД1 owner ДИСП70; ek4.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; ek4.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; ek4.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; ek4.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; ek4.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; ek4.be ВНЕШ
static const int A_000224_E12E11 = 148;
// 0000224(8) Е12Е11 owner ДИСП70; ek4.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; ek4.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; ek4.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ek4.be ВНЕШ
static const int A_000407_LISTA = 263;
// 0000407(8) ЛИСТА owner ДИСП70; ek4.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; ek4.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; ek4.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; ek4.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; ek4.be ВНЕШ
static const int A_000535_KSD3 = 349;
// 0000535(8) КСД3 owner ДИСП70; ek4.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; ek4.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ek4.be ВНЕШ
static const int A_000607_NOMML3 = 391;
// 0000607(8) НОММЛ3 owner ДИСП70; ek4.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; ek4.be ВНЕШ
static const int A_001000_TBZN = 512;
// 0001000(8) ТБЗН owner ДИСП70; ek4.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; ek4.be ВНЕШ
static const int A_002060_TR5 = 1072;
// 0002060(8) ТР5 owner ДИСП70; ek4.be ВНЕШ
static const int A_002061_TUMB6 = 1073;
// 0002061(8) ТУМБ6 owner ДИСП70; ek4.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; ek4.be ВНЕШ
static const int A_002213_SM = 1163; // 0002213(8) СМ owner ДИСП70; ek4.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; ek4.be ВНЕШ
static const int A_003066_KSO = 1590;
// 0003066(8) КСО owner ДИСП70; ek4.be ВНЕШ
static const int A_003316_SHOCHKT = 1742;
// 0003316(8) ШОЧКТ owner ДИСП70; ek4.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ek4.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ek4.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; ek4.be ВНЕШ
static const int A_010046_R1 = 4134; // 0010046(8) R1 owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010047_R2 = 4135; // 0010047(8) R2 owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010067_KPR1 = 4151;
// 0010067(8) КПР1 owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010073_KPR = 4155;
// 0010073(8) КПР owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010075_PR3 = 4157;
// 0010075(8) ПР3 owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010101_KNTS = 4161;
// 0010101(8) КНЦ owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010102_AVOS1 = 4162;
// 0010102(8) АВОС1 owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010105_AVOS = 4165;
// 0010105(8) АВОС owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010347_KONETS = 4327;
// 0010347(8) КОНЕЦ owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010350_KONETS1 = 4328;
// 0010350(8) КОНЕЦ1 owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010442_E105G = 4386;
// 0010442(8) Э105Г owner ЭКВВОД; ek4.be ВНЕШ
static const int A_010547_PROVAR = 4455;
// 0010547(8) ПРОВАР owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011243_ZPZON = 4771;
// 0011243(8) ЗПЗОН owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011244_VYKH = 4772;
// 0011244(8) ВЫХ owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011247_DBUF = 4775;
// 0011247(8) ДБУФ owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011254_CHT = 4780; // 0011254(8) ЧТ owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011260_NM = 4784; // 0011260(8) НМ owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011272_D11272 = 4794;
// 0011272(8) D11272 owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011273_ZN = 4795; // 0011273(8) ЗН owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011306_KAT = 4806;
// 0011306(8) КАТ owner ЭКВВОД; ek4.be ВНЕШ
static const int A_011311_R = 4809; // 0011311(8) R owner ЭКВВОД; ek4.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ek4.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; ek4.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; ek4.be ВНЕШ
static const long long W_0000 = 133041836818432;
// N_GEN 0080 ek4.lst:21 OBJECT 3620006733100000 [LST-TESTED] N2 L:
// +ЭКВВОД/КПР1=010067 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0001 = 27487795970080;
// N_GEN 0082 ek4.lst:23 OBJECT 0620000024100040 [LST-PROVED]
static const long long W_0002 = 621042335749;
// N_GEN 0084 ek4.lst:25 OBJECT 0011023100400005 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0003 = 123706984401230;
// N_GEN 0086 ek4.lst:27 OBJECT 3410130667104516 [LST-TESTED] N2 L:
// +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0004 = 549763154633;
// N_GEN 0088 ek4.lst:29 OBJECT 0010000034001311 [LST-TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0005 = 556323046064;
// N_GEN 0090 ek4.lst:31 OBJECT 0010060734001260 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ3=000607 +extra 00000
static const long long W_0006 = 53326330761338;
// N_GEN 0092 ek4.lst:33 OBJECT 1410000100110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0007 = 689065132813;
// N_GEN 0094 ek4.lst:35 OBJECT 0012015736701415 [LST-PROVED]
static const long long W_0008 = 53326917963881;
// N_GEN 0096 ek4.lst:37 OBJECT 1410004400110151 [LST-PROVED]
static const long long W_0009 = 135253002846208;
// N_GEN 0098 ek4.lst:39 OBJECT 3660141314100000 [LST-PROVED]
static const long long W_0010 = 2199202234367;
// N_GEN 0100 ek4.lst:41 OBJECT 0040001252577777 [LST-PROVED]
static const long long W_0011 = 53326917963898;
// N_GEN 0102 ek4.lst:43 OBJECT 1410004400110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0012 = 345467781903;
// N_GEN 0104 ek4.lst:45 OBJECT 0005015737001417 [LST-PROVED]
static const long long W_0013 = 53326917963898;
// N_GEN 0106 ek4.lst:47 OBJECT 1410004400110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0014 = 757827436544;
// N_GEN 0108 ek4.lst:49 OBJECT 0013016202200000 [LST-PROVED]
static const long long W_0015 = 123145956761605;
// N_GEN 0109 ek4.lst:51 OBJECT 3400004700420005 [LST-TESTED] N2 L:
// +ЭКВВОД/R2=010047 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0016 = 621042327592;
// N_GEN 0111 ek4.lst:53 OBJECT 0011023100360050 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0017 = 894987928262;
// N_GEN 0113 ek4.lst:55 OBJECT 0015014134001306 [LST-TESTED] N2 R:
// +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0018 = 133041903927296;
// N_GEN 0115 ek4.lst:57 OBJECT 3620007333100000 [LST-TESTED] N2 L:
// +ЭКВВОД/КПР=010073 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0019 = 20066222014464;
// N_GEN 0117 ek4.lst:59 OBJECT 0444001002200000 [LST-PROVED]
static const long long W_0020 = 18141941981272;
// N_GEN 0118 ek4.lst:61 OBJECT 0410000000360130 [LST-PROVED]
static const long long W_0021 = 2199274950774;
// N_GEN 0120 ek4.lst:63 OBJECT 0040001700110166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0022 = 414229594126;
// N_GEN 0122 ek4.lst:65 OBJECT 0006016200400016 [LST-PROVED]
static const long long W_0023 = 10995167690752;
// N_GEN 0124 ek4.lst:67 OBJECT 0240000304100000 [LST-PROVED]
static const long long W_0024 = 623961563215;
// N_GEN 0126 ek4.lst:69 OBJECT 0011050700360117 [LST-TESTED] N2 L:
// +ДИСП70/Е24П16=000507 +extra 10000
static const long long W_0025 = 123833159484202;
// N_GEN 0128 ek4.lst:71 OBJECT 3412004736701452 [LST-TESTED] N2 L:
// +ЭКВВОД/R2=010047 -ЭКВВОД/ЭКВВОД=010000 +extra 20000
static const long long W_0026 = 133054479597568;
// N_GEN 0130 ek4.lst:73 OBJECT 3620145077400000 [LST-PROVED]
static const long long W_0027 = 28037556600832;
// N_GEN 0132 ek4.lst:75 OBJECT 0630000046400000 [LST-PROVED]
static const long long W_0028 = 123706625721149;
// N_GEN 0134 ek4.lst:77 OBJECT 3410126136701475 [LST-TESTED] N2 L:
// +ЭКВВОД/НМ=011260 +literal 00001 +extra 00000
static const long long W_0029 = 18141941895238;
// N_GEN 0136 ek4.lst:81 OBJECT 0410000000110106 [LST-PROVED]
static const long long W_0030 = 135803639037952;
// N_GEN 0138 ek4.lst:83 OBJECT 3670147752400000 [LST-PROVED]
static const long long W_0031 = 133042011766784;
// N_GEN 0140 ek4.lst:85 OBJECT 3620010166400000 [LST-TESTED] N2 L:
// +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0032 = 2336694770639;
// N_GEN 0142 ek4.lst:87 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0033 = 116549207261184;
// N_GEN 0144 ek4.lst:89 OBJECT 3240007206200000 [LST-PROVED]
static const long long W_0034 = 273778410029056;
// N_GEN 0146 ek4.lst:91 OBJECT 7620000070100000 [LST-PROVED]
static const long long W_0035 = 11012305584128;
// N_GEN 0148 ek4.lst:93 OBJECT 0240200044000000 [LST-PROVED]
static const long long W_0036 = 11012346486849;
// N_GEN 0150 ek4.lst:95 OBJECT 0240200300020101 [LST-PROVED]
static const long long W_0037 = 11012305584128;
// N_GEN 0152 ek4.lst:97 OBJECT 0240200044000000 [LST-PROVED]
static const long long W_0038 = 10995176734721;
// N_GEN 0154 ek4.lst:99 OBJECT 0240000346500001 [LST-PROVED]
static const long long W_0039 = 133054361206784;
// N_GEN 0156 ek4.lst:101 OBJECT 3620144173700000 [LST-PROVED]
static const long long W_0040 = 138631217152;
// N_GEN 0158 ek4.lst:103 OBJECT 0002010704100000 [LST-PROVED]
static const long long W_0041 = 619624235239;
// N_GEN 0160 ek4.lst:105 OBJECT 0011010436700347 [LST-TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0042 = 18141941895237;
// N_GEN 0162 ek4.lst:107 OBJECT 0410000000110105 [LST-PROVED]
static const long long W_0043 = 116549230493761;
// N_GEN 0164 ek4.lst:109 OBJECT 3240007336700101 [LST-TESTED] N2 L:
// +ЭКВВОД/КПР=010073 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0044 = 266425429819393;
// N_GEN 0166 ek4.lst:111 OBJECT 7445000106500001 [LST-PROVED]
static const long long W_0045 = 2336479023257;
// N_GEN 0168 ek4.lst:113 OBJECT 0042000100110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0046 = 135802911326209;
// N_GEN 0170 ek4.lst:115 OBJECT 3670142422400001 [LST-PROVED]
static const long long W_0047 = 143211406328198;
// N_GEN 0172 ek4.lst:117 OBJECT 4044000100100606 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0048 = 123156845174792;
// N_GEN 0174 ek4.lst:119 OBJECT 3400126000420010 [LST-TESTED] N2 L:
// +ЭКВВОД/НМ=011260 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0049 = 133041937481728;
// N_GEN 0176 ek4.lst:121 OBJECT 3620007533100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ПР3=010075 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0050 = 2336546132082;
// N_GEN 0178 ek4.lst:123 OBJECT 0042000500110162 [LST-PROVED]
static const long long W_0051 = 2199090503685;
// N_GEN 0180 ek4.lst:125 OBJECT 0040000400420005 [LST-PROVED]
static const long long W_0052 = 2062674952197;
// N_GEN 0182 ek4.lst:127 OBJECT 0036010100400005 [LST-PROVED]
static const long long W_0053 = 20134895845888;
// N_GEN 0184 ek4.lst:129 OBJECT 0445000524101000 [LST-TESTED] N2 R:
// +ДИСП70/ТБЗН=001000 +extra 00000
static const long long W_0054 = 71907248476313;
// N_GEN 0186 ek4.lst:131 OBJECT 2026306600110231 [LST-TESTED] N2 L:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0055 = 135241020866565;
// N_GEN 0188 ek4.lst:133 OBJECT 3660010100400005 [LST-TESTED] N2 L:
// +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0056 = 81363860578344;
// N_GEN 0190 ek4.lst:135 OBJECT 2240000000360050 [LST-PROVED]
static const long long W_0057 = 894987928262;
// N_GEN 0192 ek4.lst:137 OBJECT 0015014134001306 [LST-TESTED] N2 R:
// +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0058 = 556323046064;
// N_GEN 0194 ek4.lst:139 OBJECT 0010060734001260 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ3=000607 +extra 00000
static const long long W_0059 = 2336486916884;
// N_GEN 0196 ek4.lst:141 OBJECT 0042000136201424 [LST-PROVED]
static const long long W_0060 = 116548240670781;
// N_GEN 0198 ek4.lst:143 OBJECT 3240000037000075 [LST-TESTED] N2 R:
// +ЭКВВОД/ПР3=010075 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0061 = 549763154609;
// N_GEN 0200 ek4.lst:147 OBJECT 0010000034001261 [LST-TESTED] N2 R:
// +ЭКВВОД/НМ=011260 +literal 00001 +extra 00000
static const long long W_0062 = 2336616349696;
// N_GEN 0202 ek4.lst:149 OBJECT 0042001114000000 [LST-PROVED]
static const long long W_0063 = 178464640205599;
// N_GEN 0204 ek4.lst:151 OBJECT 5045001137001437 [LST-PROVED]
static const long long W_0064 = 549765906433;
// N_GEN 0207 ek4.lst:154 OBJECT 0010000046400001 [LST-PROVED]
static const long long W_0065 = 123161601114949;
// N_GEN 0209 ek4.lst:156 OBJECT 3400171337001505 [LST-PROVED]
static const long long W_0066 = 169324815582020;
// N_GEN 0211 ek4.lst:158 OBJECT 4640000137001504 [LST-PROVED]
static const long long W_0067 = 169324791267328;
// N_GEN 0213 ek4.lst:160 OBJECT 4640000002200000 [LST-PROVED]
static const long long W_0068 = 552330068939;
// N_GEN 0214 ek4.lst:162 OBJECT 0010023134001713 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 00000
static const long long W_0069 = 549763154914;
// N_GEN 0216 ek4.lst:164 OBJECT 0010000034001742 [LST-PROVED]
static const long long W_0070 = 53326465065038;
// N_GEN 0218 ek4.lst:166 OBJECT 1410001100360116 [LST-PROVED]
static const long long W_0071 = 2199103602688;
// N_GEN 0220 ek4.lst:168 OBJECT 0040000462400000 [LST-PROVED]
static const long long W_0072 = 135803808940008;
// N_GEN 0222 ek4.lst:170 OBJECT 3670151162477750 [LST-PROVED]
static const long long W_0073 = 133046944432128;
// N_GEN 0224 ek4.lst:172 OBJECT 3620054767100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ПРОВАР=010547 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0074 = 123145939968076;
// N_GEN 0226 ek4.lst:174 OBJECT 3400004600360114 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0075 = 135793585717286;
// N_GEN 0228 ek4.lst:176 OBJECT 3670035034100046 [LST-TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0076 = 2062674952198;
// N_GEN 0230 ek4.lst:178 OBJECT 0036010100400006 [LST-PROVED]
static const long long W_0077 = 2062809169931;
// N_GEN 0232 ek4.lst:180 OBJECT 0036011100400013 [LST-PROVED]
static const long long W_0078 = 2062674952197;
// N_GEN 0234 ek4.lst:182 OBJECT 0036010100400005 [LST-PROVED]
static const long long W_0079 = 135254164306944;
// N_GEN 0236 ek4.lst:184 OBJECT 3660152032576000 [LST-PROVED]
static const long long W_0080 = 123695695695986;
// N_GEN 0238 ek4.lst:186 OBJECT 3410004600110162 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0081 = 2062641397768;
// N_GEN 0240 ek4.lst:188 OBJECT 0036007700400010 [LST-PROVED]
static const long long W_0082 = 72911499173893;
// N_GEN 0242 ek4.lst:190 OBJECT 2045001000420005 [LST-PROVED]
static const long long W_0083 = 2062262776773;
// N_GEN 0244 ek4.lst:192 OBJECT 0036005034131705 [LST-PROVED]
static const long long W_0084 = 762465289087;
// N_GEN 0246 ek4.lst:194 OBJECT 0013060636201577 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0085 = 174272600343494;
// N_GEN 0248 ek4.lst:196 OBJECT 4750000034001706 [LST-PROVED]
static const long long W_0086 = 2336646881320;
// N_GEN 0250 ek4.lst:198 OBJECT 0042001300360050 [LST-PROVED]
static const long long W_0087 = 757414802373;
// N_GEN 0252 ek4.lst:200 OBJECT 0013013134131705 [LST-PROVED]
static const long long W_0088 = 762464699337;
// N_GEN 0254 ek4.lst:202 OBJECT 0013060634001711 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0089 = 133052308946944;
// N_GEN 0256 ek4.lst:204 OBJECT 3620124747100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0090 = 123695695696025;
// N_GEN 0258 ek4.lst:206 OBJECT 3410004600110231 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0091 = 2199268773902;
// N_GEN 0260 ek4.lst:208 OBJECT 0040001650450016 [LST-PROVED]
static const long long W_0092 = 574061928512;
// N_GEN 0262 ek4.lst:212 OBJECT 0010265060360100 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0093 = 123161540595712;
// N_GEN 0264 ek4.lst:214 OBJECT 3400170770110000 [LST-PROVED]
static const long long W_0094 = 135254490775552;
// N_GEN 0266 ek4.lst:216 OBJECT 3660154370100000 [LST-PROVED]
static const long long W_0095 = 124261037629536;
// N_GEN 0268 ek4.lst:218 OBJECT 3420170700360140 [LST-PROVED]
static const long long W_0096 = 123161529057343;
// N_GEN 0270 ek4.lst:220 OBJECT 3400170714100077 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0097 = 2063202296775;
// N_GEN 0272 ek4.lst:222 OBJECT 0036014034121707 [LST-PROVED]
static const long long W_0098 = 135805641752576;
// N_GEN 0274 ek4.lst:224 OBJECT 3670166702200000 [LST-PROVED]
static const long long W_0099 = 123707020402764;
// N_GEN 0275 ek4.lst:226 OBJECT 3410131100360114 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0100 = 624062226484;
// N_GEN 0277 ek4.lst:228 OBJECT 0011051500360064 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0101 = 124054869639881;
// N_GEN 0279 ek4.lst:230 OBJECT 3415170634001311 [LST-TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0102 = 133052392833024;
// N_GEN 0281 ek4.lst:232 OBJECT 3620125447100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧТ=011254 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0103 = 178464588070912;
// N_GEN 0283 ek4.lst:234 OBJECT 5045000630100000 [LST-PROVED]
static const long long W_0104 = 142250390708252;
// N_GEN 0285 ek4.lst:236 OBJECT 4026010000360034 [LST-TESTED] N2 L:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0105 = 53463760278474;
// N_GEN 0287 ek4.lst:238 OBJECT 1412000034111712 [LST-PROVED]
static const long long W_0106 = 135805649584277;
// N_GEN 0289 ek4.lst:240 OBJECT 3670166740100225 [LST-TESTED] N2 R:
// +ДИСП70/Е48П37=000225 +extra 00000
static const long long W_0107 = 2062700023957;
// N_GEN 0291 ek4.lst:242 OBJECT 0036010240110225 [LST-TESTED] N2 R:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0108 = 689130475520;
// N_GEN 0293 ek4.lst:244 OBJECT 0012016330110000 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0109 = 105553119445001;
// N_GEN 0295 ek4.lst:246 OBJECT 3000000014100011 [LST-PROVED]
static const long long W_0110 = 621049545672;
// N_GEN 0297 ek4.lst:248 OBJECT 0011023134001710 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0111 = 142255178436608;
// N_GEN 0299 ek4.lst:250 OBJECT 4026053530150000 [LST-TESTED] N2 L:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0112 = 105553123640009;
// N_GEN 0301 ek4.lst:252 OBJECT 3000000034101311 [LST-TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0113 = 9895620151956;
// N_GEN 0303 ek4.lst:255 OBJECT 0220000073105224 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0114 = 2336630104126;
// N_GEN 0304 ek4.lst:256 OBJECT 0042001200360076 [LST-PROVED]
static const long long W_0115 = 124054919971529;
// N_GEN 0306 ek4.lst:258 OBJECT 3415171134001311 [LST-TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0116 = 133052392833024;
// N_GEN 0308 ek4.lst:260 OBJECT 3620125447100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧТ=011254 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0117 = 123695695696025;
// N_GEN 0310 ek4.lst:262 OBJECT 3410004600110231 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0118 = 2199134556166;
// N_GEN 0312 ek4.lst:264 OBJECT 0040000650450006 [LST-PROVED]
static const long long W_0119 = 574061928512;
// N_GEN 0314 ek4.lst:266 OBJECT 0010265060360100 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0120 = 689130475520;
// N_GEN 0316 ek4.lst:268 OBJECT 0012016330110000 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0121 = 105553116299264;
// N_GEN 0318 ek4.lst:270 OBJECT 3000000000100000 [LST-PROVED]
static const long long W_0122 = 52776716501960;
// N_GEN 0320 ek4.lst:272 OBJECT 1400001134101710 [LST-PROVED]
static const long long W_0123 = 135251258015807;
// N_GEN 0322 ek4.lst:276 OBJECT 3660124314100077 [LST-TESTED] N2 L:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0124 = 2063073402944;
// N_GEN 0324 ek4.lst:278 OBJECT 0036013060360100 [LST-PROVED]
static const long long W_0125 = 106446475755520;
// N_GEN 0326 ek4.lst:280 OBJECT 3015000030000000 [LST-PROVED]
static const long long W_0126 = 136350767054848;
// N_GEN 0328 ek4.lst:282 OBJECT 3700124302200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0127 = 133052308946944;
// N_GEN 0329 ek4.lst:284 OBJECT 3620124747100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0128 = 169874506797062;
// N_GEN 0331 ek4.lst:286 OBJECT 4647777550450006 [LST-PROVED]
static const long long W_0129 = 123711742772155;
// N_GEN 0333 ek4.lst:288 OBJECT 3410174236701673 [LST-PROVED]
static const long long W_0130 = 35735235240034;
// N_GEN 0335 ek4.lst:290 OBJECT 1010010200120142 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0131 = 135255153475584;
// N_GEN 0337 ek4.lst:292 OBJECT 3660161330100000 [LST-PROVED]
static const long long W_0132 = 142250397926370;
// N_GEN 0339 ek4.lst:294 OBJECT 4026010034001742 [LST-TESTED] N2 L:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0133 = 555682455616;
// N_GEN 0341 ek4.lst:296 OBJECT 0010054120260100 [LST-TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 00000
static const long long W_0134 = 123780462248887;
// N_GEN 0343 ek4.lst:298 OBJECT 3411174236701667 [LST-PROVED]
static const long long W_0135 = 123711742055371;
// N_GEN 0345 ek4.lst:300 OBJECT 3410174234111713 [LST-PROVED]
static const long long W_0136 = 135255150338057;
// N_GEN 0347 ek4.lst:302 OBJECT 3660161314120011 [LST-PROVED]
static const long long W_0137 = 621049151537;
// N_GEN 0349 ek4.lst:304 OBJECT 0011023132400061 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0138 = 135805658529792;
// N_GEN 0351 ek4.lst:306 OBJECT 3670167002200000 [LST-PROVED]
static const long long W_0139 = 52776725544959;
// N_GEN 0352 ek4.lst:308 OBJECT 1400001176477777 [LST-PROVED]
static const long long W_0140 = 117097746792448;
// N_GEN 0354 ek4.lst:310 OBJECT 3247776146400000 [LST-PROVED]
static const long long W_0141 = 275427683270656;
// N_GEN 0356 ek4.lst:312 OBJECT 7650000116200000 [LST-PROVED]
static const long long W_0142 = 106103821164616;
// N_GEN 0358 ek4.lst:314 OBJECT 3010007044360110 [LST-TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0143 = 623281636251;
// N_GEN 0360 ek4.lst:316 OBJECT 0011043636601633 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0144 = 123161962217485;
// N_GEN 0362 ek4.lst:318 OBJECT 3400174100400015 [LST-PROVED]
static const long long W_0145 = 624028680203;
// N_GEN 0364 ek4.lst:320 OBJECT 0011051300400013 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0146 = 2336680435778;
// N_GEN 0366 ek4.lst:322 OBJECT 0042001500360102 [LST-PROVED]
static const long long W_0147 = 2199245094912;
// N_GEN 0368 ek4.lst:324 OBJECT 0040001516200000 [LST-PROVED]
static const long long W_0148 = 229249142581035;
// N_GEN 0370 ek4.lst:326 OBJECT 6410007155263453 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0149 = 620522242056;
// N_GEN 0372 ek4.lst:328 OBJECT 0011017200400010 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0150 = 53327000801363;
// N_GEN 0374 ek4.lst:330 OBJECT 1410005074110123 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0151 = 135255491772472;
// N_GEN 0376 ek4.lst:332 OBJECT 3660163742500070 [LST-PROVED]
static const long long W_0152 = 141293603323904;
// N_GEN 0378 ek4.lst:334 OBJECT 4010057302200000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0153 = 123833134649496;
// N_GEN 0379 ek4.lst:336 OBJECT 3412004600110230 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 20000
static const long long W_0154 = 135255718166528;
// N_GEN 0381 ek4.lst:338 OBJECT 3660165502200000 [LST-PROVED]
static const long long W_0155 = 133056436273152;
// N_GEN 0382 ek4.lst:342 OBJECT 3620163547500000 [LST-PROVED]
static const long long W_0156 = 169324865913741;
// N_GEN 0384 ek4.lst:344 OBJECT 4640000437001615 [LST-PROVED]
static const long long W_0157 = 169324798608269;
// N_GEN 0386 ek4.lst:346 OBJECT 4640000036201615 [LST-PROVED]
static const long long W_0158 = 122595554624164;
// N_GEN 0388 ek4.lst:348 OBJECT 3370000037001244 [LST-TESTED] N2 R:
// +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0159 = 123711717953603;
// N_GEN 0390 ek4.lst:350 OBJECT 3410174100150103 [LST-PROVED]
static const long long W_0160 = 1036345512000;
// N_GEN 0392 ek4.lst:352 OBJECT 0017051300310100 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0161 = 412316991502;
// N_GEN 0394 ek4.lst:354 OBJECT 0006000000400016 [LST-PROVED]
static const long long W_0162 = 53327603818560;
// N_GEN 0396 ek4.lst:356 OBJECT 1410011470360100 [LST-PROVED]
static const long long W_0163 = 620899271576;
// N_GEN 0398 ek4.lst:358 OBJECT 0011022036601630 [LST-TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0164 = 2063345008652;
// N_GEN 0400 ek4.lst:360 OBJECT 0036015074440014 [LST-PROVED]
static const long long W_0165 = 2199290793992;
// N_GEN 0402 ek4.lst:362 OBJECT 0040001774450010 [LST-PROVED]
static const long long W_0166 = 178464622674619;
// N_GEN 0404 ek4.lst:364 OBJECT 5045001034101273 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0167 = 622895793067;
// N_GEN 0406 ek4.lst:366 OBJECT 0011040736701653 [LST-TESTED] N2 L:
// +ДИСП70/ЛИСТА=000407 +extra 10000
static const long long W_0168 = 2336630104126;
// N_GEN 0408 ek4.lst:368 OBJECT 0042001200360076 [LST-PROVED]
static const long long W_0169 = 124050366050694;
// N_GEN 0410 ek4.lst:370 OBJECT 3415127200130606 [LST-TESTED] N2 L:
// +ЭКВВОД/D11272=011272 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
static const long long W_0170 = 123157045086846;
// N_GEN 0412 ek4.lst:372 OBJECT 3400127373105176 [LST-TESTED] N2 L:
// +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0171 = 145753083363343;
// N_GEN 0414 ek4.lst:374 OBJECT 4110771060440017 [LST-PROVED]
static const long long W_0172 = 10995174736793;
// N_GEN 0416 ek4.lst:376 OBJECT 0240000337001631 [LST-PROVED]
static const long long W_0173 = 2336680354123;
// N_GEN 0418 ek4.lst:378 OBJECT 0042001500120513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0174 = 2062641397773;
// N_GEN 0420 ek4.lst:380 OBJECT 0036007700400015 [LST-PROVED]
static const long long W_0175 = 238594027454551;
// N_GEN 0422 ek4.lst:382 OBJECT 6620000020100127 [LST-PROVED]
static const long long W_0176 = 11012346479755;
// N_GEN 0424 ek4.lst:384 OBJECT 0240200300002213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0177 = 133606962495488;
// N_GEN 0426 ek4.lst:386 OBJECT 3630171342400000 [LST-PROVED]
static const long long W_0178 = 203409654337563;
// N_GEN 0428 ek4.lst:388 OBJECT 5620000014150033 [LST-PROVED]
static const long long W_0179 = 133056837877760;
// N_GEN 0430 ek4.lst:390 OBJECT 3620166543500000 [LST-PROVED]
static const long long W_0180 = 706707259392;
// N_GEN 0432 ek4.lst:392 OBJECT 0012221302200000 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 20000
static const long long W_0181 = 203409654284315;
// N_GEN 0433 ek4.lst:394 OBJECT 5620000014000033 [LST-PROVED]
static const long long W_0182 = 10995174736795;
// N_GEN 0435 ek4.lst:396 OBJECT 0240000337001633 [LST-PROVED]
static const long long W_0183 = 116549306875904;
// N_GEN 0437 ek4.lst:398 OBJECT 3240010002200000 [LST-PROVED]
static const long long W_0184 = 123707034761832;
// N_GEN 0438 ek4.lst:400 OBJECT 3410131167175150 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0185 = 123707034732878;
// N_GEN 0440 ek4.lst:402 OBJECT 3410131167104516 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0186 = 136340549730304;
// N_GEN 0442 ek4.lst:406 OBJECT 3700010202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0187 = 53326473003968;
// N_GEN 0443 ek4.lst:408 OBJECT 1410001136601700 [LST-PROVED]
static const long long W_0188 = 689115431874;
// N_GEN 0445 ek4.lst:410 OBJECT 0012016236601702 [LST-PROVED]
static const long long W_0189 = 106102880559168;
// N_GEN 0447 ek4.lst:412 OBJECT 3010000040260100 [LST-TESTED] N2 R:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0190 = 620961464320;
// N_GEN 0449 ek4.lst:414 OBJECT 0011022414000000 [LST-TESTED] N2 L:
// +ДИСП70/Е12Е11=000224 +extra 10000
static const long long W_0191 = 136350783832064;
// N_GEN 0451 ek4.lst:416 OBJECT 3700124402200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0192 = 551509123421;
// N_GEN 0453 ek4.lst:419 OBJECT 0010015040260535 [LST-TESTED] N2 R:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0193 = 106446477591492;
// N_GEN 0455 ek4.lst:421 OBJECT 3015000037001704 [LST-PROVED]
static const long long W_0194 = 551509123421;
// N_GEN 0457 ek4.lst:423 OBJECT 0010015040260535 [LST-TESTED] N2 R:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0195 = 689130475520;
// N_GEN 0459 ek4.lst:425 OBJECT 0012016330110000 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0196 = 105553124393635;
// N_GEN 0461 ek4.lst:427 OBJECT 3000000037001243 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0197 = 6442582016;
// N_GEN 0463 ek4.lst:429 OBJECT 0000060000400000 [LST-PROVED]
static const long long W_0198 = 0;
// N_GEN ek4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0199 = 0;
// N_GEN ek4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0200 = 0;
// N_GEN ek4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0201 = 0;
// N_GEN ek4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0202 = 70300024700928;
// N_GEN 0466 ek4.lst:432 OBJECT 1777000000000000 [LST-PROVED]
static const long long W_0203 = 0;
// N_GEN ek4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0204 = 551675757538;
// N_GEN 0468 ek4.lst:434 OBJECT 0010016234001742 [LST-PROVED]
static const long long W_0205 = 35735235240034;
// N_GEN 0470 ek4.lst:436 OBJECT 1010010200120142 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0206 = 135790853750785;
// N_GEN 0472 ek4.lst:438 OBJECT 3670010546400001 [LST-TESTED] N2 L:
// +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0207 = 81363868582729;
// N_GEN 0474 ek4.lst:440 OBJECT 2240000037001511 [LST-PROVED]
static const long long W_0208 = 35735235240034;
// N_GEN 0478 ek4.lst:444 OBJECT 1010010200120142 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0209 = 135790846836736;
// N_GEN 0480 ek4.lst:446 OBJECT 3670010514100000 [LST-TESTED] N2 L:
// +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0210 = 11012354573270;
// N_GEN 0482 ek4.lst:448 OBJECT 0240200336701726 [LST-PROVED]
static const long long W_0211 = 551349703712;
// N_GEN 0484 ek4.lst:450 OBJECT 0010013700152040 [LST-TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
static const long long W_0212 = 17717329920;
// N_GEN 0486 ek4.lst:452 OBJECT 0000204002200000 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0213 = 10995174736162;
// N_GEN 0487 ek4.lst:454 OBJECT 0240000337000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0214 = 922579109582;
// N_GEN 0491 ek4.lst:458 OBJECT 0015331600003316 [LST-TESTED] N2 L:
// +ДИСП70/ШОЧКТ=003316 +extra 50000
static const long long W_0215 = 551265817663;
// N_GEN 0493 ek4.lst:460 OBJECT 0010013200152077 [LST-TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0216 = 18252169259;
// N_GEN 0495 ek4.lst:462 OBJECT 0000207772400053 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0217 = 2336697091121;
// N_GEN 0497 ek4.lst:464 OBJECT 0042001600002061 [LST-TESTED] N2 R:
// +ДИСП70/ТУМБ6=002061 +extra 00000
static const long long W_0218 = 549755814960;
// N_GEN 0499 ek4.lst:466 OBJECT 0010000000002060 [LST-TESTED] N2 R:
// +ДИСП70/ТР5=002060 +extra 00000
static const long long W_0219 = 136355900882944;
// N_GEN 0501 ek4.lst:468 OBJECT 3700172502200000 [LST-PROVED]
static const long long W_0220 = 136340602650624;
// N_GEN 0503 ek4.lst:473 OBJECT 3700010514100000 [LST-TESTED] N2 L:
// +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0221 = 620388549635;
// N_GEN 0505 ek4.lst:475 OBJECT 0011016202402003 [LST-PROVED]
static const long long W_0222 = 135806110958624;
// N_GEN 0507 ek4.lst:477 OBJECT 3670172300102040 [LST-TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0223 = 894947074143;
// N_GEN 0509 ek4.lst:479 OBJECT 0015013700120137 [LST-PROVED]
static const long long W_0224 = 17724867541;
// N_GEN 0511 ek4.lst:481 OBJECT 0000204037001725 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0225 = 0;
// N_GEN ek4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0226 = 0;
// N_GEN ek4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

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
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "Q")) return 0x46;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST ek4.lst:21 N_GEN 0080 КОМАНДА 07 22 0000 МОДА КПР1-Э(М7)
// GENERATED/FROM-LST ek4.lst:22 N_GEN 0081 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/N2 L: +ЭКВВОД/КПР1=010067 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620006733100000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST ek4.lst:23 N_GEN 0082 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST ek4.lst:24 N_GEN 0083 КОМАНДА 05 010 0040  СЧ    ’40’(М5)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620000024100040
    // TEXT * _ _ ∨ 0^ А
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST ek4.lst:25 N_GEN 0084 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST ek4.lst:26 N_GEN 0085 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100400005
    // TEXT _ ⏨^ *^ 2 _ 5
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST ek4.lst:27 N_GEN 0086 КОМАНДА 07 010 0000  СЧ    КАТ-Э(М7)
// GENERATED/FROM-LST ek4.lst:28 N_GEN 0087 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410130667104516
    emit_word(W_0003, f);
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST ek4.lst:29 N_GEN 0088 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ek4.lst:30 N_GEN 0089 КОМАНДА 07 000 0000  ЗП    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000034001311
    emit_word(W_0004, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST ek4.lst:31 N_GEN 0090 КОМАНДА 00 010 0000  СЧ    НОММЛ3
// GENERATED/FROM-LST ek4.lst:32 N_GEN 0091 КОМАНДА 07 000 0000  ЗП    НМ-Э(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ3=000607 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/НМ=011260 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060734001260
    emit_word(W_0005, f);
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST ek4.lst:33 N_GEN 0092 КОМАНДА 03 010 0001  СЧ    1(М3)
// GENERATED/FROM-LST ek4.lst:34 N_GEN 0093 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000100110172
    emit_word(W_0006, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST ek4.lst:35 N_GEN 0094 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST ek4.lst:36 N_GEN 0095 КОМАНДА 07 27 01415 11415 ПЕ G11415
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012015736701415
    emit_word(W_0007, f);
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST ek4.lst:37 N_GEN 0096 КОМАНДА 03 010 0044  СЧ    ’44’(М3)
// GENERATED/FROM-LST ek4.lst:38 N_GEN 0097 КОМАНДА 00 011 0151  И     Е10
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410004400110151
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST ek4.lst:39 N_GEN 0098 КОМАНДА 07 26 01413 11413 ПО G11413
// GENERATED/FROM-LST ek4.lst:40 N_GEN 0099 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660141314100000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST ek4.lst:41 N_GEN 0100 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST ek4.lst:42 N_GEN 0101 КОМАНДА 12 25 77777  СЛИА  -1(М12)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001252577777
    emit_word(W_0010, f);
    // === SECTION: G11413 ===
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST ek4.lst:43 N_GEN 0102 КОМАНДА 03 010 0044 G11413 СЧ
// ’44’(М3)
// GENERATED/FROM-LST ek4.lst:44 N_GEN 0103 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410004400110172
    emit_word(W_0011, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST ek4.lst:45 N_GEN 0104 КОМАНДА 00 005 0157  ВЧ    Е4
// GENERATED/FROM-LST ek4.lst:46 N_GEN 0105 КОМАНДА 07 30 01417 11417 ПБ G11417
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0005015737001417
    emit_word(W_0012, f);
    // === SECTION: G11415 ===
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST ek4.lst:47 N_GEN 0106 КОМАНДА 03 010 0044 G11415 СЧ
// ’44’(М3)
// GENERATED/FROM-LST ek4.lst:48 N_GEN 0107 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410004400110172
    emit_word(W_0013, f);
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST ek4.lst:49 N_GEN 0108 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016202200000
    emit_word(W_0014, f);
    // === SECTION: G11417 ===
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST ek4.lst:51 N_GEN 0109 КОМАНДА 07 000 0000 G11417 ЗП
// R2-Э(М7)
// GENERATED/FROM-LST ek4.lst:52 N_GEN 0110 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +ЭКВВОД/R2=010047 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004700420005
    emit_word(W_0015, f);
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST ek4.lst:53 N_GEN 0111 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST ek4.lst:54 N_GEN 0112 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100360050
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST ek4.lst:55 N_GEN 0113 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST ek4.lst:56 N_GEN 0114 КОМАНДА 07 000 0000  ЗП    КАТ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014134001306
    emit_word(W_0017, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST ek4.lst:57 N_GEN 0115 КОМАНДА 07 22  0000  МОДА  КПР-Э(М7)
// GENERATED/FROM-LST ek4.lst:58 N_GEN 0116 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/N2 L: +ЭКВВОД/КПР=010073 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620007333100000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST ek4.lst:59 N_GEN 0117 КОМАНДА 01 044 0010  УИИ   М10(М1)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0444001002200000
    // TEXT ( F 8 9 _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: G11424 ===
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST ek4.lst:61 N_GEN 0118 КОМАНДА 01 010 0000 G11424 СЧ (М1)
// GENERATED/FROM-LST ek4.lst:62 N_GEN 0119 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000000360130
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST ek4.lst:63 N_GEN 0120 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST ek4.lst:64 N_GEN 0121 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001700110166
    emit_word(W_0021, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST ek4.lst:65 N_GEN 0122 КОМАНДА 00 006 0162  ВЧОБ  Е1
// GENERATED/FROM-LST ek4.lst:66 N_GEN 0123 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0006016200400016
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST ek4.lst:67 N_GEN 0124 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ek4.lst:68 N_GEN 0125 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000304100000
    // TEXT + _ 3 ⏨ 0^ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST ek4.lst:69 N_GEN 0126 КОМАНДА 00 011 0000  И     Е24П16
// GENERATED/FROM-LST ek4.lst:70 N_GEN 0127 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: +ДИСП70/Е24П16=000507 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050700360117
    emit_word(W_0024, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST ek4.lst:71 N_GEN 0128 КОМАНДА 07 012 0000  НТЖ   R2-Э(М7)
// GENERATED/FROM-LST ek4.lst:72 N_GEN 0129 КОМАНДА 07 27 01452 11452 ПЕ G11452
// GENERATED/N2 L: +ЭКВВОД/R2=010047 -ЭКВВОД/ЭКВВОД=010000 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004736701452
    emit_word(W_0025, f);
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST ek4.lst:73 N_GEN 0130 КОМАНДА 07 22 01450 11450 МОДА
// G11450
// GENERATED/FROM-LST ek4.lst:74 N_GEN 0131 КОМАНДА 17 34 00000  ПИО   (М17)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620145077400000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST ek4.lst:75 N_GEN 0132 КОМАНДА 01 23 00000  МОД   (М1)
// GENERATED/FROM-LST ek4.lst:76 N_GEN 0133 КОМАНДА 11 24 00000  УИА   0(М11)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0630000046400000
    // TEXT * 0^ _ ‘^ _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST ek4.lst:77 N_GEN 0134 КОМАНДА 07-010 0073 СЧ НМ+1-Э(М7)
// GENERATED/FROM-LST ek4.lst:78 N_GEN 0135 КОМАНДА 07 27 01475 11475 ПЕ G11475
// GENERATED/N2 L: +ЭКВВОД/НМ=011260 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410126136701475
    emit_word(W_0028, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST ek4.lst:81 N_GEN 0136 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST ek4.lst:82 N_GEN 0137 КОМАНДА 00 011 0106  И     Е45
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000000110106
    // TEXT ⏨ 0^ _ _ ⏨^ Q
    emit_text_word(TEXT_05, f);
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST ek4.lst:83 N_GEN 0138 КОМАНДА 07 27 01477 11477 ПЕ G11477
// GENERATED/FROM-LST ek4.lst:84 N_GEN 0139 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670147752400000
    emit_word(W_0030, f);
    // === SECTION: G11437 ===
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST ek4.lst:85 N_GEN 0140 КОМАНДА 07 22 0000 G11437 МОДА
// КНЦ-Э(М7)
// GENERATED/FROM-LST ek4.lst:86 N_GEN 0141 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/N2 L: +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620010166400000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST ek4.lst:87 N_GEN 0142 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek4.lst:88 N_GEN 0143 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_06, f);
    // === SECTION: G11441 ===
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST ek4.lst:89 N_GEN 0144 КОМАНДА 06 24 00072 G11441 УИА
// ’72’(М6)
// GENERATED/FROM-LST ek4.lst:90 N_GEN 0145 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240007206200000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST ek4.lst:91 N_GEN 0146 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST ek4.lst:92 N_GEN 0147 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7620000070100000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST ek4.lst:93 N_GEN 0148 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ek4.lst:94 N_GEN 0149 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200044000000
    // TEXT + 4 _ ⏨^ _ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST ek4.lst:95 N_GEN 0150 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST ek4.lst:96 N_GEN 0151 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200300020101
    // TEXT + 4 3 _ А G
    emit_text_word(TEXT_08, f);
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST ek4.lst:97 N_GEN 0152 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ek4.lst:98 N_GEN 0153 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200044000000
    // TEXT + 4 _ ⏨^ _ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST ek4.lst:99 N_GEN 0154 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ek4.lst:100 N_GEN 0155 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000346500001
    // TEXT + _ 3 ‘^ 0^ 1
    emit_text_word(TEXT_10, f);
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST ek4.lst:101 N_GEN 0156 КОМАНДА 07 22 01441 11441 МОДА
// G11441
// GENERATED/FROM-LST ek4.lst:102 N_GEN 0157 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620144173700000
    emit_word(W_0039, f);
    // === SECTION: G11450 ===
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST ek4.lst:103 N_GEN 0158 КОМАНДА 00 002 0107 G11450 РЕГ
// ’107’
// GENERATED/FROM-LST ek4.lst:104 N_GEN 0159 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0002010704100000
    // TEXT _ А R ⏨ 0^ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST ek4.lst:105 N_GEN 0160 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST ek4.lst:106 N_GEN 0161 КОМАНДА 07 27 0000 ПЕ КОНЕЦ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011010436700347
    emit_word(W_0041, f);
    // === SECTION: G11452 ===
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST ek4.lst:107 N_GEN 0162 КОМАНДА 01 010 0000 G11452 СЧ (М1)
// GENERATED/FROM-LST ek4.lst:108 N_GEN 0163 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000000110105
    // TEXT ⏨ 0^ _ _ ⏨^ N
    emit_text_word(TEXT_12, f);
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST ek4.lst:109 N_GEN 0164 КОМАНДА 06 24 0000 УИА КПР-Э(М6)
// GENERATED/FROM-LST ek4.lst:110 N_GEN 0165 КОМАНДА 07 27 0000 ПЕ КНЦ-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КПР=010073 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3240007336700101
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST ek4.lst:111 N_GEN 0166 КОМАНДА 17 045 0001  СЛИ   М1(М17)
// GENERATED/FROM-LST ek4.lst:112 N_GEN 0167 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7445000106500001
    emit_word(W_0044, f);
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST ek4.lst:113 N_GEN 0168 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST ek4.lst:114 N_GEN 0169 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000100110231
    // TEXT 2 А 1 _ ⏨^ *^
    emit_text_word(TEXT_13, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST ek4.lst:115 N_GEN 0170 КОМАНДА 07 27 01424 11424 ПЕ G11424
// GENERATED/FROM-LST ek4.lst:116 N_GEN 0171 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670142422400001
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST ek4.lst:117 N_GEN 0172 КОМАНДА 10 044 0001  УИИ   М1(М10)
// GENERATED/FROM-LST ek4.lst:118 N_GEN 0173 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4044000100100606
    // TEXT 2^ F 1 _ 1^ 6^
    emit_text_word(TEXT_14, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST ek4.lst:119 N_GEN 0174 КОМАНДА 07 000 0000  ЗП    НМ-Э(М7)
// GENERATED/FROM-LST ek4.lst:120 N_GEN 0175 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/N2 L: +ЭКВВОД/НМ=011260 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400126000420010
    emit_word(W_0048, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST ek4.lst:121 N_GEN 0176 КОМАНДА 07 22 0000 МОДА ПР3-Э(М7)
// GENERATED/FROM-LST ek4.lst:122 N_GEN 0177 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/N2 L: +ЭКВВОД/ПР3=010075 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620007533100000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST ek4.lst:123 N_GEN 0178 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ek4.lst:124 N_GEN 0179 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000500110162
    emit_word(W_0050, f);
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST ek4.lst:125 N_GEN 0180 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ek4.lst:126 N_GEN 0181 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000400420005
    // TEXT 2 _ 4 2 А 5
    emit_text_word(TEXT_15, f);
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST ek4.lst:127 N_GEN 0182 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ek4.lst:128 N_GEN 0183 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010100400005
    emit_word(W_0052, f);
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST ek4.lst:129 N_GEN 0184 КОМАНДА 01 045 0005  СЛИ   М5(М1)
// GENERATED/FROM-LST ek4.lst:130 N_GEN 0185 КОМАНДА 05 010 0000  СЧ    ТБЗН(М5)
// GENERATED/N2 R: +ДИСП70/ТБЗН=001000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0445000524101000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST ek4.lst:131 N_GEN 0186 КОМАНДА 04 026 0000  СД    КСО(М4)
// GENERATED/FROM-LST ek4.lst:132 N_GEN 0187 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2026306600110231
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST ek4.lst:133 N_GEN 0188 КОМАНДА 07 26 0000 ПО КНЦ-Э(М7)
// GENERATED/FROM-LST ek4.lst:134 N_GEN 0189 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660010100400005
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST ek4.lst:135 N_GEN 0190 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST ek4.lst:136 N_GEN 0191 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000000360050
    emit_word(W_0056, f);
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST ek4.lst:137 N_GEN 0192 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST ek4.lst:138 N_GEN 0193 КОМАНДА 07 000 0000 ЗП КАТ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014134001306
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST ek4.lst:139 N_GEN 0194 КОМАНДА 00 010 0000  СЧ    НОММЛ3
// GENERATED/FROM-LST ek4.lst:140 N_GEN 0195 КОМАНДА 07 000 0000  ЗП    НМ-Э(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ3=000607 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/НМ=011260 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060734001260
    emit_word(W_0058, f);
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST ek4.lst:141 N_GEN 0196 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST ek4.lst:142 N_GEN 0197 КОМАНДА 07 22 01424 11424 МОДА
// G11424
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000136201424
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST ek4.lst:143 N_GEN 0198 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST ek4.lst:146 N_GEN 0199 КОМАНДА 07 30 0000 ПБ ПР3-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ПР3=010075 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3240000037000075
    emit_word(W_0060, f);
    // === SECTION: G11475 ===
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST ek4.lst:147 N_GEN 0200 КОМАНДА 00 010 0000  G11475 СЧ
// GENERATED/FROM-LST ek4.lst:148 N_GEN 0201 КОМАНДА 07-000 0073 ЗП НМ+1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/НМ=011260 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000034001261
    emit_word(W_0061, f);
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST ek4.lst:149 N_GEN 0202 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST ek4.lst:150 N_GEN 0203 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001114000000
    emit_word(W_0062, f);
    // === SECTION: G11477 ===
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST ek4.lst:151 N_GEN 0204 КОМАНДА 12 045 0011 G11477 СЛИ
// М11(М12)
// GENERATED/FROM-LST ek4.lst:152 N_GEN 0205 КОМАНДА 07 30 01437 11437 ПБ G11437
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5045001137001437
    emit_word(W_0063, f);
    // === SECTION: Э123 ===
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST ek4.lst:154 N_GEN 0207 КОМАНДА 00 010 0000  Э123   СЧ    0
// GENERATED/FROM-LST ek4.lst:155 N_GEN 0208 КОМАНДА 11 24 00001  УИА   1(М11)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000046400001
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST ek4.lst:156 N_GEN 0209 КОМАНДА 07 000 1713 11713  ЗП    Р7
// GENERATED/FROM-LST ek4.lst:157 N_GEN 0210 КОМАНДА 07 30 01505 11505 ПБ Э120А
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400171337001505
    emit_word(W_0065, f);
    // === SECTION: ЭК121 ===
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST ek4.lst:158 N_GEN 0211 КОМАНДА 11 24 00001 ЭК121 УИА
// 1(М11)
// GENERATED/FROM-LST ek4.lst:159 N_GEN 0212 КОМАНДА 07 30 01504 11504 ПБ Э120Б
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000137001504
    emit_word(W_0066, f);
    // === SECTION: Э120 ===
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST ek4.lst:160 N_GEN 0213 КОМАНДА 11 24 00000 Э120 УИА (М11)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000002200000
    emit_word(W_0067, f);
    // === SECTION: Э120Б ===
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST ek4.lst:162 N_GEN 0214 КОМАНДА 00 010 0000 Э120Б СЧ П1777
// СВС: Е1
// GENERATED/FROM-LST ek4.lst:163 N_GEN 0215 КОМАНДА 07 000 1713 11713  ЗП    Р7
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010023134001713
    emit_word(W_0068, f);
    // === SECTION: Э120А ===
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST ek4.lst:164 N_GEN 0216 КОМАНДА 00 010 0000  Э120А  СЧ    0
// GENERATED/FROM-LST ek4.lst:165 N_GEN 0217 КОМАНДА 07 000 1742 11742 ЗП ПРЗ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000034001742
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST ek4.lst:166 N_GEN 0218 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST ek4.lst:167 N_GEN 0219 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410001100360116
    emit_word(W_0070, f);
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST ek4.lst:168 N_GEN 0220 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ek4.lst:169 N_GEN 0221 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000462400000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST ek4.lst:170 N_GEN 0222 КОМАНДА 07 27 01511 11511 ПЕ ЗАЩ1
// GENERATED/FROM-LST ek4.lst:171 N_GEN 0223 КОМАНДА 14 24 77750  УИА   -24(М14)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670151162477750
    emit_word(W_0072, f);
    // === SECTION: ЗАЩ1 ===
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST ek4.lst:172 N_GEN 0224 КОМАНДА 07 22 0000 ЗАЩ1 МОДА
// ПРОВАР-Э(М7)
// GENERATED/FROM-LST ek4.lst:173 N_GEN 0225 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/N2 L: +ЭКВВОД/ПРОВАР=010547 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620054767100000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST ek4.lst:174 N_GEN 0226 КОМАНДА 07 000 0000  ЗП    R1-Э(М7)
// GENERATED/FROM-LST ek4.lst:175 N_GEN 0227 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004600360114
    emit_word(W_0074, f);
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST ek4.lst:176 N_GEN 0228 КОМАНДА 07 27 0000 ПЕ КОНЕЦ1-Э(М7)
// GENERATED/FROM-LST ek4.lst:177 N_GEN 0229 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670035034100046
    emit_word(W_0075, f);
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST ek4.lst:178 N_GEN 0230 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ek4.lst:179 N_GEN 0231 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010100400006
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST ek4.lst:180 N_GEN 0232 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST ek4.lst:181 N_GEN 0233 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011100400013
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST ek4.lst:182 N_GEN 0234 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ek4.lst:183 N_GEN 0235 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010100400005
    emit_word(W_0078, f);
    // --- WORD 0079 @ 011517 ---
// GENERATED/FROM-LST ek4.lst:184 N_GEN 0236 КОМАНДА 07 26 01520 11520 ПО ЗАЩ
// GENERATED/FROM-LST ek4.lst:185 N_GEN 0237 КОМАНДА 06 25 76000 СЛИА -1024(М6)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660152032576000
    emit_word(W_0079, f);
    // === SECTION: ЗАЩ ===
    // --- WORD 0080 @ 011520 ---
// GENERATED/FROM-LST ek4.lst:186 N_GEN 0238 КОМАНДА 07 010 0000 ЗАЩ СЧ R1-Э(М7)
// GENERATED/FROM-LST ek4.lst:187 N_GEN 0239 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004600110162
    emit_word(W_0080, f);
    // --- WORD 0081 @ 011521 ---
// GENERATED/FROM-LST ek4.lst:188 N_GEN 0240 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST ek4.lst:189 N_GEN 0241 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007700400010
    emit_word(W_0081, f);
    // --- WORD 0082 @ 011522 ---
// GENERATED/FROM-LST ek4.lst:190 N_GEN 0242 КОМАНДА 04 045 0010  СЛИ   М10(М4)
// GENERATED/FROM-LST ek4.lst:191 N_GEN 0243 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2045001000420005
    emit_word(W_0082, f);
    // --- WORD 0083 @ 011523 ---
// GENERATED/FROM-LST ek4.lst:192 N_GEN 0244 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ek4.lst:193 N_GEN 0245 КОМАНДА 07 013 1705 11705 СЛЦ КАТ1
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005034131705
    emit_word(W_0083, f);
    // --- WORD 0084 @ 011524 ---
// GENERATED/FROM-LST ek4.lst:194 N_GEN 0246 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ek4.lst:195 N_GEN 0247 КОМАНДА 07 22 01577 11577 МОДА Э121
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060636201577
    emit_word(W_0084, f);
    // --- WORD 0085 @ 011525 ---
// GENERATED/FROM-LST ek4.lst:196 N_GEN 0248 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST ek4.lst:197 N_GEN 0249 КОМАНДА 07 000 1706 11706  ЗП    Р8
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4750000034001706
    emit_word(W_0085, f);
    // --- WORD 0086 @ 011526 ---
// GENERATED/FROM-LST ek4.lst:198 N_GEN 0250 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST ek4.lst:199 N_GEN 0251 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001300360050
    emit_word(W_0086, f);
    // --- WORD 0087 @ 011527 ---
// GENERATED/FROM-LST ek4.lst:200 N_GEN 0252 КОМАНДА 00 013 0131  СЛЦ   Е26
// GENERATED/FROM-LST ek4.lst:201 N_GEN 0253 КОМАНДА 07 013 1705 11705 СЛЦ КАТ1
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013013134131705
    emit_word(W_0087, f);
    // --- WORD 0088 @ 011530 ---
// GENERATED/FROM-LST ek4.lst:202 N_GEN 0254 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ek4.lst:203 N_GEN 0255 КОМАНДА 07 000 1711 11711  ЗП    РЯ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060634001711
    emit_word(W_0088, f);
    // --- WORD 0089 @ 011531 ---
// GENERATED/FROM-LST ek4.lst:204 N_GEN 0256 КОМАНДА 07 22 0000 МОДА ДБУФ-Э(М7)
// GENERATED/FROM-LST ek4.lst:205 N_GEN 0257 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/N2 L: +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620124747100000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011532 ---
// GENERATED/FROM-LST ek4.lst:206 N_GEN 0258 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/FROM-LST ek4.lst:207 N_GEN 0259 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004600110231
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011533 ---
// GENERATED/FROM-LST ek4.lst:208 N_GEN 0260 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek4.lst:211 N_GEN 0261 КОМАНДА 12 045 0016  СЛИ   М16(М12)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001650450016
    emit_word(W_0091, f);
    // --- WORD 0092 @ 011534 ---
// GENERATED/FROM-LST ek4.lst:212 N_GEN 0262 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST ek4.lst:213 N_GEN 0263 КОМАНДА 14 036 0100  СДА   64(М14)
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010265060360100
    emit_word(W_0092, f);
    // --- WORD 0093 @ 011535 ---
// GENERATED/FROM-LST ek4.lst:214 N_GEN 0264 КОМАНДА 07 000 1707 11707 ЗП Р8+1
// GENERATED/FROM-LST ek4.lst:215 N_GEN 0265 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400170770110000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 011536 ---
// GENERATED/FROM-LST ek4.lst:216 N_GEN 0266 КОМАНДА 07 26 01543 11543 ПО МОГУ
// GENERATED/FROM-LST ek4.lst:217 N_GEN 0267 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660154370100000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 011537 ---
// GENERATED/FROM-LST ek4.lst:218 N_GEN 0268 КОМАНДА 07 020 1707 11707 СБР Р8+1
// GENERATED/FROM-LST ek4.lst:219 N_GEN 0269 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3420170700360140
    emit_word(W_0095, f);
    // --- WORD 0096 @ 011540 ---
// GENERATED/FROM-LST ek4.lst:220 N_GEN 0270 КОМАНДА 07 000 1707 11707 ЗП Р8+1
// GENERATED/FROM-LST ek4.lst:221 N_GEN 0271 КОМАНДА 03 010 0000 СЧ ШИФРМ(М3)
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400170714100077
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011541 ---
// GENERATED/FROM-LST ek4.lst:222 N_GEN 0272 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST ek4.lst:223 N_GEN 0273 КОМАНДА 07 012 1707 11707 НТЖ Р8+1
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014034121707
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011542 ---
// GENERATED/FROM-LST ek4.lst:224 N_GEN 0274 КОМАНДА 07 27 01667 11667  ПЕ    ВЗ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670166702200000
    emit_word(W_0098, f);
    // === SECTION: МОГУ ===
    // --- WORD 0099 @ 011543 ---
// GENERATED/FROM-LST ek4.lst:226 N_GEN 0275 КОМАНДА 07 010 0000 МОГУ СЧ R-Э(М7)
// GENERATED/FROM-LST ek4.lst:227 N_GEN 0276 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131100360114
    emit_word(W_0099, f);
    // --- WORD 0100 @ 011544 ---
// GENERATED/FROM-LST ek4.lst:228 N_GEN 0277 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ek4.lst:229 N_GEN 0278 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500360064
    emit_word(W_0100, f);
    // --- WORD 0101 @ 011545 ---
// GENERATED/FROM-LST ek4.lst:230 N_GEN 0279 КОМАНДА 07 015 1706 11706  ИЛИ   Р8
// GENERATED/FROM-LST ek4.lst:231 N_GEN 0280 КОМАНДА 07 000 0000  ЗП    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415170634001311
    emit_word(W_0101, f);
    // --- WORD 0102 @ 011546 ---
// GENERATED/FROM-LST ek4.lst:232 N_GEN 0281 КОМАНДА 07 22  0000  МОДА  ЧТ-Э(М7)
// GENERATED/FROM-LST ek4.lst:233 N_GEN 0282 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/N2 L: +ЭКВВОД/ЧТ=011254 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620125447100000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 011547 ---
// GENERATED/FROM-LST ek4.lst:234 N_GEN 0283 КОМАНДА 12 045 0006  СЛИ   М6(М12)
// GENERATED/FROM-LST ek4.lst:235 N_GEN 0284 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5045000630100000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 011550 ---
// GENERATED/FROM-LST ek4.lst:236 N_GEN 0285 КОМАНДА 10 026 0000 СД КСД1(М10)
// GENERATED/FROM-LST ek4.lst:237 N_GEN 0286 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/N2 L: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4026010000360034
    emit_word(W_0104, f);
    // --- WORD 0105 @ 011551 ---
// GENERATED/FROM-LST ek4.lst:238 N_GEN 0287 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST ek4.lst:239 N_GEN 0288 КОМАНДА 07 011 1712 11712 И Е46П37
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1412000034111712
    emit_word(W_0105, f);
    // --- WORD 0106 @ 011552 ---
// GENERATED/FROM-LST ek4.lst:240 N_GEN 0289 КОМАНДА 07 27 01667 11667  ПЕ    ВЗ
// GENERATED/FROM-LST ek4.lst:241 N_GEN 0290 КОМАНДА 10 010 0000 СЧ Е48П37(М10)
// GENERATED/N2 R: +ДИСП70/Е48П37=000225 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670166740100225
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011553 ---
// GENERATED/FROM-LST ek4.lst:242 N_GEN 0291 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST ek4.lst:243 N_GEN 0292 КОМАНДА 10 011 0000 И Е48П37(М10)
// GENERATED/N2 R: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010240110225
    emit_word(W_0107, f);
    // --- WORD 0108 @ 011554 ---
// GENERATED/FROM-LST ek4.lst:244 N_GEN 0293 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST ek4.lst:245 N_GEN 0294 КОМАНДА 06 011 0000  И     (М6)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016330110000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 011555 ---
// GENERATED/FROM-LST ek4.lst:246 N_GEN 0295 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST ek4.lst:247 N_GEN 0296 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3000000014100011
    emit_word(W_0109, f);
    // --- WORD 0110 @ 011556 ---
// GENERATED/FROM-LST ek4.lst:248 N_GEN 0297 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST ek4.lst:249 N_GEN 0298 КОМАНДА 07 000 1710 11710 ЗП Р8+2
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023134001710
    emit_word(W_0110, f);
    // --- WORD 0111 @ 011557 ---
// GENERATED/FROM-LST ek4.lst:250 N_GEN 0299 КОМАНДА 10 026 0000 СД КСД3(М10)
// GENERATED/FROM-LST ek4.lst:251 N_GEN 0300 КОМАНДА 06 015 0000  ИЛИ   (М6)
// GENERATED/N2 L: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4026053530150000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011560 ---
// GENERATED/FROM-LST ek4.lst:252 N_GEN 0301 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST ek4.lst:253 N_GEN 0302 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000000034101311
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011561 ---
// GENERATED/FROM-LST ek4.lst:255 N_GEN 0303 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105224
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011562 ---
// GENERATED/FROM-LST ek4.lst:256 N_GEN 0304 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST ek4.lst:257 N_GEN 0305 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001200360076
    emit_word(W_0114, f);
    // --- WORD 0115 @ 011563 ---
// GENERATED/FROM-LST ek4.lst:258 N_GEN 0306 КОМАНДА 07 015 1711 11711  ИЛИ   РЯ
// GENERATED/FROM-LST ek4.lst:259 N_GEN 0307 КОМАНДА 07 000 0000  ЗП    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415171134001311
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011564 ---
// GENERATED/FROM-LST ek4.lst:260 N_GEN 0308 КОМАНДА 07 22  0000  МОДА  ЧТ-Э(М7)
// GENERATED/FROM-LST ek4.lst:261 N_GEN 0309 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/N2 L: +ЭКВВОД/ЧТ=011254 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620125447100000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011565 ---
// GENERATED/FROM-LST ek4.lst:262 N_GEN 0310 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/FROM-LST ek4.lst:263 N_GEN 0311 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004600110231
    emit_word(W_0117, f);
    // --- WORD 0118 @ 011566 ---
// GENERATED/FROM-LST ek4.lst:264 N_GEN 0312 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST ek4.lst:265 N_GEN 0313 КОМАНДА 12 045 0006  СЛИ   М6(М12)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000650450006
    emit_word(W_0118, f);
    // --- WORD 0119 @ 011567 ---
// GENERATED/FROM-LST ek4.lst:266 N_GEN 0314 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST ek4.lst:267 N_GEN 0315 КОМАНДА 14 036 0100  СДА   64(М14)
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010265060360100
    emit_word(W_0119, f);
    // --- WORD 0120 @ 011570 ---
// GENERATED/FROM-LST ek4.lst:268 N_GEN 0316 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST ek4.lst:269 N_GEN 0317 КОМАНДА 06 011 0000  И     (М6)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016330110000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 011571 ---
// GENERATED/FROM-LST ek4.lst:270 N_GEN 0318 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST ek4.lst:271 N_GEN 0319 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3000000000100000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 011572 ---
// GENERATED/FROM-LST ek4.lst:272 N_GEN 0320 КОМАНДА 03 000 0011  ЗП    9(М3)
// GENERATED/FROM-LST ek4.lst:273 N_GEN 0321 КОМАНДА 07 010 1710 11710 СЧ Р8+2
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1400001134101710
    emit_word(W_0122, f);
    // --- WORD 0123 @ 011573 ---
// GENERATED/FROM-LST ek4.lst:276 N_GEN 0322 КОМАНДА 07 26 0000 ПО ЗПЗОН-Э(М7)
// GENERATED/FROM-LST ek4.lst:277 N_GEN 0323 КОМАНДА 03 010 0000 СЧ ШИФРМ(М3)
// GENERATED/N2 L: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660124314100077
    emit_word(W_0123, f);
    // --- WORD 0124 @ 011574 ---
// GENERATED/FROM-LST ek4.lst:278 N_GEN 0324 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST ek4.lst:279 N_GEN 0325 КОМАНДА 14 036 0100  СДА   64(М14)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036013060360100
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011575 ---
// GENERATED/FROM-LST ek4.lst:280 N_GEN 0326 КОМАНДА 06 015 0000  ИЛИ   (М6)
// GENERATED/FROM-LST ek4.lst:281 N_GEN 0327 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3015000030000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 011576 ---
// GENERATED/FROM-LST ek4.lst:282 N_GEN 0328 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700124302200000
    emit_word(W_0126, f);
    // === SECTION: Э121 ===
    // --- WORD 0127 @ 011577 ---
// GENERATED/FROM-LST ek4.lst:284 N_GEN 0329 КОМАНДА 07 22 0000 Э121 МОДА
// ДБУФ-Э(М7)
// GENERATED/FROM-LST ek4.lst:285 N_GEN 0330 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/N2 L: +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620124747100000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 011600 ---
// GENERATED/FROM-LST ek4.lst:286 N_GEN 0331 КОМАНДА 11 24 77775  УИА   -3(М11)
// GENERATED/FROM-LST ek4.lst:287 N_GEN 0332 КОМАНДА 12 045 0006  СЛИ   М6(М12)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4647777550450006
    emit_word(W_0128, f);
    // --- WORD 0129 @ 011601 ---
// GENERATED/FROM-LST ek4.lst:288 N_GEN 0333 КОМАНДА 07 010 1742 11742 СЧ ПРЗ
// GENERATED/FROM-LST ek4.lst:289 N_GEN 0334 КОМАНДА 07 27 01673 11673 ПЕ Э166А
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410174236701673
    emit_word(W_0129, f);
    // --- WORD 0130 @ 011602 ---
// GENERATED/FROM-LST ek4.lst:290 N_GEN 0335 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST ek4.lst:291 N_GEN 0336 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010010200120142
    emit_word(W_0130, f);
    // --- WORD 0131 @ 011603 ---
// GENERATED/FROM-LST ek4.lst:292 N_GEN 0337 КОМАНДА 07 26 01613 11613 ПО ОБЩ
// GENERATED/FROM-LST ek4.lst:293 N_GEN 0338 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660161330100000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 011604 ---
// GENERATED/FROM-LST ek4.lst:294 N_GEN 0339 КОМАНДА 10 026 0000 СД КСД1(М10)
// GENERATED/FROM-LST ek4.lst:295 N_GEN 0340 КОМАНДА 07 000 1742 11742 ЗП ПРЗ
// GENERATED/N2 L: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4026010034001742
    emit_word(W_0132, f);
    // --- WORD 0133 @ 011605 ---
// GENERATED/FROM-LST ek4.lst:296 N_GEN 0341 КОМАНДА 00 010 0000  СЧ    Е48Е47
// GENERATED/FROM-LST ek4.lst:297 N_GEN 0342 КОМАНДА 04 026 0000  СД    КСД1(М4)
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 00000
// GENERATED/N2 R: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010054120260100
    emit_word(W_0133, f);
    // --- WORD 0134 @ 011606 ---
// GENERATED/FROM-LST ek4.lst:298 N_GEN 0343 КОМАНДА 07 011 1742 11742 И ПРЗ
// GENERATED/FROM-LST ek4.lst:299 N_GEN 0344 КОМАНДА 07 27 01667 11667 ПЕ ВЗ АРХ
// БОБ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411174236701667
    emit_word(W_0134, f);
    // --- WORD 0135 @ 011607 ---
// GENERATED/FROM-LST ek4.lst:300 N_GEN 0345 КОМАНДА 07 010 1742 11742 СЧ ПРЗ
// GENERATED/FROM-LST ek4.lst:301 N_GEN 0346 КОМАНДА 07 011 1713 11713 И Р7 СВС:
// П1777
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410174234111713
    emit_word(W_0135, f);
    // --- WORD 0136 @ 011610 ---
// GENERATED/FROM-LST ek4.lst:302 N_GEN 0347 КОМАНДА 07 26 01613 11613 ПО ОБЩ
// GENERATED/FROM-LST ek4.lst:303 N_GEN 0348 КОМАНДА 03 012 0011 НТЖ 9(М3) КЛЮЧ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660161314120011
    emit_word(W_0136, f);
    // --- WORD 0137 @ 011611 ---
// GENERATED/FROM-LST ek4.lst:304 N_GEN 0349 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST ek4.lst:305 N_GEN 0350 КОМАНДА 06 24 00061  УИА   49(М6)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023132400061
    emit_word(W_0137, f);
    // --- WORD 0138 @ 011612 ---
// GENERATED/FROM-LST ek4.lst:306 N_GEN 0351 КОМАНДА 07 27 01670 11670 ПЕ В НЕВ
// ПАР
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670167002200000
    emit_word(W_0138, f);
    // === SECTION: ОБЩ ===
    // --- WORD 0139 @ 011613 ---
// GENERATED/FROM-LST ek4.lst:308 N_GEN 0352 КОМАНДА 03 000 0011 ОБЩ ЗП 9(М3)
// GENERATED/FROM-LST ek4.lst:309 N_GEN 0353 КОМАНДА 17 24 77777  УИА   -1(М17)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1400001176477777
    emit_word(W_0139, f);
    // --- WORD 0140 @ 011614 ---
// GENERATED/FROM-LST ek4.lst:310 N_GEN 0354 КОМАНДА 06 24 77761  УИА   -15(М6)
// GENERATED/FROM-LST ek4.lst:311 N_GEN 0355 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3247776146400000
    emit_word(W_0140, f);
    // === SECTION: МИГ ===
    // --- WORD 0141 @ 011615 ---
// GENERATED/FROM-LST ek4.lst:312 N_GEN 0356 КОМАНДА 17 25 00001 МИГ СЛИА 1(М17)
// GENERATED/FROM-LST ek4.lst:313 N_GEN 0357 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7650000116200000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 011616 ---
// GENERATED/FROM-LST ek4.lst:314 N_GEN 0358 КОМАНДА 06 010 0000 СЧ ШЗНМБ+15(М6)
// GENERATED/FROM-LST ek4.lst:315 N_GEN 0359 КОМАНДА 11 036 0110 СДА 64+8(М11)
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010007044360110
    emit_word(W_0142, f);
    // --- WORD 0143 @ 011617 ---
// GENERATED/FROM-LST ek4.lst:316 N_GEN 0360 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ek4.lst:317 N_GEN 0361 КОМАНДА 07 26 01633 11633 ПО НЕТМЛ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043636601633
    emit_word(W_0143, f);
    // --- WORD 0144 @ 011620 ---
// GENERATED/FROM-LST ek4.lst:318 N_GEN 0362 КОМАНДА 07 000 1741 11741  ЗП    РР
// GENERATED/FROM-LST ek4.lst:319 N_GEN 0363 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400174100400015
    emit_word(W_0144, f);
    // --- WORD 0145 @ 011621 ---
// GENERATED/FROM-LST ek4.lst:320 N_GEN 0364 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek4.lst:321 N_GEN 0365 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400013
    emit_word(W_0145, f);
    // --- WORD 0146 @ 011622 ---
// GENERATED/FROM-LST ek4.lst:322 N_GEN 0366 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek4.lst:323 N_GEN 0367 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360102
    emit_word(W_0146, f);
    // --- WORD 0147 @ 011623 ---
// GENERATED/FROM-LST ek4.lst:324 N_GEN 0368 КОМАНДА 00 040 0015 УИ М15 СЛОВО
// GENERATED/FROM-LST ek4.lst:325 N_GEN 0369 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001516200000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 011624 ---
// GENERATED/FROM-LST ek4.lst:326 N_GEN 0370 КОМАНДА 15 010 0000 СЧ ОБЩТОМ(М15)
// GENERATED/FROM-LST ek4.lst:327 N_GEN 0371 КОМАНДА 13 026 0000 СД КТОМ-1(М13)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007155263453
    emit_word(W_0148, f);
    // --- WORD 0149 @ 011625 ---
// GENERATED/FROM-LST ek4.lst:328 N_GEN 0372 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek4.lst:329 N_GEN 0373 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400010
    emit_word(W_0149, f);
    // --- WORD 0150 @ 011626 ---
// GENERATED/FROM-LST ek4.lst:330 N_GEN 0374 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST ek4.lst:331 N_GEN 0375 КОМАНДА 17 011 0123  И     Е32(М17)
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005074110123
    emit_word(W_0150, f);
    // --- WORD 0151 @ 011627 ---
// GENERATED/FROM-LST ek4.lst:332 N_GEN 0376 КОМАНДА 07 26 01637 11637 ПО G11637
// СВС: МЛ
// GENERATED/FROM-LST ek4.lst:333 N_GEN 0377 КОМАНДА 10 25 00070  СЛИА  56(М10)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660163742500070
    emit_word(W_0151, f);
    // === SECTION: МЛ ===
    // --- WORD 0152 @ 011630 ---
// GENERATED/FROM-LST ek4.lst:334 N_GEN 0378 КОМАНДА 10 010 0000 МЛ СЧ
// ТЗНМЛ-24(М10)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010057302200000
    emit_word(W_0152, f);
    // === SECTION: ЕСС ===
    // --- WORD 0153 @ 011631 ---
// GENERATED/FROM-LST ek4.lst:336 N_GEN 0379 КОМАНДА 07 012 0000 ЕСС НТЖ
// R1-Э(М7)
// GENERATED/FROM-LST ek4.lst:337 N_GEN 0380 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 20000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004600110230
    emit_word(W_0153, f);
    // --- WORD 0154 @ 011632 ---
// GENERATED/FROM-LST ek4.lst:338 N_GEN 0381 КОМАНДА 07 26 01655 11655 ПО ЕСТЬ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660165502200000
    emit_word(W_0154, f);
    // === SECTION: НЕТМЛ ===
    // --- WORD 0155 @ 011633 ---
// GENERATED/FROM-LST ek4.lst:342 N_GEN 0382 КОМАНДА 07 22 01635 11635 НЕТМЛ
// МОДА СЛ
// GENERATED/FROM-LST ek4.lst:343 N_GEN 0383 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620163547500000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 011634 ---
// GENERATED/FROM-LST ek4.lst:344 N_GEN 0384 КОМАНДА 11 24 00004  УИА   4(М11)
// GENERATED/FROM-LST ek4.lst:345 N_GEN 0385 КОМАНДА 07 30 01615 11615 ПБ МИГ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000437001615
    emit_word(W_0156, f);
    // === SECTION: СЛ ===
    // --- WORD 0157 @ 011635 ---
// GENERATED/FROM-LST ek4.lst:346 N_GEN 0386 КОМАНДА 11 24 00000 СЛ УИА (М11)
// GENERATED/FROM-LST ek4.lst:347 N_GEN 0387 КОМАНДА 07 22 01615 11615 МОДА МИГ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000036201615
    emit_word(W_0157, f);
    // --- WORD 0158 @ 011636 ---
// GENERATED/FROM-LST ek4.lst:348 N_GEN 0388 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST ek4.lst:349 N_GEN 0389 КОМАНДА 07 30 0000 ПБ ВЫХ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3370000037001244
    emit_word(W_0158, f);
    // === SECTION: G11637 ===
    // --- WORD 0159 @ 011637 ---
// GENERATED/FROM-LST ek4.lst:350 N_GEN 0390 КОМАНДА 07 010 1741 11741 G11637 СЧ
// РР
// GENERATED/FROM-LST ek4.lst:351 N_GEN 0391 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410174100150103
    emit_word(W_0159, f);
    // --- WORD 0160 @ 011640 ---
// GENERATED/FROM-LST ek4.lst:352 N_GEN 0392 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST ek4.lst:353 N_GEN 0393 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 70000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0017051300310100
    emit_word(W_0160, f);
    // --- WORD 0161 @ 011641 ---
// GENERATED/FROM-LST ek4.lst:354 N_GEN 0394 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST ek4.lst:355 N_GEN 0395 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0006000000400016
    emit_word(W_0161, f);
    // --- WORD 0162 @ 011642 ---
// GENERATED/FROM-LST ek4.lst:356 N_GEN 0396 КОМАНДА 03 010 0114  СЧ    Е39(М3)
// GENERATED/FROM-LST ek4.lst:357 N_GEN 0397 КОМАНДА 16 036 0100  СДА   64(М16)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410011470360100
    emit_word(W_0162, f);
    // --- WORD 0163 @ 011643 ---
// GENERATED/FROM-LST ek4.lst:358 N_GEN 0398 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST ek4.lst:359 N_GEN 0399 КОМАНДА 07 26 01630 11630  ПО    МЛ
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022036601630
    emit_word(W_0163, f);
    // --- WORD 0164 @ 011644 ---
// GENERATED/FROM-LST ek4.lst:360 N_GEN 0400 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST ek4.lst:361 N_GEN 0401 КОМАНДА 17 044 0014  УИИ   М14(М17)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015074440014
    emit_word(W_0164, f);
    // --- WORD 0165 @ 011645 ---
// GENERATED/FROM-LST ek4.lst:362 N_GEN 0402 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST ek4.lst:363 N_GEN 0403 КОМАНДА 17 045 0010  СЛИ   М10(М17)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001774450010
    emit_word(W_0165, f);
    // --- WORD 0166 @ 011646 ---
// GENERATED/FROM-LST ek4.lst:364 N_GEN 0404 КОМАНДА 12 045 0010  СЛИ   М10(М12)
// GENERATED/FROM-LST ek4.lst:365 N_GEN 0405 КОМАНДА 07 010 0000  СЧ    ЗН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5045001034101273
    emit_word(W_0166, f);
    // --- WORD 0167 @ 011647 ---
// GENERATED/FROM-LST ek4.lst:366 N_GEN 0406 КОМАНДА 00 011 0000  И     ЛИСТА
// GENERATED/FROM-LST ek4.lst:367 N_GEN 0407 КОМАНДА 07 27 01653 11653 ПЕ G11653
// GENERATED/N2 L: +ДИСП70/ЛИСТА=000407 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040736701653
    emit_word(W_0167, f);
    // --- WORD 0168 @ 011650 ---
// GENERATED/FROM-LST ek4.lst:368 N_GEN 0408 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST ek4.lst:369 N_GEN 0409 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001200360076
    emit_word(W_0168, f);
    // --- WORD 0169 @ 011651 ---
// GENERATED/FROM-LST ek4.lst:370 N_GEN 0410 КОМАНДА 07 015 0000 ИЛИ
// D11272-Э(М7)
// GENERATED/FROM-LST ek4.lst:371 N_GEN 0411 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 L: +ЭКВВОД/D11272=011272 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415127200130606
    emit_word(W_0169, f);
    // --- WORD 0170 @ 011652 ---
// GENERATED/FROM-LST ek4.lst:372 N_GEN 0412 КОМАНДА 07 000 0000  ЗП    ЗН-Э(М7)
// GENERATED/FROM-LST ek4.lst:373 N_GEN 0413 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400127373105176
    emit_word(W_0170, f);
    // === SECTION: G11653 ===
    // --- WORD 0171 @ 011653 ---
// GENERATED/FROM-LST ek4.lst:374 N_GEN 0414 КОМАНДА 10 110 7710 G11653 СЧ
// -56(М10)
// GENERATED/FROM-LST ek4.lst:375 N_GEN 0415 КОМАНДА 14 044 0017  УИИ   М17(М14)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4110771060440017
    emit_word(W_0171, f);
    // --- WORD 0172 @ 011654 ---
// GENERATED/FROM-LST ek4.lst:376 N_GEN 0416 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ek4.lst:377 N_GEN 0417 КОМАНДА 07 30 01631 11631 ПБ ЕСС
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000337001631
    emit_word(W_0172, f);
    // === SECTION: ЕСТЬ ===
    // --- WORD 0173 @ 011655 ---
// GENERATED/FROM-LST ek4.lst:378 N_GEN 0418 КОМАНДА 00 042 0015 ЕСТЬ СЧИ М15
// GENERATED/FROM-LST ek4.lst:379 N_GEN 0419 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500120513
    emit_word(W_0173, f);
    // --- WORD 0174 @ 011656 ---
// GENERATED/FROM-LST ek4.lst:380 N_GEN 0420 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST ek4.lst:381 N_GEN 0421 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007700400015
    emit_word(W_0174, f);
    // --- WORD 0175 @ 011657 ---
// GENERATED/FROM-LST ek4.lst:382 N_GEN 0422 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST ek4.lst:383 N_GEN 0423 КОМАНДА 04 010 0127  СЧ    Е28(М4)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6620000020100127
    emit_word(W_0175, f);
    // --- WORD 0176 @ 011660 ---
// GENERATED/FROM-LST ek4.lst:384 N_GEN 0424 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ek4.lst:385 N_GEN 0425 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300002213
    emit_word(W_0176, f);
    // --- WORD 0177 @ 011661 ---
// GENERATED/FROM-LST ek4.lst:386 N_GEN 0426 КОМАНДА 07 23 01713 11713  МОД   Р7
// GENERATED/FROM-LST ek4.lst:387 N_GEN 0427 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3630171342400000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 011662 ---
// GENERATED/FROM-LST ek4.lst:388 N_GEN 0428 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST ek4.lst:389 N_GEN 0429 КОМАНДА 03 015 0033  ИЛИ   27(М3)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5620000014150033
    emit_word(W_0178, f);
    // --- WORD 0179 @ 011663 ---
// GENERATED/FROM-LST ek4.lst:390 N_GEN 0430 КОМАНДА 07 22 01665 11665 МОДА
// ПОДТВ
// GENERATED/FROM-LST ek4.lst:391 N_GEN 0431 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620166543500000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 011664 ---
// GENERATED/FROM-LST ek4.lst:392 N_GEN 0432 КОМАНДА 00 012 0000 НТЖ СМ ОТКАЗ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012221302200000
    emit_word(W_0180, f);
    // === SECTION: ПОДТВ ===
    // --- WORD 0181 @ 011665 ---
// GENERATED/FROM-LST ek4.lst:394 N_GEN 0433 КОМАНДА 13 22 00000 ПОДТВ МОДА
// (М13)
// GENERATED/FROM-LST ek4.lst:395 N_GEN 0434 КОМАНДА 03 000 0033  ЗП    27(М3)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5620000014000033
    emit_word(W_0181, f);
    // --- WORD 0182 @ 011666 ---
// GENERATED/FROM-LST ek4.lst:396 N_GEN 0435 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek4.lst:397 N_GEN 0436 КОМАНДА 07 30 01633 11633 ПБ НЕТМЛ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000337001633
    emit_word(W_0182, f);
    // === SECTION: ВЗ ===
    // --- WORD 0183 @ 011667 ---
// GENERATED/FROM-LST ek4.lst:398 N_GEN 0437 КОМАНДА 06 24 00100 ВЗ УИА 64(М6)
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240010002200000
    emit_word(W_0183, f);
    // === SECTION: В ===
    // --- WORD 0184 @ 011670 ---
// GENERATED/FROM-LST ek4.lst:400 N_GEN 0438 КОМАНДА 07 010 0000 В СЧ R-Э(М7)
// GENERATED/FROM-LST ek4.lst:401 N_GEN 0439 КОМАНДА 15 31  0000  ПВ    DЕQ(М15)
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131167175150
    emit_word(W_0184, f);
    // --- WORD 0185 @ 011671 ---
// GENERATED/FROM-LST ek4.lst:402 N_GEN 0440 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/FROM-LST ek4.lst:403 N_GEN 0441 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131167104516
    emit_word(W_0185, f);
    // --- WORD 0186 @ 011672 ---
// GENERATED/FROM-LST ek4.lst:406 N_GEN 0442 КОМАНДА 07 30 0000 ПБ АВОС1-Э(М7)
// СВС: БРУКС
// GENERATED/N2 L: +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700010202200000
    emit_word(W_0186, f);
    // === SECTION: Э166А ===
    // --- WORD 0187 @ 011673 ---
// GENERATED/FROM-LST ek4.lst:408 N_GEN 0443 КОМАНДА 03 010 0011 Э166А СЧ 9(М3)
// GENERATED/FROM-LST ek4.lst:409 N_GEN 0444 КОМАНДА 07 26 01700 11700 ПО ЗПР
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410001136601700
    emit_word(W_0187, f);
    // --- WORD 0188 @ 011674 ---
// GENERATED/FROM-LST ek4.lst:410 N_GEN 0445 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST ek4.lst:411 N_GEN 0446 КОМАНДА 07 26 01702 11702 ПО УПР
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012016236601702
    emit_word(W_0188, f);
    // --- WORD 0189 @ 011675 ---
// GENERATED/FROM-LST ek4.lst:412 N_GEN 0447 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST ek4.lst:413 N_GEN 0448 КОМАНДА 10 026 0000 СД КСД1(М10)
// GENERATED/N2 R: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000040260100
    emit_word(W_0189, f);
    // --- WORD 0190 @ 011676 ---
// GENERATED/FROM-LST ek4.lst:414 N_GEN 0449 КОМАНДА 00 011 0000  И     Е12Е11
// GENERATED/FROM-LST ek4.lst:415 N_GEN 0450 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/N2 L: +ДИСП70/Е12Е11=000224 +extra 10000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022414000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 011677 ---
// GENERATED/FROM-LST ek4.lst:416 N_GEN 0451 КОМАНДА 07 30 0000 ПБ ВЫХ-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700124402200000
    emit_word(W_0191, f);
    // === SECTION: ЗПР ===
    // --- WORD 0192 @ 011700 ---
// GENERATED/FROM-LST ek4.lst:419 N_GEN 0453 КОМАНДА 00 010 0150 ЗПР СЧ Е11
// GENERATED/FROM-LST ek4.lst:420 N_GEN 0454 КОМАНДА 10 026 0000 СД КСД3(М10)
// GENERATED/N2 R: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015040260535
    emit_word(W_0192, f);
    // --- WORD 0193 @ 011701 ---
// GENERATED/FROM-LST ek4.lst:421 N_GEN 0455 КОМАНДА 06 015 0000  ИЛИ   (М6)
// GENERATED/FROM-LST ek4.lst:422 N_GEN 0456 КОМАНДА 07 30 01704 11704  ПБ    УП
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3015000037001704
    emit_word(W_0193, f);
    // === SECTION: УПР ===
    // --- WORD 0194 @ 011702 ---
// GENERATED/FROM-LST ek4.lst:423 N_GEN 0457 КОМАНДА 00 010 0150 УПР СЧ Е11
// GENERATED/FROM-LST ek4.lst:424 N_GEN 0458 КОМАНДА 10 026 0000 СД КСД3(М10)
// GENERATED/N2 R: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015040260535
    emit_word(W_0194, f);
    // --- WORD 0195 @ 011703 ---
// GENERATED/FROM-LST ek4.lst:425 N_GEN 0459 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST ek4.lst:426 N_GEN 0460 КОМАНДА 06 011 0000  И     (М6)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016330110000
    emit_word(W_0195, f);
    // === SECTION: УП ===
    // --- WORD 0196 @ 011704 ---
// GENERATED/FROM-LST ek4.lst:427 N_GEN 0461 КОМАНДА 06 000 0000 УП ЗП (М6)
// GENERATED/FROM-LST ek4.lst:428 N_GEN 0462 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000000037001243
    emit_word(W_0196, f);
    // === SECTION: КАТ1 ===
    // --- WORD 0197 @ 011705 ---
// GENERATED/FROM-LST ek4.lst:429 N_GEN 0463 КОМАНДА 0000060000 400000 КАТ1 КОНД
// М24В’600’М17В’1’
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000060000400000
    emit_word(W_0197, f);
    // === SECTION: Р8 ===
    // --- WORD 0198 @ 011706 ---
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 011707 ---
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 011710 ---
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // === SECTION: РЯ ===
    // --- WORD 0201 @ 011711 ---
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // === SECTION: Е46П37 ===
    // --- WORD 0202 @ 011712 ---
// GENERATED/FROM-LST ek4.lst:432 N_GEN 0466 КОМАНДА 1777000000 000000 Е46П37
// КОНД М36В’1777’
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1777000000000000
    emit_word(W_0202, f);
    // === SECTION: Р7 ===
    // --- WORD 0203 @ 011713 ---
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // === SECTION: Э166 ===
    // --- WORD 0204 @ 011714 ---
// GENERATED/FROM-LST ek4.lst:434 N_GEN 0468 КОМАНДА 00 010 0162 Э166 СЧ Е1
// GENERATED/FROM-LST ek4.lst:435 N_GEN 0469 КОМАНДА 07 000 1742 11742 ЗП ПРЗ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016234001742
    emit_word(W_0204, f);
    // --- WORD 0205 @ 011715 ---
// GENERATED/FROM-LST ek4.lst:436 N_GEN 0470 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST ek4.lst:437 N_GEN 0471 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010010200120142
    emit_word(W_0205, f);
    // --- WORD 0206 @ 011716 ---
// GENERATED/FROM-LST ek4.lst:438 N_GEN 0472 КОМАНДА 07 27 0000 ПЕ АВОС-Э(М7)
// GENERATED/FROM-LST ek4.lst:439 N_GEN 0473 КОМАНДА 11 24 00001  УИА   1(М11)
// GENERATED/N2 L: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670010546400001
    emit_word(W_0206, f);
    // --- WORD 0207 @ 011717 ---
// GENERATED/FROM-LST ek4.lst:440 N_GEN 0474 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST ek4.lst:441 N_GEN 0475 КОМАНДА 07 30 01511 11511 ПБ ЗАЩ1
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000037001511
    emit_word(W_0207, f);
    // --- WORD 0208 @ 011720 ---
// GENERATED/FROM-LST ek4.lst:444 N_GEN 0478 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST ek4.lst:445 N_GEN 0479 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010010200120142
    emit_word(W_0208, f);
    // --- WORD 0209 @ 011721 ---
// GENERATED/FROM-LST ek4.lst:446 N_GEN 0480 КОМАНДА 07 27 0000 ПЕ АВОС-Э(М7)
// ЭТО НЕ АРФА
// GENERATED/FROM-LST ek4.lst:447 N_GEN 0481 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670010514100000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 011722 ---
// GENERATED/FROM-LST ek4.lst:448 N_GEN 0482 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ek4.lst:449 N_GEN 0483 КОМАНДА 07 27 01726 11726 ПЕ УСТКТ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200336701726
    emit_word(W_0210, f);
    // === SECTION: НАРХ ===
    // --- WORD 0211 @ 011723 ---
// GENERATED/FROM-LST ek4.lst:450 N_GEN 0484 КОМАНДА 00 010 0137 НАРХ СЧ Е20
// GENERATED/FROM-LST ek4.lst:451 N_GEN 0485 КОМАНДА 00 015 0000  ИЛИ   ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013700152040
    emit_word(W_0211, f);
    // --- WORD 0212 @ 011724 ---
// GENERATED/FROM-LST ek4.lst:452 N_GEN 0486 КОМАНДА 00 000 0000  ЗП    ПРЕДЕЛ
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000204002200000
    emit_word(W_0212, f);
    // === SECTION: НОРВ ===
    // --- WORD 0213 @ 011725 ---
// GENERATED/FROM-LST ek4.lst:454 N_GEN 0487 КОМАНДА 00 24 00003  НОРВ   УИА   3
// GENERATED/FROM-LST ek4.lst:455 N_GEN 0488 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000337000442
    emit_word(W_0213, f);
    // --- WORD 0214 @ 011726 ---
// GENERATED/FROM-LST ek4.lst:458 N_GEN 0491 КОМАНДА 00 015 0000  ИЛИ   ШОЧКТ
// GENERATED/FROM-LST ek4.lst:459 N_GEN 0492 КОМАНДА 00 000 0000  ЗП    ШОЧКТ
// GENERATED/N2 L: +ДИСП70/ШОЧКТ=003316 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШОЧКТ=003316 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015331600003316
    emit_word(W_0214, f);
    // --- WORD 0215 @ 011727 ---
// GENERATED/FROM-LST ek4.lst:460 N_GEN 0493 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST ek4.lst:461 N_GEN 0494 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013200152077
    emit_word(W_0215, f);
    // --- WORD 0216 @ 011730 ---
// GENERATED/FROM-LST ek4.lst:462 N_GEN 0495 КОМАНДА 00 000 0000 ЗП ШКИВ ВЫЗВАН
// ПРИКАЗ
// GENERATED/FROM-LST ek4.lst:463 N_GEN 0496 КОМАНДА 16 24 00053 УИА ’53’(М16)
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000207772400053
    emit_word(W_0216, f);
    // --- WORD 0217 @ 011731 ---
// GENERATED/FROM-LST ek4.lst:464 N_GEN 0497 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek4.lst:465 N_GEN 0498 КОМАНДА 00 000 0000  ЗП    ТУМБ6
// GENERATED/N2 R: +ДИСП70/ТУМБ6=002061 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600002061
    emit_word(W_0217, f);
    // --- WORD 0218 @ 011732 ---
// GENERATED/FROM-LST ek4.lst:466 N_GEN 0499 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek4.lst:467 N_GEN 0500 КОМАНДА 00 000 0000  ЗП    ТР5
// GENERATED/N2 R: +ДИСП70/ТР5=002060 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000002060
    emit_word(W_0218, f);
    // --- WORD 0219 @ 011733 ---
// GENERATED/FROM-LST ek4.lst:468 N_GEN 0501 КОМАНДА 07 30 01725 11725 ПБ НОРВ
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700172502200000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 011734 ---
// GENERATED/FROM-LST ek4.lst:473 N_GEN 0503 КОМАНДА 07 30 0000 ПБ АВОС-Э(М7) В
// НИИАС : СЧ (М3)
// GENERATED/FROM-LST ek4.lst:474 N_GEN 0504 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700010514100000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 011735 ---
// GENERATED/FROM-LST ek4.lst:475 N_GEN 0505 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ek4.lst:476 N_GEN 0506 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011016202402003
    emit_word(W_0221, f);
    // --- WORD 0222 @ 011736 ---
// GENERATED/FROM-LST ek4.lst:477 N_GEN 0507 КОМАНДА 07 27 01723 11723 ПЕ НАРХ
// GENERATED/FROM-LST ek4.lst:478 N_GEN 0508 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670172300102040
    emit_word(W_0222, f);
    // --- WORD 0223 @ 011737 ---
// GENERATED/FROM-LST ek4.lst:479 N_GEN 0509 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/FROM-LST ek4.lst:480 N_GEN 0510 КОМАНДА 00 012 0137  НТЖ   Е20
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015013700120137
    emit_word(W_0223, f);
    // --- WORD 0224 @ 011740 ---
// GENERATED/FROM-LST ek4.lst:481 N_GEN 0511 КОМАНДА 00 000 0000  ЗП    ПРЕДЕЛ
// GENERATED/FROM-LST ek4.lst:482 N_GEN 0512 КОМАНДА 07 30 01725 11725 ПБ НОРВ
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000204037001725
    emit_word(W_0224, f);
    // === SECTION: РР ===
    // --- WORD 0225 @ 011741 ---
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // === SECTION: ПРЗ ===
    // --- WORD 0226 @ 011742 ---
// GENERATED/FROM-LST: no ek4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    fclose(f);
    return 0;
}
