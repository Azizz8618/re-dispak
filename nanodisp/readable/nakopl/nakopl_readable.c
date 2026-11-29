// nakopl_readable.c - editable C source for НАКОПЛ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/nakopl.lst
// SHA256 LST : 3dc3a796e29304061ed43726c7e9a47ee7c507c5a5fec5b9c24d642d833f5175
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/nakopl.be
// SHA256 BE  : dd13aa41ada5d62be60675c97097e3fcbdc545acedba035ca7514ac1eec25f3e
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/nakopl.be.tab
// SHA256 TAB : ea7bd7c066c406eba3ff4c8e59935999000a0d35a660b954f01a1b4f63a0b963
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nakopl.from_nano.bin
// SHA256 REF : 06b443440ef3633a06bc3655ad004843817829605707d5d602a7dcb46af3fccc
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nakopl.etalon.bin
// SHA256 ETALON:
// 06b443440ef3633a06bc3655ad004843817829605707d5d602a7dcb46af3fccc
// ЗОНА зонгп 431314 (1314, cache G1314-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real nakopl.be lines are tagged
// COMMENT-SOURCE nakopl.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01457 (815 words, 4890 bytes), base 002000(8), src 'nakopl'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: nakopl.lst / nakopl.be; owner/address from nakopl.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/nakopl.readable.c.bin";
static const char *SYM_E48 = "Е48"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E47 = "Е47"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E46 = "Е46"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E29 = "Е29"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E28 = "Е28"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E24 = "Е24"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_CHTBAZ = "ЧТБАЗ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZPBAZ = "ЗПБАЗ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_VKHOD2 = "ВХОД2"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E45P31 = "Е45П31"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E44P33 = "Е44П33"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E30P16 = "Е30П16"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E47P1 = "Е47П1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E32P1 = "Е32П1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E30P1 = "Е30П1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E21P1 = "Е21П1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_S640 = "С640"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZKAT91 = "ЗКАТ91"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZSTU = "ЗСТУ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZB91 = "ЗБ91"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_RAZBOR = "РАЗБОР"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_RAZKOD = "РАЗКОД"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_BAZA = "БАЗА"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_PAMYAT = "ПАМЯТЬ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_DATA = "ДАТА"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_DCHAS = "ДЧАС"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ESEK = "ЕСЕК"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ERS = "ЕРS"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPAS = "ЗАПАС"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPASV = "ЗАПАСВ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ADRAS = "АДРАС"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPKVU = "ЗАПКВУ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_NZON = "NЗОН"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_NSTZ = "NСТЗ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ST = "SТ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_SKH = "SХ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_CHISMES = "ЧИСМЕС"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_POLDAT = "ПОЛДАТ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_SEGDAT = "СЕГДАТ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_DATA1 = "ДАТА1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_DATA8 = "ДАТА8"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_KOLEVM = "КОЛЭВМ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_NEVM = "NЭВМ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_NBUF91 = "NБУФ91"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ISO91 = "ИСО91"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_NZON8 = "NЗОН8"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPBOB = "ЗАПБОБ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZZHT = "ЗЖТ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZPSTU = "ЗПСТУ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_MESYATS = "МЕСЯЦ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_PRIZ = "ПРИЗ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_KONADR = "КОНАДР"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_T1 = "Т1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_SHAPSME = "ШАПСМЕ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_NETSME = "НЕТСМЕ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_T5 = "Т5"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_TABL = "ТАБЛ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_DUBL = "ДУБЛЬ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_PDUBL = "ПДУБЛЬ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_VYZYAR = "ВЫЗЯР"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_I8ATSPU = "И8АЦПУ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_IZ8UP1 = "ИЗ8УП1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPSL1 = "ЗАПСЛ1"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPSL2 = "ЗАПСЛ2"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPSL3 = "ЗАПСЛ3"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPSL4 = "ЗАПСЛ4"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPSL5 = "ЗАПСЛ5"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPSL6 = "ЗАПСЛ6"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_ZAPTEK = "ЗАПТЕК"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_RASPAK = "РАСПАК"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_NAKTER = "НАКТЕР"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_PRLIST = "ПРЛИСТ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_RAZMET = "РАЗМЕТ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *SYM_CHTBUF = "ЧТБУФ"; // owner СБОР80; nakopl.be ВНЕШ
static const char *TEXT_00 = "_ _ G^ _ ∨ D^";
// N_GEN 0047 nakopl.lst:36 OBJECT 0000030100050277 [TESTED]
static const char *TEXT_01 = "_ Р^ ― 2 _ 2";
// N_GEN 0049 nakopl.lst:38 OBJECT 0013013100400002 [TESTED]
static const char *TEXT_02 = "_ 6^ !^ _ _ I^";
// N_GEN 0051 nakopl.lst:40 OBJECT 0010333300000302 [TESTED]
static const char *TEXT_03 = "_ 0^ ― _ Р^ G^";
// N_GEN 0053 nakopl.lst:42 OBJECT 0010013100130301 [TESTED]
static const char *TEXT_04 = "_ _ G^ 2 _ .";
// N_GEN 0055 nakopl.lst:44 OBJECT 0000030100400016 [TESTED]
static const char *TEXT_05 = "2 А 1 _ _ W^";
// N_GEN 0065 nakopl.lst:54 OBJECT 0042000100000313 [TESTED]
static const char *TEXT_06 = "_ Ж^ \"^ - 5 Г^";
// N_GEN 0067 nakopl.lst:56 OBJECT 0012333402602643 [PROVED]
static const char *TEXT_07 = "_ 0^ G^ _ ⏨^ ―";
// N_GEN 0069 nakopl.lst:58 OBJECT 0010030100110131 [TESTED]
static const char *TEXT_08 = "2 _ 4 _ 0^ G^";
// N_GEN 0073 nakopl.lst:62 OBJECT 0040000400100301 [TESTED]
static const char *TEXT_09 = "_ Ц^ Ъ^ _ _ Х^";
// N_GEN 0075 nakopl.lst:64 OBJECT 0013333500000265 [TESTED]
static const char *TEXT_10 = "_ А^ Т _ _ R^";
// N_GEN 0077 nakopl.lst:66 OBJECT 0012006200000307 [TESTED]
static const char *TEXT_11 = "9 _ _ 3 0^ Х^";
// N_GEN 0079 nakopl.lst:68 OBJECT 0220000000700265 [TESTED]
static const char *TEXT_12 = "_ Ж^ °^ - 4 [^";
// N_GEN 0083 nakopl.lst:72 OBJECT 0012333602602227 [PROVED]
static const char *TEXT_13 = "_ 0^ _ 9 _ _";
// N_GEN 0089 nakopl.lst:78 OBJECT 0010000002200000 [PROVED]
static const char *TEXT_14 = "_ 0^ _ _ _ V^";
// N_GEN 0092 nakopl.lst:84 OBJECT 0010000000000312 [TESTED]
static const char *TEXT_15 = "_ _ З^ _ 0^ G^";
// N_GEN 0094 nakopl.lst:86 OBJECT 0000024700100301 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: nakopl.lst КОМАНДА/N ГЕН; nakopl.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 815 // ДЛИНА ПРОГ=01457
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000052_E48 = 42;
// 0000052(8) Е48 owner СБОР80; nakopl.be ВНЕШ
static const int A_000053_E47 = 43;
// 0000053(8) Е47 owner СБОР80; nakopl.be ВНЕШ
static const int A_000054_E46 = 44;
// 0000054(8) Е46 owner СБОР80; nakopl.be ВНЕШ
static const int A_000062_E40 = 50;
// 0000062(8) Е40 owner СБОР80; nakopl.be ВНЕШ
static const int A_000075_E29 = 61;
// 0000075(8) Е29 owner СБОР80; nakopl.be ВНЕШ
static const int A_000076_E28 = 62;
// 0000076(8) Е28 owner СБОР80; nakopl.be ВНЕШ
static const int A_000102_E24 = 66;
// 0000102(8) Е24 owner СБОР80; nakopl.be ВНЕШ
static const int A_000124_E6 = 84; // 0000124(8) Е6 owner СБОР80; nakopl.be ВНЕШ
static const int A_000131_E1 = 89; // 0000131(8) Е1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000132_CHTBAZ = 90;
// 0000132(8) ЧТБАЗ owner СБОР80; nakopl.be ВНЕШ
static const int A_000133_ZPBAZ = 91;
// 0000133(8) ЗПБАЗ owner СБОР80; nakopl.be ВНЕШ
static const int A_000141_VKHOD2 = 97;
// 0000141(8) ВХОД2 owner СБОР80; nakopl.be ВНЕШ
static const int A_000146_E48P25 = 102;
// 0000146(8) Е48П25 owner СБОР80; nakopl.be ВНЕШ
static const int A_000147_E45P31 = 103;
// 0000147(8) Е45П31 owner СБОР80; nakopl.be ВНЕШ
static const int A_000150_E44P33 = 104;
// 0000150(8) Е44П33 owner СБОР80; nakopl.be ВНЕШ
static const int A_000152_E30P16 = 106;
// 0000152(8) Е30П16 owner СБОР80; nakopl.be ВНЕШ
static const int A_000155_E47P1 = 109;
// 0000155(8) Е47П1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000157_E40P1 = 111;
// 0000157(8) Е40П1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000160_E32P1 = 112;
// 0000160(8) Е32П1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000161_E30P1 = 113;
// 0000161(8) Е30П1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000162_E24P1 = 114;
// 0000162(8) Е24П1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000163_E21P1 = 115;
// 0000163(8) Е21П1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000165_E15P1 = 117;
// 0000165(8) Е15П1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000166_S640 = 118;
// 0000166(8) С640 owner СБОР80; nakopl.be ВНЕШ
static const int A_000177_ZKAT91 = 127;
// 0000177(8) ЗКАТ91 owner СБОР80; nakopl.be ВНЕШ
static const int A_000211_ZSTU = 137;
// 0000211(8) ЗСТУ owner СБОР80; nakopl.be ВНЕШ
static const int A_000212_ZB91 = 138;
// 0000212(8) ЗБ91 owner СБОР80; nakopl.be ВНЕШ
static const int A_000216_RAZBOR = 142;
// 0000216(8) РАЗБОР owner СБОР80; nakopl.be ВНЕШ
static const int A_000217_RAZKOD = 143;
// 0000217(8) РАЗКОД owner СБОР80; nakopl.be ВНЕШ
static const int A_000230_BAZA = 152;
// 0000230(8) БАЗА owner СБОР80; nakopl.be ВНЕШ
static const int A_000232_PAMYAT = 154;
// 0000232(8) ПАМЯТЬ owner СБОР80; nakopl.be ВНЕШ
static const int A_000237_GOD = 159;
// 0000237(8) ГОД owner СБОР80; nakopl.be ВНЕШ
static const int A_000240_DATA = 160;
// 0000240(8) ДАТА owner СБОР80; nakopl.be ВНЕШ
static const int A_000241_DCHAS = 161;
// 0000241(8) ДЧАС owner СБОР80; nakopl.be ВНЕШ
static const int A_000246_ESEK = 166;
// 0000246(8) ЕСЕК owner СБОР80; nakopl.be ВНЕШ
static const int A_000247_ERS = 167;
// 0000247(8) ЕРS owner СБОР80; nakopl.be ВНЕШ
static const int A_000251_ZAPAS = 169;
// 0000251(8) ЗАПАС owner СБОР80; nakopl.be ВНЕШ
static const int A_000252_ZAPASV = 170;
// 0000252(8) ЗАПАСВ owner СБОР80; nakopl.be ВНЕШ
static const int A_000253_ADRAS = 171;
// 0000253(8) АДРАС owner СБОР80; nakopl.be ВНЕШ
static const int A_000254_ZAPKVU = 172;
// 0000254(8) ЗАПКВУ owner СБОР80; nakopl.be ВНЕШ
static const int A_000261_NZON = 177;
// 0000261(8) NЗОН owner СБОР80; nakopl.be ВНЕШ
static const int A_000263_NSTZ = 179;
// 0000263(8) NСТЗ owner СБОР80; nakopl.be ВНЕШ
static const int A_000265_RYA = 181;
// 0000265(8) РЯ owner СБОР80; nakopl.be ВНЕШ
static const int A_000267_ST = 183;
// 0000267(8) SТ owner СБОР80; nakopl.be ВНЕШ
static const int A_000270_SKH = 184;
// 0000270(8) SХ owner СБОР80; nakopl.be ВНЕШ
static const int A_000271_CHISMES = 185;
// 0000271(8) ЧИСМЕС owner СБОР80; nakopl.be ВНЕШ
static const int A_000272_POLDAT = 186;
// 0000272(8) ПОЛДАТ owner СБОР80; nakopl.be ВНЕШ
static const int A_000273_SEGDAT = 187;
// 0000273(8) СЕГДАТ owner СБОР80; nakopl.be ВНЕШ
static const int A_000274_DATA1 = 188;
// 0000274(8) ДАТА1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000275_DATA8 = 189;
// 0000275(8) ДАТА8 owner СБОР80; nakopl.be ВНЕШ
static const int A_000277_KOLEVM = 191;
// 0000277(8) КОЛЭВМ owner СБОР80; nakopl.be ВНЕШ
static const int A_000301_NEVM = 193;
// 0000301(8) NЭВМ owner СБОР80; nakopl.be ВНЕШ
static const int A_000302_NBUF91 = 194;
// 0000302(8) NБУФ91 owner СБОР80; nakopl.be ВНЕШ
static const int A_000303_ISO91 = 195;
// 0000303(8) ИСО91 owner СБОР80; nakopl.be ВНЕШ
static const int A_000305_NZON8 = 197;
// 0000305(8) NЗОН8 owner СБОР80; nakopl.be ВНЕШ
static const int A_000306_ZAPBOB = 198;
// 0000306(8) ЗАПБОБ owner СБОР80; nakopl.be ВНЕШ
static const int A_000307_ZZHT = 199;
// 0000307(8) ЗЖТ owner СБОР80; nakopl.be ВНЕШ
static const int A_000310_ZPSTU = 200;
// 0000310(8) ЗПСТУ owner СБОР80; nakopl.be ВНЕШ
static const int A_000311_MESYATS = 201;
// 0000311(8) МЕСЯЦ owner СБОР80; nakopl.be ВНЕШ
static const int A_000312_PRIZ = 202;
// 0000312(8) ПРИЗ owner СБОР80; nakopl.be ВНЕШ
static const int A_000313_KONADR = 203;
// 0000313(8) КОНАДР owner СБОР80; nakopl.be ВНЕШ
static const int A_000417_T1 = 271;
// 0000417(8) Т1 owner СБОР80; nakopl.be ВНЕШ
static const int A_000476_SHAPSME = 318;
// 0000476(8) ШАПСМЕ owner СБОР80; nakopl.be ВНЕШ
static const int A_001107_NETSME = 583;
// 0001107(8) НЕТСМЕ owner СБОР80; nakopl.be ВНЕШ
static const int A_001121_T5 = 593;
// 0001121(8) Т5 owner СБОР80; nakopl.be ВНЕШ
static const int A_001140_TABL = 608;
// 0001140(8) ТАБЛ owner СБОР80; nakopl.be ВНЕШ
static const int A_001142_DUBL = 610;
// 0001142(8) ДУБЛЬ owner СБОР80; nakopl.be ВНЕШ
static const int A_001152_PDUBL = 618;
// 0001152(8) ПДУБЛЬ owner СБОР80; nakopl.be ВНЕШ
static const int A_001160_VYZYAR = 624;
// 0001160(8) ВЫЗЯР owner СБОР80; nakopl.be ВНЕШ
static const int A_001254_I8ATSPU = 684;
// 0001254(8) И8АЦПУ owner СБОР80; nakopl.be ВНЕШ
static const int A_001256_IZ8UP1 = 686;
// 0001256(8) ИЗ8УП1 owner СБОР80; nakopl.be ВНЕШ
static const int A_001275_ZAPSL1 = 701;
// 0001275(8) ЗАПСЛ1 owner СБОР80; nakopl.be ВНЕШ
static const int A_001276_ZAPSL2 = 702;
// 0001276(8) ЗАПСЛ2 owner СБОР80; nakopl.be ВНЕШ
static const int A_001277_ZAPSL3 = 703;
// 0001277(8) ЗАПСЛ3 owner СБОР80; nakopl.be ВНЕШ
static const int A_001300_ZAPSL4 = 704;
// 0001300(8) ЗАПСЛ4 owner СБОР80; nakopl.be ВНЕШ
static const int A_001301_ZAPSL5 = 705;
// 0001301(8) ЗАПСЛ5 owner СБОР80; nakopl.be ВНЕШ
static const int A_001302_ZAPSL6 = 706;
// 0001302(8) ЗАПСЛ6 owner СБОР80; nakopl.be ВНЕШ
static const int A_001311_ZAPTEK = 713;
// 0001311(8) ЗАПТЕК owner СБОР80; nakopl.be ВНЕШ
static const int A_001365_RASPAK = 757;
// 0001365(8) РАСПАК owner СБОР80; nakopl.be ВНЕШ
static const int A_001374_VREMYA = 764;
// 0001374(8) ВРЕМЯ owner СБОР80; nakopl.be ВНЕШ
static const int A_001416_NAKTER = 782;
// 0001416(8) НАКТЕР owner СБОР80; nakopl.be ВНЕШ
static const int A_001555_PRLIST = 877;
// 0001555(8) ПРЛИСТ owner СБОР80; nakopl.be ВНЕШ
static const int A_001563_RAZMET = 883;
// 0001563(8) РАЗМЕТ owner СБОР80; nakopl.be ВНЕШ
static const int A_001566_CHTBUF = 886;
// 0001566(8) ЧТБУФ owner СБОР80; nakopl.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0001 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0002 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0024 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0025 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0034 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0041 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0042 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0043 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0044 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0045 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0046 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0047 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0048 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0049 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0050 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0051 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0052 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0053 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0054 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0055 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0056 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0057 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0058 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0059 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0060 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0061 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0062 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0063 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0064 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0065 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0066 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0067 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0068 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0069 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0070 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0071 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0072 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0073 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0074 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0075 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0076 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0077 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0078 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0079 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0080 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0081 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0082 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0083 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0084 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0085 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0086 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0087 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0088 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0089 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0090 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0091 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0092 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0093 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0094 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0095 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0096 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0097 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0098 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0099 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0100 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0101 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0102 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0103 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0104 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0105 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0106 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0120 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN nakopl.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 551383958951;
// N_GEN 0043 nakopl.lst:32 OBJECT 0010014102702647 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0127 = 4964579579610;
// N_GEN 0045 nakopl.lst:34 OBJECT 0110175000113332 [PROVED]
static const long long W_0128 = 3238023359;
// N_GEN 0047 nakopl.lst:36 OBJECT 0000030100050277 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0129 = 757407547394;
// N_GEN 0049 nakopl.lst:38 OBJECT 0013013100400002 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 30000
static const long long W_0130 = 579199828162;
// N_GEN 0051 nakopl.lst:40 OBJECT 0010333300000302 [TESTED] N2 R:
// +СБОР80/NБУФ91=000302 +extra 00000
static const long long W_0131 = 551249031361;
// N_GEN 0053 nakopl.lst:42 OBJECT 0010013100130301 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0132 = 3238133774;
// N_GEN 0055 nakopl.lst:44 OBJECT 0000030100400016 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0133 = 251254630551594;
// N_GEN 0057 nakopl.lst:46 OBJECT 7110170700110052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0134 = 12118852404159;
// N_GEN 0059 nakopl.lst:48 OBJECT 0260264371101677 [PROVED]
static const long long W_0135 = 12118851716233;
// N_GEN 0061 nakopl.lst:50 OBJECT 0260264366402211 [PROVED]
static const long long W_0136 = 9895621198710;
// N_GEN 0063 nakopl.lst:52 OBJECT 0220000077101566 [TESTED] N2 R:
// +СБОР80/ЧТБУФ=001566 +extra 00000
static const long long W_0137 = 2336478986443;
// N_GEN 0065 nakopl.lst:54 OBJECT 0042000100000313 [TESTED] N2 R:
// +СБОР80/КОНАДР=000313 +extra 00000
static const long long W_0138 = 716656280995;
// N_GEN 0067 nakopl.lst:56 OBJECT 0012333402602643 [PROVED]
static const long long W_0139 = 552993853529;
// N_GEN 0069 nakopl.lst:58 OBJECT 0010030100110131 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0140 = 688688062519;
// N_GEN 0071 nakopl.lst:60 OBJECT 0012013100360067 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 20000
static const long long W_0141 = 2199090397377;
// N_GEN 0073 nakopl.lst:62 OBJECT 0040000400100301 [TESTED] N2 R:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0142 = 785391812789;
// N_GEN 0075 nakopl.lst:64 OBJECT 0013333500000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0143 = 688033628359;
// N_GEN 0077 nakopl.lst:66 OBJECT 0012006200000307 [TESTED] N2 L:
// +СБОР80/Е40=000062 +extra 20000
static const long long W_0144 = 9895604879541;
// N_GEN 0079 nakopl.lst:68 OBJECT 0220000000700265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0145 = 257371634958336;
// N_GEN 0081 nakopl.lst:70 OBJECT 7241200070100000 [PROVED]
static const long long W_0146 = 716689835159;
// N_GEN 0083 nakopl.lst:72 OBJECT 0012333602602227 [PROVED]
static const long long W_0147 = 274963806324446;
// N_GEN 0085 nakopl.lst:74 OBJECT 7641200000103336 [PROVED]
static const long long W_0148 = 263882806033410;
// N_GEN 0087 nakopl.lst:76 OBJECT 7400000072476002 [PROVED]
static const long long W_0149 = 549756403712;
// N_GEN 0089 nakopl.lst:78 OBJECT 0010000002200000 [PROVED]
static const long long W_0150 = 263882806363286;
// N_GEN 0090 nakopl.lst:82 OBJECT 7400000073702226 [PROVED]
static const long long W_0151 = 549755814090;
// N_GEN 0092 nakopl.lst:84 OBJECT 0010000000000312 [TESTED] N2 R:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0152 = 2801828033;
// N_GEN 0094 nakopl.lst:86 OBJECT 0000024700100301 [TESTED] N2 L:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0153 = 785425367235;
// N_GEN 0096 nakopl.lst:88 OBJECT 0013333700000303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0154 = 688033628330;
// N_GEN 0098 nakopl.lst:90 OBJECT 0012006200000252 [TESTED] N2 L:
// +СБОР80/Е40=000062 +extra 20000
static const long long W_0155 = 9895604879555;
// N_GEN 0100 nakopl.lst:92 OBJECT 0220000000700303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0156 = 274929462051693;
// N_GEN 0102 nakopl.lst:94 OBJECT 7640600073101555 [TESTED] N2 R:
// +СБОР80/ПРЛИСТ=001555 +extra 00000
static const long long W_0157 = 552993863392;
// N_GEN 0104 nakopl.lst:96 OBJECT 0010030100133340 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0158 = 3271598130;
// N_GEN 0106 nakopl.lst:98 OBJECT 0000030300120062 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0159 = 2885910723;
// N_GEN 0108 nakopl.lst:100 OBJECT 0000025400700303 [TESTED] N2 L:
// +СБОР80/ЗАПКВУ=000254 +extra 00000
static const long long W_0160 = 275341778912109;
// N_GEN 0110 nakopl.lst:102 OBJECT 7646600073101555 [TESTED] N2 R:
// +СБОР80/ПРЛИСТ=001555 +extra 00000
static const long long W_0161 = 204818409469952;
// N_GEN 0112 nakopl.lst:104 OBJECT 5644400042434000 [PROVED]
static const long long W_0162 = 549755814049;
// N_GEN 0114 nakopl.lst:106 OBJECT 0010000000000241 [TESTED] N2 R:
// +СБОР80/ДЧАС=000241 +extra 00000
static const long long W_0163 = 28690382618624;
// N_GEN 0116 nakopl.lst:108 OBJECT 0641400004100000 [PROVED]
static const long long W_0164 = 2063060735713;
// N_GEN 0118 nakopl.lst:110 OBJECT 0036013000113341 [PROVED]
static const long long W_0165 = 2684354748;
// N_GEN 0120 nakopl.lst:112 OBJECT 0000024000000274 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0166 = 3389587456;
// N_GEN 0122 nakopl.lst:114 OBJECT 0000031202200000 [TESTED] N2 L:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0167 = 275118440476673;
// N_GEN 0123 nakopl.lst:116 OBJECT 7643400072470001 [PROVED]
static const long long W_0168 = 549756403712;
// N_GEN 0125 nakopl.lst:118 OBJECT 0010000002200000 [PROVED]
static const long long W_0169 = 263882806363305;
// N_GEN 0126 nakopl.lst:120 OBJECT 7400000073702251 [PROVED]
static const long long W_0170 = 552440291396;
// N_GEN 0128 nakopl.lst:122 OBJECT 0010024000360104 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0171 = 619968516138;
// N_GEN 0130 nakopl.lst:124 OBJECT 0011013100150052 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 10000
static const long long W_0172 = 1060353708096;
// N_GEN 0132 nakopl.lst:126 OBJECT 0017334200310100 [PROVED]
static const long long W_0173 = 758598637283;
// N_GEN 0134 nakopl.lst:128 OBJECT 0013024000113343 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 30000
static const long long W_0174 = 3372253377;
// N_GEN 0136 nakopl.lst:130 OBJECT 0000031100100301 [TESTED] N2 L:
// +СБОР80/МЕСЯЦ=000311 +extra 00000
static const long long W_0175 = 2062624536292;
// N_GEN 0138 nakopl.lst:132 OBJECT 0036007600133344 [PROVED]
static const long long W_0176 = 3271590089;
// N_GEN 0140 nakopl.lst:134 OBJECT 0000030300100311 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0177 = 345090609270;
// N_GEN 0142 nakopl.lst:136 OBJECT 0005013100150166 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 50000
static const long long W_0178 = 2130303837925;
// N_GEN 0144 nakopl.lst:138 OBJECT 0037000000163345 [PROVED]
static const long long W_0179 = 2130354126966;
// N_GEN 0146 nakopl.lst:140 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0180 = 620337561781;
// N_GEN 0148 nakopl.lst:142 OBJECT 0011015700000265 [TESTED] N2 L:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0181 = 759185801411;
// N_GEN 0150 nakopl.lst:146 OBJECT 0013030300000303 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 30000
static const long long W_0182 = 688033628329;
// N_GEN 0152 nakopl.lst:148 OBJECT 0012006200000251 [TESTED] N2 L:
// +СБОР80/Е40=000062 +extra 20000
static const long long W_0183 = 9895604879555;
// N_GEN 0154 nakopl.lst:150 OBJECT 0220000000700303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0184 = 274946641920877;
// N_GEN 0156 nakopl.lst:152 OBJECT 7641000073101555 [TESTED] N2 R:
// +СБОР80/ПРЛИСТ=001555 +extra 00000
static const long long W_0185 = 552792543274;
// N_GEN 0158 nakopl.lst:154 OBJECT 0010026500150052 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0186 = 1060420816960;
// N_GEN 0160 nakopl.lst:156 OBJECT 0017334600310100 [PROVED]
static const long long W_0187 = 2199273504769;
// N_GEN 0162 nakopl.lst:158 OBJECT 0040001672500001 [PROVED]
static const long long W_0188 = 2336697114825;
// N_GEN 0164 nakopl.lst:160 OBJECT 0042001600060311 [TESTED] N2 R:
// +СБОР80/МЕСЯЦ=000311 +extra 60000
static const long long W_0189 = 2062523826347;
// N_GEN 0166 nakopl.lst:162 OBJECT 0036007000000253 [TESTED] N2 R:
// +СБОР80/АДРАС=000253 +extra 00000
static const long long W_0190 = 553128157246;
// N_GEN 0168 nakopl.lst:164 OBJECT 0010031100360076 [TESTED] N2 L:
// +СБОР80/МЕСЯЦ=000311 +extra 00000
static const long long W_0191 = 758212722888;
// N_GEN 0170 nakopl.lst:166 OBJECT 0013021100000310 [TESTED] N2 L:
// +СБОР80/ЗСТУ=000211 +extra 30000
static const long long W_0192 = 552993837145;
// N_GEN 0172 nakopl.lst:168 OBJECT 0010030100050131 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0193 = 620337684545;
// N_GEN 0174 nakopl.lst:170 OBJECT 0011015700360101 [TESTED] N2 L:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0194 = 759269687496;
// N_GEN 0176 nakopl.lst:172 OBJECT 0013031000000310 [TESTED] N2 L:
// +СБОР80/ЗПСТУ=000310 +extra 30000
static const long long W_0195 = 688033628355;
// N_GEN 0178 nakopl.lst:174 OBJECT 0012006200000303 [TESTED] N2 L:
// +СБОР80/Е40=000062 +extra 20000
static const long long W_0196 = 9895604879555;
// N_GEN 0180 nakopl.lst:176 OBJECT 0220000000700303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0197 = 4982178883303;
// N_GEN 0182 nakopl.lst:178 OBJECT 0110400100123347 [PROVED]
static const long long W_0198 = 12115263915751;
// N_GEN 0184 nakopl.lst:180 OBJECT 0260231600103347 [PROVED]
static const long long W_0199 = 4432423059642;
// N_GEN 0186 nakopl.lst:182 OBJECT 0100400100100272 [TESTED] N2 R:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0200 = 4432421616643;
// N_GEN 0188 nakopl.lst:184 OBJECT 0100400072476003 [PROVED]
static const long long W_0201 = 549756403712;
// N_GEN 0190 nakopl.lst:186 OBJECT 0010000002200000 [PROVED]
static const long long W_0202 = 250740189660362;
// N_GEN 0191 nakopl.lst:188 OBJECT 7100577773702312 [PROVED]
static const long long W_0203 = 552993837145;
// N_GEN 0193 nakopl.lst:190 OBJECT 0010030100050131 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0204 = 620337684545;
// N_GEN 0195 nakopl.lst:192 OBJECT 0011015700360101 [TESTED] N2 L:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0205 = 4440996971731;
// N_GEN 0197 nakopl.lst:194 OBJECT 0100500003002323 [PROVED]
static const long long W_0206 = 552993837145;
// N_GEN 0199 nakopl.lst:196 OBJECT 0010030100050131 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0207 = 620337684545;
// N_GEN 0201 nakopl.lst:198 OBJECT 0011015700360101 [TESTED] N2 L:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0208 = 5128191673555;
// N_GEN 0203 nakopl.lst:200 OBJECT 0112500002602323 [PROVED]
static const long long W_0209 = 9895604863600;
// N_GEN 0205 nakopl.lst:202 OBJECT 0220000000641160 [TESTED] N2 R:
// +СБОР80/ВЫЗЯР=001160 +extra 40000
static const long long W_0210 = 9895604895744;
// N_GEN 0207 nakopl.lst:204 OBJECT 0220000000740000 [PROVED]
static const long long W_0211 = 552440291401;
// N_GEN 0209 nakopl.lst:206 OBJECT 0010024000360111 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0212 = 894057903842;
// N_GEN 0211 nakopl.lst:208 OBJECT 0015005200173342 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 50000
static const long long W_0213 = 1719060660413;
// N_GEN 0213 nakopl.lst:212 OBJECT 0031010000000275 [TESTED] N2 R:
// +СБОР80/ДАТА8=000275 +extra 00000
static const long long W_0214 = 552440291397;
// N_GEN 0215 nakopl.lst:214 OBJECT 0010024000360105 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0215 = 648053567677;
// N_GEN 0217 nakopl.lst:216 OBJECT 0011334300130275 [TESTED] N2 R:
// +СБОР80/ДАТА8=000275 +extra 30000
static const long long W_0216 = 3170926793;
// N_GEN 0219 nakopl.lst:218 OBJECT 0000027500100311 [TESTED] N2 L:
// +СБОР80/ДАТА8=000275 +extra 00000
static const long long W_0217 = 2062574203069;
// N_GEN 0221 nakopl.lst:220 OBJECT 0036007300130275 [TESTED] N2 R:
// +СБОР80/ДАТА8=000275 +extra 30000
static const long long W_0218 = 345006800899;
// N_GEN 0223 nakopl.lst:222 OBJECT 0005012400400003 [TESTED] N2 L:
// +СБОР80/Е6=000124 +extra 50000
static const long long W_0219 = 64407330160640;
// N_GEN 0225 nakopl.lst:224 OBJECT 1651200002200000 [PROVED]
static const long long W_0220 = 275427649273863;
// N_GEN 0226 nakopl.lst:226 OBJECT 7647777714440007 [PROVED]
static const long long W_0221 = 20066171682816;
// N_GEN 0228 nakopl.lst:228 OBJECT 0444000502200000 [PROVED]
static const long long W_0222 = 257835383422976;
// N_GEN 0229 nakopl.lst:230 OBJECT 7247777234100000 [PROVED]
static const long long W_0223 = 88717706035205;
// N_GEN 0231 nakopl.lst:232 OBJECT 2413006326500005 [PROVED]
static const long long W_0224 = 263353956077681;
// N_GEN 0233 nakopl.lst:234 OBJECT 7370233700110161 [TESTED] N2 R:
// +СБОР80/Е30П1=000161 +extra 10000
static const long long W_0225 = 123145310339472;
// N_GEN 0235 nakopl.lst:236 OBJECT 3400000036500620 [PROVED]
static const long long W_0226 = 20066177056767;
// N_GEN 0237 nakopl.lst:238 OBJECT 0444000526577777 [PROVED]
static const long long W_0227 = 280946126389259;
// N_GEN 0239 nakopl.lst:240 OBJECT 7770233604100013 [PROVED]
static const long long W_0228 = 75557119461379;
// N_GEN 0241 nakopl.lst:242 OBJECT 2113400321004003 [PROVED]
static const long long W_0229 = 18142147688452;
// N_GEN 0243 nakopl.lst:244 OBJECT 0410001421134004 [PROVED]
static const long long W_0230 = 74801218617359;
// N_GEN 0245 nakopl.lst:246 OBJECT 2100400404100017 [PROVED]
static const long long W_0231 = 75557153015813;
// N_GEN 0247 nakopl.lst:248 OBJECT 2113400521004005 [PROVED]
static const long long W_0232 = 18142751668230;
// N_GEN 0249 nakopl.lst:250 OBJECT 0410006021134006 [PROVED]
static const long long W_0233 = 74801252171825;
// N_GEN 0251 nakopl.lst:252 OBJECT 2100400604100061 [PROVED]
static const long long W_0234 = 75557186570247;
// N_GEN 0253 nakopl.lst:254 OBJECT 2113400721004007 [PROVED]
static const long long W_0235 = 20066175434759;
// N_GEN 0255 nakopl.lst:256 OBJECT 0444000520440007 [PROVED]
static const long long W_0236 = 257835376640000;
// N_GEN 0257 nakopl.lst:258 OBJECT 7247777202200000 [PROVED]
static const long long W_0237 = 88511524933741;
// N_GEN 0258 nakopl.lst:260 OBJECT 2410006200110155 [TESTED] N2 R:
// +СБОР80/Е47П1=000155 +extra 10000
static const long long W_0238 = 87961775013893;
// N_GEN 0269 nakopl.lst:271 OBJECT 2400006226500005 [PROVED]
static const long long W_0239 = 263354192117765;
// N_GEN 0271 nakopl.lst:273 OBJECT 7370235504440005 [PROVED]
static const long long W_0240 = 257834822991872;
// N_GEN 0274 nakopl.lst:278 OBJECT 7247773102200000 [PROVED]
static const long long W_0241 = 88511532546056;
// N_GEN 0275 nakopl.lst:280 OBJECT 2410006235134010 [PROVED]
static const long long W_0242 = 127577848709121;
// N_GEN 0277 nakopl.lst:282 OBJECT 3500401026500001 [PROVED]
static const long long W_0243 = 134690206876913;
// N_GEN 0279 nakopl.lst:284 OBJECT 3650000173702361 [PROVED]
static const long long W_0244 = 116549039046661;
// N_GEN 0281 nakopl.lst:286 OBJECT 3240006004440005 [PROVED]
static const long long W_0245 = 72842763370496;
// N_GEN 0283 nakopl.lst:288 OBJECT 2044000702200000 [PROVED]
static const long long W_0246 = 257835359862784;
// N_GEN 0284 nakopl.lst:290 OBJECT 7247777102200000 [PROVED]
static const long long W_0247 = 88510742781992;
// N_GEN 0285 nakopl.lst:292 OBJECT 2410000330360050 [PROVED]
static const long long W_0248 = 620395542576;
// N_GEN 0287 nakopl.lst:294 OBJECT 0011016235134060 [TESTED] N2 L:
// +СБОР80/Е24П1=000162 +extra 10000
static const long long W_0249 = 127578521894913;
// N_GEN 0289 nakopl.lst:296 OBJECT 3500406036500001 [PROVED]
static const long long W_0250 = 99505834788087;
// N_GEN 0291 nakopl.lst:298 OBJECT 2650000173702367 [PROVED]
static const long long W_0251 = 117647342714885;
// N_GEN 0293 nakopl.lst:300 OBJECT 3257775004440005 [PROVED]
static const long long W_0252 = 121517343129605;
// N_GEN 0295 nakopl.lst:302 OBJECT 3350236604440005 [PROVED]
static const long long W_0253 = 257834960961543;
// N_GEN 0297 nakopl.lst:304 OBJECT 7247774120440007 [PROVED]
static const long long W_0254 = 88510954510056;
// N_GEN 0299 nakopl.lst:306 OBJECT 2410002000113350 [PROVED]
static const long long W_0255 = 128334704150592;
// N_GEN 0301 nakopl.lst:308 OBJECT 3513410035004100 [PROVED]
static const long long W_0256 = 88510954510057;
// N_GEN 0303 nakopl.lst:310 OBJECT 2410002000113351 [PROVED]
static const long long W_0257 = 128478585555392;
// N_GEN 0305 nakopl.lst:312 OBJECT 3515470035004700 [PROVED]
static const long long W_0258 = 134690197110785;
// N_GEN 0307 nakopl.lst:314 OBJECT 3650000126500001 [PROVED]
static const long long W_0259 = 263354477330437;
// N_GEN 0309 nakopl.lst:316 OBJECT 7370237604440005 [PROVED]
static const long long W_0260 = 553128165390;
// N_GEN 0311 nakopl.lst:318 OBJECT 0010031100400016 [TESTED] N2 L:
// +СБОР80/МЕСЯЦ=000311 +extra 00000
static const long long W_0261 = 88516488904511;
// N_GEN 0313 nakopl.lst:320 OBJECT 2410053170137477 [PROVED]
static const long long W_0262 = 246356086128841;
// N_GEN 0315 nakopl.lst:322 OBJECT 7000747700100311 [TESTED] N2 R:
// +СБОР80/МЕСЯЦ=000311 +extra 00000
static const long long W_0263 = 345090686982;
// N_GEN 0317 nakopl.lst:324 OBJECT 0005013100400006 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 50000
static const long long W_0264 = 2062557511693;
// N_GEN 0319 nakopl.lst:326 OBJECT 0036007200400015 [PROVED]
static const long long W_0265 = 240294836207993;
// N_GEN 0321 nakopl.lst:328 OBJECT 6650600026500571 [PROVED]
static const long long W_0266 = 134140433956801;
// N_GEN 0323 nakopl.lst:330 OBJECT 3640000072477701 [PROVED]
static const long long W_0267 = 88510686082794;
// N_GEN 0325 nakopl.lst:332 OBJECT 2410000000133352 [PROVED]
static const long long W_0268 = 648187863109;
// N_GEN 0327 nakopl.lst:334 OBJECT 0011335300360105 [PROVED]
static const long long W_0269 = 229454346452992;
// N_GEN 0329 nakopl.lst:336 OBJECT 6413000064000000 [PROVED]
static const long long W_0270 = 99505833410561;
// N_GEN 0331 nakopl.lst:338 OBJECT 2650000166500001 [PROVED]
static const long long W_0271 = 263354702529813;
// N_GEN 0333 nakopl.lst:342 OBJECT 7370241337502425 [PROVED]
static const long long W_0272 = 2336562925610;
// N_GEN 0335 nakopl.lst:344 OBJECT 0042000600150052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 50000
static const long long W_0273 = 1060521480256;
// N_GEN 0337 nakopl.lst:346 OBJECT 0017335400310100 [PROVED]
static const long long W_0274 = 2199255707392;
// N_GEN 0339 nakopl.lst:348 OBJECT 0040001566567400 [PROVED]
static const long long W_0275 = 257835384045569;
// N_GEN 0341 nakopl.lst:350 OBJECT 7247777236400001 [PROVED]
static const long long W_0276 = 13215799508992;
// N_GEN 0343 nakopl.lst:352 OBJECT 0300241302200000 [PROVED]
static const long long W_0277 = 20066177024089;
// N_GEN 0344 nakopl.lst:354 OBJECT 0444000526500131 [PROVED]
static const long long W_0278 = 552624848909;
// N_GEN 0346 nakopl.lst:356 OBJECT 0010025300400015 [TESTED] N2 L:
// +СБОР80/АДРАС=000253 +extra 00000
static const long long W_0279 = 240312034950914;
// N_GEN 0348 nakopl.lst:358 OBJECT 6651000136477402 [PROVED]
static const long long W_0280 = 222182968689422;
// N_GEN 0350 nakopl.lst:360 OBJECT 6241140073101416 [TESTED] N2 R:
// +СБОР80/НАКТЕР=001416 +extra 00000
static const long long W_0281 = 20066177024349;
// N_GEN 0352 nakopl.lst:362 OBJECT 0444000526500535 [PROVED]
static const long long W_0282 = 2336562925610;
// N_GEN 0354 nakopl.lst:364 OBJECT 0042000600150052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 50000
static const long long W_0283 = 1060538257472;
// N_GEN 0356 nakopl.lst:366 OBJECT 0017335500310100 [PROVED]
static const long long W_0284 = 2199255706624;
// N_GEN 0358 nakopl.lst:368 OBJECT 0040001566566000 [PROVED]
static const long long W_0285 = 222574876983269;
// N_GEN 0360 nakopl.lst:370 OBJECT 6246710036477745 [PROVED]
static const long long W_0286 = 9895620150030;
// N_GEN 0362 nakopl.lst:372 OBJECT 0220000073101416 [TESTED] N2 R:
// +СБОР80/НАКТЕР=001416 +extra 00000
static const long long W_0287 = 20066177024448;
// N_GEN 0364 nakopl.lst:374 OBJECT 0444000526500700 [PROVED]
static const long long W_0288 = 18141941896942;
// N_GEN 0366 nakopl.lst:376 OBJECT 0410000000113356 [PROVED]
static const long long W_0289 = 117088342181156;
// N_GEN 0368 nakopl.lst:378 OBJECT 3247670102602444 [PROVED]
static const long long W_0290 = 442096549894;
// N_GEN 0370 nakopl.lst:380 OBJECT 0006335700400006 [PROVED]
static const long long W_0291 = 117098005725184;
// N_GEN 0372 nakopl.lst:382 OBJECT 3250000102200000 [PROVED]
static const long long W_0292 = 88510686758242;
// N_GEN 0373 nakopl.lst:384 OBJECT 2410000002602542 [PROVED]
static const long long W_0293 = 689594631522;
// N_GEN 0375 nakopl.lst:386 OBJECT 0012021702602542 [TESTED] N2 L:
// +СБОР80/РАЗКОД=000217 +extra 20000
static const long long W_0294 = 716991825250;
// N_GEN 0377 nakopl.lst:388 OBJECT 0012336002602542 [PROVED]
static const long long W_0295 = 88510686158918;
// N_GEN 0379 nakopl.lst:390 OBJECT 2410000000360106 [PROVED]
static const long long W_0296 = 648137539594;
// N_GEN 0381 nakopl.lst:392 OBJECT 0011335000400012 [PROVED]
static const long long W_0297 = 143280287285248;
// N_GEN 0383 nakopl.lst:394 OBJECT 4045001250100000 [PROVED]
static const long long W_0298 = 12666635583488;
// N_GEN 0385 nakopl.lst:396 OBJECT 0270245624100000 [PROVED]
static const long long W_0299 = 619190419456;
// N_GEN 0387 nakopl.lst:398 OBJECT 0011005250000000 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0300 = 2336556634112;
// N_GEN 0389 nakopl.lst:400 OBJECT 0042000550150000 [PROVED]
static const long long W_0301 = 13216722255872;
// N_GEN 0391 nakopl.lst:402 OBJECT 0300250202200000 [PROVED]
static const long long W_0302 = 88648125028081;
// N_GEN 0392 nakopl.lst:406 OBJECT 2412000000113361 [PROVED]
static const long long W_0303 = 12117036007424;
// N_GEN 0394 nakopl.lst:408 OBJECT 0260246750100000 [PROVED]
static const long long W_0304 = 648288444459;
// N_GEN 0396 nakopl.lst:410 OBJECT 0011336100120053 [TESTED] N2 R:
// +СБОР80/Е47=000053 +extra 20000
static const long long W_0305 = 12116985675776;
// N_GEN 0398 nakopl.lst:412 OBJECT 0260246450100000 [PROVED]
static const long long W_0306 = 620438278187;
// N_GEN 0400 nakopl.lst:414 OBJECT 0011016500150053 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 10000
static const long long W_0307 = 175921861033984;
// N_GEN 0402 nakopl.lst:416 OBJECT 5000000002200000 [PROVED]
static const long long W_0308 = 88510686074610;
// N_GEN 0403 nakopl.lst:418 OBJECT 2410000000113362 [PROVED]
static const long long W_0309 = 717025379675;
// N_GEN 0405 nakopl.lst:420 OBJECT 0012336202602533 [PROVED]
static const long long W_0310 = 13217259126784;
// N_GEN 0407 nakopl.lst:422 OBJECT 0300254202200000 [PROVED]
static const long long W_0311 = 176471616295018;
// N_GEN 0408 nakopl.lst:424 OBJECT 5010000000110152 [TESTED] N2 R:
// +СБОР80/Е30П16=000152 +extra 10000
static const long long W_0312 = 12117119893504;
// N_GEN 0410 nakopl.lst:426 OBJECT 0260247450100000 [PROVED]
static const long long W_0313 = 620204066110;
// N_GEN 0412 nakopl.lst:428 OBJECT 0011014702602476 [TESTED] N2 L:
// +СБОР80/Е45П31=000147 +extra 10000
static const long long W_0314 = 2063161491466;
// N_GEN 0414 nakopl.lst:430 OBJECT 0036013600400012 [PROVED]
static const long long W_0315 = 13216537706496;
// N_GEN 0416 nakopl.lst:432 OBJECT 0300246702200000 [PROVED]
static const long long W_0316 = 2336546218033;
// N_GEN 0417 nakopl.lst:434 OBJECT 0042000500360061 [PROVED]
static const long long W_0317 = 176815214429506;
// N_GEN 0419 nakopl.lst:436 OBJECT 5015000003002502 [PROVED]
static const long long W_0318 = 2336646881314;
// N_GEN 0421 nakopl.lst:438 OBJECT 0042001300360042 [PROVED]
static const long long W_0319 = 176815224127488;
// N_GEN 0423 nakopl.lst:440 OBJECT 5015000050000000 [PROVED]
static const long long W_0320 = 195988127645697;
// N_GEN 0425 nakopl.lst:442 OBJECT 5444001256500001 [PROVED]
static const long long W_0321 = 2336546684928;
// N_GEN 0427 nakopl.lst:444 OBJECT 0042000502200000 [PROVED]
static const long long W_0322 = 175921865719808;
// N_GEN 0428 nakopl.lst:446 OBJECT 5000000024100000 [PROVED]
static const long long W_0323 = 648322088974;
// N_GEN 0430 nakopl.lst:448 OBJECT 0011336300400016 [PROVED]
static const long long W_0324 = 88510686074610;
// N_GEN 0432 nakopl.lst:450 OBJECT 2410000000113362 [PROVED]
static const long long W_0325 = 717025379667;
// N_GEN 0434 nakopl.lst:452 OBJECT 0012336202602523 [PROVED]
static const long long W_0326 = 72911599740658;
// N_GEN 0436 nakopl.lst:454 OBJECT 2045001600123362 [PROVED]
static const long long W_0327 = 12117377851436;
// N_GEN 0438 nakopl.lst:456 OBJECT 0260251400120054 [TESTED] N2 R:
// +СБОР80/Е46=000054 +extra 20000
static const long long W_0328 = 12117678391552;
// N_GEN 0440 nakopl.lst:458 OBJECT 0260253572500400 [PROVED]
static const long long W_0329 = 88510686158936;
// N_GEN 0442 nakopl.lst:460 OBJECT 2410000000360130 [PROVED]
static const long long W_0330 = 620419659776;
// N_GEN 0444 nakopl.lst:462 OBJECT 0011016371134000 [TESTED] N2 L:
// +СБОР80/Е21П1=000163 +extra 10000
static const long long W_0331 = 250723011659106;
// N_GEN 0446 nakopl.lst:464 OBJECT 7100400003002542 [PROVED]
static const long long W_0332 = 257836689948672;
// N_GEN 0448 nakopl.lst:466 OBJECT 7250011024100000 [PROVED]
static const long long W_0333 = 2063060735720;
// N_GEN 0450 nakopl.lst:468 OBJECT 0036013000113350 [PROVED]
static const long long W_0334 = 251478940059648;
// N_GEN 0452 nakopl.lst:472 OBJECT 7113400071004000 [PROVED]
static const long long W_0335 = 257836018860032;
// N_GEN 0454 nakopl.lst:474 OBJECT 7250004024100000 [PROVED]
static const long long W_0336 = 2063262062324;
// N_GEN 0456 nakopl.lst:476 OBJECT 0036014400113364 [PROVED]
static const long long W_0337 = 251478940059648;
// N_GEN 0458 nakopl.lst:478 OBJECT 7113400071004000 [PROVED]
static const long long W_0338 = 13217259126784;
// N_GEN 0460 nakopl.lst:480 OBJECT 0300254202200000 [PROVED]
static const long long W_0339 = 2336697212991;
// N_GEN 0461 nakopl.lst:482 OBJECT 0042001600360077 [PROVED]
static const long long W_0340 = 2199273505088;
// N_GEN 0463 nakopl.lst:484 OBJECT 0040001672500500 [PROVED]
static const long long W_0341 = 90434956197889;
// N_GEN 0465 nakopl.lst:486 OBJECT 2444000734100001 [PROVED]
static const long long W_0342 = 72911599734886;
// N_GEN 0467 nakopl.lst:488 OBJECT 2045001600110146 [TESTED] N2 R:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_0343 = 1170628458496;
// N_GEN 0469 nakopl.lst:490 OBJECT 0021021671134000 [TESTED] N2 L:
// +СБОР80/РАЗБОР=000216 +extra 10000
static const long long W_0344 = 250723018244097;
// N_GEN 0471 nakopl.lst:492 OBJECT 7100400034100001 [PROVED]
static const long long W_0345 = 2062255460494;
// N_GEN 0473 nakopl.lst:494 OBJECT 0036005000210216 [TESTED] N2 R:
// +СБОР80/РАЗБОР=000216 +extra 10000
static const long long W_0346 = 251478956836865;
// N_GEN 0475 nakopl.lst:496 OBJECT 7113400171004001 [PROVED]
static const long long W_0347 = 99505826399586;
// N_GEN 0477 nakopl.lst:498 OBJECT 2650000133702542 [PROVED]
static const long long W_0348 = 13217259126784;
// N_GEN 0479 nakopl.lst:500 OBJECT 0300254202200000 [PROVED]
static const long long W_0349 = 257837766410261;
// N_GEN 0480 nakopl.lst:502 OBJECT 7250021036400025 [PROVED]
static const long long W_0350 = 88510693498960;
// N_GEN 0482 nakopl.lst:504 OBJECT 2410000034360120 [PROVED]
static const long long W_0351 = 648370501632;
// N_GEN 0484 nakopl.lst:506 OBJECT 0011336571134000 [PROVED]
static const long long W_0352 = 250723026239520;
// N_GEN 0486 nakopl.lst:508 OBJECT 7100400072500040 [PROVED]
static const long long W_0353 = 135239821067614;
// N_GEN 0488 nakopl.lst:510 OBJECT 3657777137502536 [PROVED]
static const long long W_0354 = 99505826399524;
// N_GEN 0490 nakopl.lst:512 OBJECT 2650000133702444 [PROVED]
static const long long W_0355 = 29154238144513;
// N_GEN 0492 nakopl.lst:514 OBJECT 0650200000420001 [PROVED]
static const long long W_0356 = 690601264495;
// N_GEN 0494 nakopl.lst:516 OBJECT 0012031302602557 [TESTED] N2 L:
// +СБОР80/КОНАДР=000313 +extra 20000
static const long long W_0357 = 18141941981272;
// N_GEN 0496 nakopl.lst:518 OBJECT 0410000000360130 [PROVED]
static const long long W_0358 = 648019968188;
// N_GEN 0498 nakopl.lst:520 OBJECT 0011334100000274 [TESTED] N2 R:
// +СБОР80/ДАТА1=000274 +extra 00000
static const long long W_0359 = 552440209596;
// N_GEN 0500 nakopl.lst:522 OBJECT 0010024000120274 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0360 = 12115499352064;
// N_GEN 0502 nakopl.lst:524 OBJECT 0260233402200000 [PROVED]
static const long long W_0361 = 552440168629;
// N_GEN 0503 nakopl.lst:526 OBJECT 0010024000000265 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0362 = 552909930656;
// N_GEN 0505 nakopl.lst:528 OBJECT 0010027400000240 [TESTED] N2 L:
// +СБОР80/ДАТА1=000274 +extra 00000
static const long long W_0363 = 690231482102;
// N_GEN 0507 nakopl.lst:530 OBJECT 0012026500113366 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 20000
static const long long W_0364 = 12115347996872;
// N_GEN 0509 nakopl.lst:532 OBJECT 0260232300700310 [TESTED] N2 R:
// +СБОР80/ЗПСТУ=000310 +extra 00000
static const long long W_0365 = 9895604879529;
// N_GEN 0511 nakopl.lst:536 OBJECT 0220000000700251 [TESTED] N2 R:
// +СБОР80/ЗАПАС=000251 +extra 00000
static const long long W_0366 = 13214172119040;
// N_GEN 0513 nakopl.lst:538 OBJECT 0300225202200000 [PROVED]
static const long long W_0367 = 549755814085;
// N_GEN 0514 nakopl.lst:540 OBJECT 0010000000000305 [TESTED] N2 R:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_0368 = 2969567399;
// N_GEN 0516 nakopl.lst:542 OBJECT 0000026100000247 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0369 = 152282382106574;
// N_GEN 0518 nakopl.lst:544 OBJECT 4250000122477716 [PROVED]
static const long long W_0370 = 187449594245122;
// N_GEN 0520 nakopl.lst:546 OBJECT 5247600236470002 [PROVED]
static const long long W_0371 = 117097501851648;
// N_GEN 0522 nakopl.lst:548 OBJECT 3247774300100000 [PROVED]
static const long long W_0372 = 3392828418;
// N_GEN 0524 nakopl.lst:550 OBJECT 0000031216472002 [TESTED] N2 L:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0373 = 99455337037824;
// N_GEN 0526 nakopl.lst:552 OBJECT 2647210002200000 [PROVED]
static const long long W_0374 = 141287244891518;
// N_GEN 0527 nakopl.lst:554 OBJECT 4010000002602576 [PROVED]
static const long long W_0375 = 619197433260;
// N_GEN 0529 nakopl.lst:556 OBJECT 0011005302602654 [TESTED] N2 L:
// +СБОР80/Е47=000053 +extra 10000
static const long long W_0376 = 141287244206197;
// N_GEN 0531 nakopl.lst:558 OBJECT 4010000000110165 [TESTED] N2 R:
// +СБОР80/Е15П1=000165 +extra 10000
static const long long W_0377 = 2199272849408;
// N_GEN 0533 nakopl.lst:560 OBJECT 0040001670100000 [PROVED]
static const long long W_0378 = 2062758745832;
// N_GEN 0535 nakopl.lst:562 OBJECT 0036010600113350 [PROVED]
static const long long W_0379 = 9895620149932;
// N_GEN 0537 nakopl.lst:564 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0380 = 2062389663479;
// N_GEN 0539 nakopl.lst:566 OBJECT 0036006000153367 [PROVED]
static const long long W_0381 = 10351755882;
// N_GEN 0541 nakopl.lst:568 OBJECT 0000115100641152 [TESTED] N2 L:
// +СБОР80/ДУБЛЬ=001142 +literal 00007 +extra 00000
static const long long W_0382 = 152282388398100;
// N_GEN 0543 nakopl.lst:570 OBJECT 4250000152500024 [PROVED]
static const long long W_0383 = 64321469710368;
// N_GEN 0545 nakopl.lst:572 OBJECT 1650000226500040 [PROVED]
static const long long W_0384 = 134690199438731;
// N_GEN 0547 nakopl.lst:574 OBJECT 3650000137402613 [PROVED]
static const long long W_0385 = 87434914201767;
// N_GEN 0549 nakopl.lst:576 OBJECT 2370260700100247 [TESTED] N2 R:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0386 = 12118300786867;
// N_GEN 0551 nakopl.lst:578 OBJECT 0260260300700263 [TESTED] N2 R:
// +СБОР80/NСТЗ=000263 +extra 00000
static const long long W_0387 = 549755814055;
// N_GEN 0553 nakopl.lst:580 OBJECT 0010000000000247 [TESTED] N2 R:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0388 = 187449591103438;
// N_GEN 0555 nakopl.lst:582 OBJECT 5247600222477716 [PROVED]
static const long long W_0389 = 552725426265;
// N_GEN 0557 nakopl.lst:584 OBJECT 0010026100130131 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0390 = 2970157056;
// N_GEN 0559 nakopl.lst:586 OBJECT 0000026102200000 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0391 = 122619001077962;
// N_GEN 0560 nakopl.lst:588 OBJECT 3370256600100312 [TESTED] N2 R:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0392 = 12118401450182;
// N_GEN 0562 nakopl.lst:590 OBJECT 0260261100700306 [TESTED] N2 R:
// +СБОР80/ЗАПБОБ=000306 +extra 00000
static const long long W_0393 = 553060970585;
// N_GEN 0564 nakopl.lst:592 OBJECT 0010030500130131 [TESTED] N2 L:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_0394 = 3305899379;
// N_GEN 0566 nakopl.lst:594 OBJECT 0000030503002563 [TESTED] N2 L:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_0395 = 553145533837;
// N_GEN 0568 nakopl.lst:596 OBJECT 0010031202602615 [TESTED] N2 L:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0396 = 9895604879558;
// N_GEN 0570 nakopl.lst:598 OBJECT 0220000000700306 [TESTED] N2 R:
// +СБОР80/ЗАПБОБ=000306 +extra 00000
static const long long W_0397 = 552558331279;
// N_GEN 0572 nakopl.lst:602 OBJECT 0010024702602617 [TESTED] N2 L:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0398 = 9895604879539;
// N_GEN 0574 nakopl.lst:604 OBJECT 0220000000700263 [TESTED] N2 R:
// +СБОР80/NСТЗ=000263 +extra 00000
static const long long W_0399 = 553010632430;
// N_GEN 0576 nakopl.lst:606 OBJECT 0010030200113356 [TESTED] N2 L:
// +СБОР80/NБУФ91=000302 +extra 00000
static const long long W_0400 = 5100794480030;
// N_GEN 0578 nakopl.lst:608 OBJECT 0112163702602636 [PROVED]
static const long long W_0401 = 553161631480;
// N_GEN 0580 nakopl.lst:610 OBJECT 0010031300123370 [TESTED] N2 L:
// +СБОР80/КОНАДР=000313 +extra 00000
static const long long W_0402 = 12668523644308;
// N_GEN 0582 nakopl.lst:612 OBJECT 0270263666402624 [PROVED]
static const long long W_0403 = 9895621198710;
// N_GEN 0584 nakopl.lst:614 OBJECT 0220000077101566 [TESTED] N2 R:
// +СБОР80/ЧТБУФ=001566 +extra 00000
static const long long W_0404 = 2336478986443;
// N_GEN 0586 nakopl.lst:616 OBJECT 0042000100000313 [TESTED] N2 R:
// +СБОР80/КОНАДР=000313 +extra 00000
static const long long W_0405 = 716656280990;
// N_GEN 0588 nakopl.lst:618 OBJECT 0012333402602636 [PROVED]
static const long long W_0406 = 549755814090;
// N_GEN 0590 nakopl.lst:620 OBJECT 0010000000000312 [TESTED] N2 R:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0407 = 2803505152;
// N_GEN 0592 nakopl.lst:622 OBJECT 0000024706414000 [TESTED] N2 L:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0408 = 18141941981272;
// N_GEN 0594 nakopl.lst:624 OBJECT 0410000000360130 [PROVED]
static const long long W_0409 = 648019968188;
// N_GEN 0596 nakopl.lst:626 OBJECT 0011334100000274 [TESTED] N2 R:
// +СБОР80/ДАТА1=000274 +extra 00000
static const long long W_0410 = 151973135009792;
// N_GEN 0598 nakopl.lst:628 OBJECT 4243400056444000 [PROVED]
static const long long W_0411 = 275118425145344;
// N_GEN 0600 nakopl.lst:630 OBJECT 7643400000100000 [PROVED]
static const long long W_0412 = 257766774603776;
// N_GEN 0602 nakopl.lst:632 OBJECT 7247000102200000 [PROVED]
static const long long W_0413 = 263882806363549;
// N_GEN 0603 nakopl.lst:634 OBJECT 7400000073702635 [PROVED]
static const long long W_0414 = 9895604879560;
// N_GEN 0605 nakopl.lst:636 OBJECT 0220000000700310 [TESTED] N2 R:
// +СБОР80/ЗПСТУ=000310 +extra 00000
static const long long W_0415 = 9895604879559;
// N_GEN 0607 nakopl.lst:638 OBJECT 0220000000700307 [TESTED] N2 R:
// +СБОР80/ЗЖТ=000307 +extra 00000
static const long long W_0416 = 9895604879530;
// N_GEN 0609 nakopl.lst:640 OBJECT 0220000000700252 [TESTED] N2 R:
// +СБОР80/ЗАПАСВ=000252 +extra 00000
static const long long W_0417 = 9895604879529;
// N_GEN 0611 nakopl.lst:642 OBJECT 0220000000700251 [TESTED] N2 R:
// +СБОР80/ЗАПАС=000251 +extra 00000
static const long long W_0418 = 9895604879532;
// N_GEN 0613 nakopl.lst:644 OBJECT 0220000000700254 [TESTED] N2 R:
// +СБОР80/ЗАПКВУ=000254 +extra 00000
static const long long W_0419 = 4964579577958;
// N_GEN 0615 nakopl.lst:646 OBJECT 0110175000110146 [TESTED] N2 R:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_0420 = 896591463400;
// N_GEN 0617 nakopl.lst:648 OBJECT 0015030101001750 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 50000
static const long long W_0421 = 9895604879487;
// N_GEN 0619 nakopl.lst:650 OBJECT 0220000000700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_0422 = 52246180593664;
// N_GEN 0621 nakopl.lst:652 OBJECT 1370220302200000 [PROVED]
static const long long W_0423 = 4964579577958;
// N_GEN 0622 nakopl.lst:654 OBJECT 0110175000110146 [TESTED] N2 R:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_0424 = 894393648104;
// N_GEN 0624 nakopl.lst:656 OBJECT 0015007601001750 [TESTED] N2 L:
// +СБОР80/Е28=000076 +extra 50000
static const long long W_0425 = 551393394688;
// N_GEN 0626 nakopl.lst:658 OBJECT 0010014146700000 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0426 = 9895604879487;
// N_GEN 0628 nakopl.lst:660 OBJECT 0220000000700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_0427 = 171523814522880;
// N_GEN 0630 nakopl.lst:662 OBJECT 4700000002200000 [PROVED]
static const long long W_0428 = 553145566645;
// N_GEN 0631 nakopl.lst:666 OBJECT 0010031202702665 [TESTED] N2 L:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0429 = 553060970634;
// N_GEN 0633 nakopl.lst:668 OBJECT 0010030500130212 [TESTED] N2 L:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_0430 = 3321929778;
// N_GEN 0635 nakopl.lst:670 OBJECT 0000030600120062 [TESTED] N2 L:
// +СБОР80/ЗАПБОБ=000306 +extra 00000
static const long long W_0431 = 3271786691;
// N_GEN 0637 nakopl.lst:672 OBJECT 0000030300700303 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0432 = 4964982236921;
// N_GEN 0639 nakopl.lst:674 OBJECT 0110200000123371 [PROVED]
static const long long W_0433 = 12119139054592;
// N_GEN 0641 nakopl.lst:676 OBJECT 0260266476472000 [PROVED]
static const long long W_0434 = 9895620150131;
// N_GEN 0643 nakopl.lst:678 OBJECT 0220000073101563 [TESTED] N2 R:
// +СБОР80/РАЗМЕТ=001563 +extra 00000
static const long long W_0435 = 579703407616;
// N_GEN 0645 nakopl.lst:680 OBJECT 0010337101002000 [PROVED]
static const long long W_0436 = 551248986314;
// N_GEN 0647 nakopl.lst:682 OBJECT 0010013100000312 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0437 = 53326313988239;
// N_GEN 0649 nakopl.lst:684 OBJECT 1410000000120217 [TESTED] N2 R:
// +СБОР80/РАЗКОД=000217 +extra 20000
static const long long W_0438 = 12669015818241;
// N_GEN 0651 nakopl.lst:686 OBJECT 0270267414000001 [PROVED]
static const long long W_0439 = 90434863529953;
// N_GEN 0653 nakopl.lst:688 OBJECT 2444000172477741 [PROVED]
static const long long W_0440 = 17592187781121;
// N_GEN 0655 nakopl.lst:690 OBJECT 0400000006500001 [PROVED]
static const long long W_0441 = 263357596729530;
// N_GEN 0657 nakopl.lst:692 OBJECT 7370267000100272 [TESTED] N2 R:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0442 = 2062929625088;
// N_GEN 0659 nakopl.lst:694 OBJECT 0036012014000000 [PROVED]
static const long long W_0443 = 2062256178621;
// N_GEN 0661 nakopl.lst:696 OBJECT 0036005003002675 [PROVED]
static const long long W_0444 = 552876499000;
// N_GEN 0663 nakopl.lst:698 OBJECT 0010027200360070 [TESTED] N2 L:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0445 = 53463752937574;
// N_GEN 0665 nakopl.lst:700 OBJECT 1412000000110146 [TESTED] N2 R:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_0446 = 53463756046336;
// N_GEN 0667 nakopl.lst:702 OBJECT 1412000014000000 [PROVED]
static const long long W_0447 = 552558364104;
// N_GEN 0669 nakopl.lst:704 OBJECT 0010024702702710 [TESTED] N2 L:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0448 = 552725427962;
// N_GEN 0671 nakopl.lst:706 OBJECT 0010026100133372 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0449 = 3003162674;
// N_GEN 0673 nakopl.lst:708 OBJECT 0000026300120062 [TESTED] N2 L:
// +СБОР80/NСТЗ=000263 +extra 00000
static const long long W_0450 = 3271786691;
// N_GEN 0675 nakopl.lst:710 OBJECT 0000030300700303 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0451 = 4999341975291;
// N_GEN 0677 nakopl.lst:712 OBJECT 0110600000123373 [PROVED]
static const long long W_0452 = 12119457823744;
// N_GEN 0679 nakopl.lst:714 OBJECT 0260270776476000 [PROVED]
static const long long W_0453 = 9895620150131;
// N_GEN 0681 nakopl.lst:716 OBJECT 0220000073101563 [TESTED] N2 R:
// +СБОР80/РАЗМЕТ=001563 +extra 00000
static const long long W_0454 = 579736964096;
// N_GEN 0683 nakopl.lst:718 OBJECT 0010337301006000 [PROVED]
static const long long W_0455 = 551248986279;
// N_GEN 0685 nakopl.lst:720 OBJECT 0010013100000247 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0456 = 176471616299151;
// N_GEN 0687 nakopl.lst:722 OBJECT 5010000000120217 [TESTED] N2 R:
// +СБОР80/РАЗКОД=000217 +extra 20000
static const long long W_0457 = 12669363585005;
// N_GEN 0689 nakopl.lst:724 OBJECT 0270272072477755 [PROVED]
static const long long W_0458 = 178395778973696;
// N_GEN 0691 nakopl.lst:726 OBJECT 5044000102200000 [PROVED]
static const long long W_0459 = 17592187781121;
// N_GEN 0692 nakopl.lst:728 OBJECT 0400000006500001 [PROVED]
static const long long W_0460 = 263357915496634;
// N_GEN 0694 nakopl.lst:732 OBJECT 7370271300100272 [TESTED] N2 R:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0461 = 2062926532674;
// N_GEN 0696 nakopl.lst:734 OBJECT 0036012000150102 [TESTED] N2 R:
// +СБОР80/Е24=000102 +extra 50000
static const long long W_0462 = 175921860485186;
// N_GEN 0698 nakopl.lst:736 OBJECT 5000000000120102 [TESTED] N2 R:
// +СБОР80/Е24=000102 +extra 20000
static const long long W_0463 = 2062256178641;
// N_GEN 0700 nakopl.lst:738 OBJECT 0036005003002721 [PROVED]
static const long long W_0464 = 552876499000;
// N_GEN 0702 nakopl.lst:740 OBJECT 0010027200360070 [TESTED] N2 L:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0465 = 176609055248486;
// N_GEN 0704 nakopl.lst:742 OBJECT 5012000000110146 [TESTED] N2 R:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_0466 = 176609065697280;
// N_GEN 0706 nakopl.lst:744 OBJECT 5012000050000000 [PROVED]
static const long long W_0467 = 141287244207868;
// N_GEN 0708 nakopl.lst:746 OBJECT 4010000000113374 [PROVED]
static const long long W_0468 = 205058902392832;
// N_GEN 0710 nakopl.lst:748 OBJECT 5647777702200000 [PROVED]
static const long long W_0469 = 3036713077;
// N_GEN 0711 nakopl.lst:750 OBJECT 0000026500110165 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0470 = 2199041114112;
// N_GEN 0713 nakopl.lst:752 OBJECT 0040000104100000 [PROVED]
static const long long W_0471 = 619214243302;
// N_GEN 0715 nakopl.lst:754 OBJECT 0011005402702746 [TESTED] N2 L:
// +СБОР80/Е46=000054 +extra 10000
static const long long W_0472 = 18141941895210;
// N_GEN 0717 nakopl.lst:756 OBJECT 0410000000110052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0473 = 12119794810880;
// N_GEN 0719 nakopl.lst:758 OBJECT 0260273404100000 [PROVED]
static const long long W_0474 = 2063060734067;
// N_GEN 0721 nakopl.lst:760 OBJECT 0036013000110163 [TESTED] N2 R:
// +СБОР80/Е21П1=000163 +extra 10000
static const long long W_0475 = 13219339501568;
// N_GEN 0723 nakopl.lst:762 OBJECT 0300273602200000 [PROVED]
static const long long W_0476 = 18141941981272;
// N_GEN 0724 nakopl.lst:764 OBJECT 0410000000360130 [PROVED]
static const long long W_0477 = 648137998336;
// N_GEN 0726 nakopl.lst:766 OBJECT 0011335002200000 [PROVED]
static const long long W_0478 = 2687545345;
// N_GEN 0727 nakopl.lst:768 OBJECT 0000024014130001 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0479 = 52776574943392;
// N_GEN 0729 nakopl.lst:770 OBJECT 1400000100100240 [TESTED] N2 R:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0480 = 176677801951233;
// N_GEN 0731 nakopl.lst:772 OBJECT 5013000150000001 [PROVED]
static const long long W_0481 = 18141941895210;
// N_GEN 0733 nakopl.lst:774 OBJECT 0410000000110052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0482 = 12670204936192;
// N_GEN 0735 nakopl.lst:776 OBJECT 0270300304100000 [PROVED]
static const long long W_0483 = 2063262062324;
// N_GEN 0737 nakopl.lst:778 OBJECT 0036014400113364 [PROVED]
static const long long W_0484 = 176677818728450;
// N_GEN 0739 nakopl.lst:780 OBJECT 5013000250000002 [PROVED]
static const long long W_0485 = 13219960258560;
// N_GEN 0741 nakopl.lst:782 OBJECT 0300300302200000 [PROVED]
static const long long W_0486 = 18141941981266;
// N_GEN 0742 nakopl.lst:784 OBJECT 0410000000360122 [PROVED]
static const long long W_0487 = 648053653518;
// N_GEN 0744 nakopl.lst:786 OBJECT 0011334300400016 [PROVED]
static const long long W_0488 = 90503786823680;
// N_GEN 0746 nakopl.lst:788 OBJECT 2445001604100000 [PROVED]
static const long long W_0489 = 619180688883;
// N_GEN 0748 nakopl.lst:790 OBJECT 0011005202702763 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0490 = 18141941981278;
// N_GEN 0750 nakopl.lst:792 OBJECT 0410000000360136 [PROVED]
static const long long W_0491 = 3070269173;
// N_GEN 0752 nakopl.lst:796 OBJECT 0000026700113365 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0492 = 2699079680;
// N_GEN 0754 nakopl.lst:798 OBJECT 0000024070130000 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0493 = 246290604654775;
// N_GEN 0756 nakopl.lst:800 OBJECT 7000000000100267 [TESTED] N2 R:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0494 = 2062775523061;
// N_GEN 0758 nakopl.lst:802 OBJECT 0036010700113365 [PROVED]
static const long long W_0495 = 3084955664;
// N_GEN 0760 nakopl.lst:804 OBJECT 0000026770130020 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0496 = 246290873090231;
// N_GEN 0762 nakopl.lst:806 OBJECT 7000002000100267 [TESTED] N2 R:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0497 = 758609129475;
// N_GEN 0764 nakopl.lst:808 OBJECT 0013024050130003 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 30000
static const long long W_0498 = 175921911563779;
// N_GEN 0766 nakopl.lst:810 OBJECT 5000000303003003 [PROVED]
static const long long W_0499 = 2336479024878;
// N_GEN 0768 nakopl.lst:812 OBJECT 0042000100113356 [PROVED]
static const long long W_0500 = 716958303735;
// N_GEN 0770 nakopl.lst:814 OBJECT 0012335602702767 [PROVED]
static const long long W_0501 = 20066319662081;
// N_GEN 0772 nakopl.lst:816 OBJECT 0444001566576001 [PROVED]
static const long long W_0502 = 229248342951416;
// N_GEN 0774 nakopl.lst:818 OBJECT 6410001203002770 [PROVED]
static const long long W_0503 = 18141959225344;
// N_GEN 0776 nakopl.lst:820 OBJECT 0410000102200000 [PROVED]
static const long long W_0504 = 2785018039;
// N_GEN 0777 nakopl.lst:822 OBJECT 0000024600000267 [TESTED] N2 L:
// +СБОР80/ЕСЕК=000246 +extra 00000
static const long long W_0505 = 620186636430;
// N_GEN 0779 nakopl.lst:824 OBJECT 0011014600210216 [TESTED] N2 L:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_0506 = 247046533545984;
// N_GEN 0781 nakopl.lst:826 OBJECT 7013000070000000 [PROVED]
static const long long W_0507 = 552540954664;
// N_GEN 0783 nakopl.lst:828 OBJECT 0010024600360050 [TESTED] N2 L:
// +СБОР80/ЕСЕК=000246 +extra 00000
static const long long W_0508 = 1170628194305;
// N_GEN 0785 nakopl.lst:830 OBJECT 0021021670130001 [TESTED] N2 L:
// +СБОР80/РАЗБОР=000216 +extra 10000
static const long long W_0509 = 246290636767225;
// N_GEN 0787 nakopl.lst:832 OBJECT 7000000172477771 [PROVED]
static const long long W_0510 = 552826634240;
// N_GEN 0789 nakopl.lst:834 OBJECT 0010026702200000 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0511 = 648332488707;
// N_GEN 0790 nakopl.lst:836 OBJECT 0011336350130003 [PROVED]
static const long long W_0512 = 175921910808759;
// N_GEN 0792 nakopl.lst:838 OBJECT 5000000300100267 [TESTED] N2 R:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0513 = 2062758707383;
// N_GEN 0794 nakopl.lst:840 OBJECT 0036010600000267 [TESTED] N2 R:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0514 = 263358788468736;
// N_GEN 0796 nakopl.lst:842 OBJECT 7370277702200000 [PROVED]
static const long long W_0515 = 552792612943;
// N_GEN 0797 nakopl.lst:844 OBJECT 0010026500360117 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0516 = 12118229222869;
// N_GEN 0799 nakopl.lst:846 OBJECT 0260257657702725 [PROVED]
static const long long W_0517 = 2199219372032;
// N_GEN 0801 nakopl.lst:848 OBJECT 0040001354100000 [PROVED]
static const long long W_0518 = 13219171729408;
// N_GEN 0803 nakopl.lst:850 OBJECT 0300272402200000 [PROVED]
static const long long W_0519 = 4964965539910;
// N_GEN 0804 nakopl.lst:852 OBJECT 0110177700360106 [PROVED]
static const long long W_0520 = 647903250117;
// N_GEN 0806 nakopl.lst:854 OBJECT 0011333202603305 [PROVED]
static const long long W_0521 = 4964579579610;
// N_GEN 0808 nakopl.lst:856 OBJECT 0110175000113332 [PROVED]
static const long long W_0522 = 3238023359;
// N_GEN 0810 nakopl.lst:858 OBJECT 0000030100050277 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0523 = 757407547394;
// N_GEN 0812 nakopl.lst:862 OBJECT 0013013100400002 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 30000
static const long long W_0524 = 579199828162;
// N_GEN 0814 nakopl.lst:864 OBJECT 0010333300000302 [TESTED] N2 R:
// +СБОР80/NБУФ91=000302 +extra 00000
static const long long W_0525 = 549755814090;
// N_GEN 0816 nakopl.lst:866 OBJECT 0010000000000312 [TESTED] N2 R:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0526 = 551249031361;
// N_GEN 0818 nakopl.lst:868 OBJECT 0010013100130301 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0527 = 3238133774;
// N_GEN 0820 nakopl.lst:870 OBJECT 0000030100400016 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0528 = 551383959059;
// N_GEN 0822 nakopl.lst:872 OBJECT 0010014102703023 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0529 = 251254630551594;
// N_GEN 0824 nakopl.lst:874 OBJECT 7110170700110052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0530 = 12120784175104;
// N_GEN 0826 nakopl.lst:876 OBJECT 0260302702200000 [PROVED]
static const long long W_0531 = 239719656751990;
// N_GEN 0827 nakopl.lst:878 OBJECT 6640302477101566 [TESTED] N2 R:
// +СБОР80/ЧТБУФ=001566 +extra 00000
static const long long W_0532 = 2336478986443;
// N_GEN 0829 nakopl.lst:880 OBJECT 0042000100000313 [TESTED] N2 R:
// +СБОР80/КОНАДР=000313 +extra 00000
static const long long W_0533 = 716656313883;
// N_GEN 0831 nakopl.lst:882 OBJECT 0012333402703033 [PROVED]
static const long long W_0534 = 553145566912;
// N_GEN 0833 nakopl.lst:884 OBJECT 0010031202703300 [TESTED] N2 L:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0535 = 552993939480;
// N_GEN 0835 nakopl.lst:886 OBJECT 0010030100360030 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0536 = 923367637576;
// N_GEN 0837 nakopl.lst:888 OBJECT 0015337500001110 [TESTED] N2 R:
// +СБОР80/НЕТСМЕ=001107 +literal 00001 +extra 00000
static const long long W_0537 = 9895604863569;
// N_GEN 0839 nakopl.lst:890 OBJECT 0220000000641121 [TESTED] N2 R:
// +СБОР80/Т5=001121 +extra 40000
static const long long W_0538 = 13223131152384;
// N_GEN 0841 nakopl.lst:892 OBJECT 0300330002200000 [PROVED]
static const long long W_0539 = 28690381570137;
// N_GEN 0842 nakopl.lst:894 OBJECT 0641400000100131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0540 = 3389587456;
// N_GEN 0844 nakopl.lst:896 OBJECT 0000031202200000 [TESTED] N2 L:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0541 = 257834168123392;
// N_GEN 0845 nakopl.lst:898 OBJECT 7247766200100000 [PROVED]
static const long long W_0542 = 246309108811294;
// N_GEN 0847 nakopl.lst:900 OBJECT 7000211673703036 [PROVED]
static const long long W_0543 = 18689819739;
// N_GEN 0849 nakopl.lst:902 OBJECT 0000213200002133 [PROVED]
static const long long W_0544 = 18724454400;
// N_GEN 0851 nakopl.lst:904 OBJECT 0000213404100000 [PROVED]
static const long long W_0545 = 3070353496;
// N_GEN 0853 nakopl.lst:906 OBJECT 0000026700360130 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0546 = 648019968160;
// N_GEN 0855 nakopl.lst:908 OBJECT 0011334100000240 [TESTED] N2 R:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0547 = 18142126453851;
// N_GEN 0857 nakopl.lst:910 OBJECT 0410001300132133 [PROVED]
static const long long W_0548 = 18707677196;
// N_GEN 0859 nakopl.lst:912 OBJECT 0000213304100014 [PROVED]
static const long long W_0549 = 774637618268;
// N_GEN 0861 nakopl.lst:914 OBJECT 0013213400002134 [PROVED]
static const long long W_0550 = 18142193562714;
// N_GEN 0863 nakopl.lst:916 OBJECT 0410001700132132 [PROVED]
static const long long W_0551 = 18706235386;
// N_GEN 0865 nakopl.lst:918 OBJECT 0000213276477772 [PROVED]
static const long long W_0552 = 20066160215040;
// N_GEN 0867 nakopl.lst:920 OBJECT 0444000426402000 [PROVED]
static const long long W_0553 = 257835413831730;
// N_GEN 0869 nakopl.lst:922 OBJECT 7247777420100062 [PROVED]
static const long long W_0554 = 620308201522;
// N_GEN 0871 nakopl.lst:926 OBJECT 0011015520000062 [TESTED] N2 L:
// +СБОР80/Е47П1=000155 +extra 10000
static const long long W_0555 = 70919344140288;
// N_GEN 0873 nakopl.lst:928 OBJECT 2010006224130000 [PROVED]
static const long long W_0556 = 87960935104513;
// N_GEN 0875 nakopl.lst:930 OBJECT 2400000022500001 [PROVED]
static const long long W_0557 = 99505834788395;
// N_GEN 0877 nakopl.lst:932 OBJECT 2650000173703053 [PROVED]
static const long long W_0558 = 92977368174705;
// N_GEN 0879 nakopl.lst:934 OBJECT 2510777300110161 [TESTED] N2 R:
// +СБОР80/Е30П1=000161 +extra 10000
static const long long W_0559 = 87960935763964;
// N_GEN 0881 nakopl.lst:936 OBJECT 2400000025107774 [PROVED]
static const long long W_0560 = 620376383488;
// N_GEN 0883 nakopl.lst:938 OBJECT 0011016124060000 [TESTED] N2 L:
// +СБОР80/Е30П1=000161 +extra 10000
static const long long W_0561 = 87960936153089;
// N_GEN 0885 nakopl.lst:940 OBJECT 2400000026500001 [PROVED]
static const long long W_0562 = 280951680304128;
// N_GEN 0887 nakopl.lst:942 OBJECT 7770305106502000 [PROVED]
static const long long W_0563 = 2336479027403;
// N_GEN 0889 nakopl.lst:944 OBJECT 0042000100120313 [TESTED] N2 R:
// +СБОР80/КОНАДР=000313 +extra 20000
static const long long W_0564 = 12670741315584;
// N_GEN 0891 nakopl.lst:946 OBJECT 0270304302200000 [PROVED]
static const long long W_0565 = 275427583722496;
// N_GEN 0892 nakopl.lst:948 OBJECT 7647777322402000 [PROVED]
static const long long W_0566 = 98973931601920;
// N_GEN 0894 nakopl.lst:950 OBJECT 2640205202200000 [PROVED]
static const long long W_0567 = 257835376082944;
// N_GEN 0895 nakopl.lst:952 OBJECT 7247777200100000 [PROVED]
static const long long W_0568 = 71124663304198;
// N_GEN 0897 nakopl.lst:954 OBJECT 2013000022500006 [PROVED]
static const long long W_0569 = 263359749423104;
// N_GEN 0899 nakopl.lst:956 OBJECT 7370307024000000 [PROVED]
static const long long W_0570 = 99505824006103;
// N_GEN 0901 nakopl.lst:958 OBJECT 2650000122577727 [PROVED]
static const long long W_0571 = 280951924618239;
// N_GEN 0903 nakopl.lst:960 OBJECT 7770306752471777 [PROVED]
static const long long W_0572 = 204509162800894;
// N_GEN 0905 nakopl.lst:962 OBJECT 5640000000103376 [PROVED]
static const long long W_0573 = 4546658497;
// N_GEN 0907 nakopl.lst:964 OBJECT 0000041700100301 [TESTED] N2 L:
// +СБОР80/Т1=000417 +extra 00000
static const long long W_0574 = 2062255445759;
// N_GEN 0909 nakopl.lst:966 OBJECT 0036005000153377 [PROVED]
static const long long W_0575 = 4580212919;
// N_GEN 0911 nakopl.lst:968 OBJECT 0000042100100267 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00002 +extra 00000
static const long long W_0576 = 9895620150005;
// N_GEN 0913 nakopl.lst:970 OBJECT 0220000073101365 [TESTED] N2 R:
// +СБОР80/РАСПАК=001365 +extra 00000
static const long long W_0577 = 552423446272;
// N_GEN 0915 nakopl.lst:972 OBJECT 0010023700153400 [TESTED] N2 L:
// +СБОР80/ГОД=000237 +extra 00000
static const long long W_0578 = 4630544569;
// N_GEN 0917 nakopl.lst:974 OBJECT 0000042400100271 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00005 +extra 00000
static const long long W_0579 = 923434746131;
// N_GEN 0919 nakopl.lst:976 OBJECT 0015340100000423 [TESTED] N2 R:
// +СБОР80/Т1=000417 +literal 00004 +extra 00000
static const long long W_0580 = 239698097864740;
// N_GEN 0921 nakopl.lst:978 OBJECT 6640041776400044 [TESTED] N2 L:
// +СБОР80/Т1=000417 +extra 00000
static const long long W_0581 = 2336730415817;
// N_GEN 0923 nakopl.lst:980 OBJECT 0042001777101311 [TESTED] N2 R:
// +СБОР80/ЗАПТЕК=001311 +extra 00000
static const long long W_0582 = 579870687933;
// N_GEN 0925 nakopl.lst:982 OBJECT 0010340277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0583 = 274882048426302;
// N_GEN 0927 nakopl.lst:984 OBJECT 7640036666400476 [TESTED] N2 R:
// +СБОР80/ШАПСМЕ=000476 +extra 00000
static const long long W_0584 = 2336730415817;
// N_GEN 0929 nakopl.lst:986 OBJECT 0042001777101311 [TESTED] N2 R:
// +СБОР80/ЗАПТЕК=001311 +extra 00000
static const long long W_0585 = 134690062861312;
// N_GEN 0931 nakopl.lst:988 OBJECT 3647777126402000 [PROVED]
static const long long W_0586 = 88510686758519;
// N_GEN 0933 nakopl.lst:992 OBJECT 2410000002603167 [PROVED]
static const long long W_0587 = 134690308759559;
// N_GEN 0935 nakopl.lst:994 OBJECT 3650001000420007 [PROVED]
static const long long W_0588 = 135239796121648;
// N_GEN 0937 nakopl.lst:996 OBJECT 3657777000360060 [PROVED]
static const long long W_0589 = 923484848834;
// N_GEN 0939 nakopl.lst:998 OBJECT 0015340377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0590 = 88510686072945;
// N_GEN 0941 nakopl.lst:1000 OBJECT 2410000000110161 [TESTED] N2 R:
// +СБОР80/Е30П1=000161 +extra 10000
static const long long W_0591 = 9895618053842;
// N_GEN 0943 nakopl.lst:1002 OBJECT 0220000063103322 [PROVED]
static const long long W_0592 = 88510702850161;
// N_GEN 0945 nakopl.lst:1004 OBJECT 2410000100110161 [TESTED] N2 R:
// +СБОР80/Е30П1=000161 +extra 10000
static const long long W_0593 = 9895618053842;
// N_GEN 0947 nakopl.lst:1006 OBJECT 0220000063103322 [PROVED]
static const long long W_0594 = 88510783325906;
// N_GEN 0949 nakopl.lst:1008 OBJECT 2410000563103322 [PROVED]
static const long long W_0595 = 88510702936158;
// N_GEN 0951 nakopl.lst:1010 OBJECT 2410000100360136 [PROVED]
static const long long W_0596 = 9895620149932;
// N_GEN 0953 nakopl.lst:1012 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0597 = 620337616644;
// N_GEN 0955 nakopl.lst:1014 OBJECT 0011015700153404 [TESTED] N2 L:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0598 = 9895621198530;
// N_GEN 0957 nakopl.lst:1016 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0599 = 579921019586;
// N_GEN 0959 nakopl.lst:1018 OBJECT 0010340577101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0600 = 88510719627378;
// N_GEN 0961 nakopl.lst:1020 OBJECT 2410000200110162 [TESTED] N2 R:
// +СБОР80/Е24П1=000162 +extra 10000
static const long long W_0601 = 9895620149932;
// N_GEN 0963 nakopl.lst:1022 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0602 = 2062389663494;
// N_GEN 0965 nakopl.lst:1024 OBJECT 0036006000153406 [PROVED]
static const long long W_0603 = 9895621198530;
// N_GEN 0967 nakopl.lst:1026 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0604 = 88510719713368;
// N_GEN 0969 nakopl.lst:1028 OBJECT 2410000200360130 [PROVED]
static const long long W_0605 = 895332968199;
// N_GEN 0971 nakopl.lst:1030 OBJECT 0015016600163407 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0606 = 276873118380;
// N_GEN 0973 nakopl.lst:1032 OBJECT 0004016673101254 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0607 = 620354393864;
// N_GEN 0975 nakopl.lst:1034 OBJECT 0011016000153410 [TESTED] N2 L:
// +СБОР80/Е32П1=000160 +extra 10000
static const long long W_0608 = 9895621198530;
// N_GEN 0977 nakopl.lst:1036 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0609 = 579988128450;
// N_GEN 0979 nakopl.lst:1038 OBJECT 0010341177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0610 = 88510736404594;
// N_GEN 0981 nakopl.lst:1040 OBJECT 2410000300110162 [TESTED] N2 R:
// +СБОР80/Е24П1=000162 +extra 10000
static const long long W_0611 = 9895620149932;
// N_GEN 0983 nakopl.lst:1042 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0612 = 9895621198530;
// N_GEN 0985 nakopl.lst:1044 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0613 = 579988128450;
// N_GEN 0987 nakopl.lst:1046 OBJECT 0010341177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0614 = 88510736490584;
// N_GEN 0989 nakopl.lst:1048 OBJECT 2410000300360130 [PROVED]
static const long long W_0615 = 895332968202;
// N_GEN 0991 nakopl.lst:1050 OBJECT 0015016600163412 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0616 = 276873118380;
// N_GEN 0993 nakopl.lst:1052 OBJECT 0004016673101254 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0617 = 9895621198530;
// N_GEN 0995 nakopl.lst:1056 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0618 = 579988128450;
// N_GEN 0997 nakopl.lst:1058 OBJECT 0010341177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0619 = 88510753181810;
// N_GEN 0999 nakopl.lst:1060 OBJECT 2410000400110162 [TESTED] N2 R:
// +СБОР80/Е24П1=000162 +extra 10000
static const long long W_0620 = 9895620149932;
// N_GEN 1001 nakopl.lst:1062 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0621 = 9895621198530;
// N_GEN 1003 nakopl.lst:1064 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0622 = 579988128450;
// N_GEN 1005 nakopl.lst:1066 OBJECT 0010341177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0623 = 88510753267800;
// N_GEN 1007 nakopl.lst:1068 OBJECT 2410000400360130 [PROVED]
static const long long W_0624 = 9895620149932;
// N_GEN 1009 nakopl.lst:1070 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0625 = 9895621198530;
// N_GEN 1011 nakopl.lst:1072 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0626 = 88510686158942;
// N_GEN 1013 nakopl.lst:1074 OBJECT 2410000000360136 [PROVED]
static const long long W_0627 = 9895620149932;
// N_GEN 1015 nakopl.lst:1076 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0628 = 2062523863151;
// N_GEN 1017 nakopl.lst:1078 OBJECT 0036007000110157 [TESTED] N2 R:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0629 = 923619066562;
// N_GEN 1019 nakopl.lst:1080 OBJECT 0015341377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0630 = 580038460094;
// N_GEN 1021 nakopl.lst:1082 OBJECT 0010341477101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0631 = 99505903116295;
// N_GEN 1023 nakopl.lst:1084 OBJECT 2650000600420007 [PROVED]
static const long long W_0632 = 689158424188;
// N_GEN 1025 nakopl.lst:1086 OBJECT 0012016502603174 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 20000
static const long long W_0633 = 140214743893773;
// N_GEN 1027 nakopl.lst:1088 OBJECT 3770311200103415 [PROVED]
static const long long W_0634 = 9895621198528;
// N_GEN 1029 nakopl.lst:1090 OBJECT 0220000077101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_0635 = 13222560727040;
// N_GEN 1031 nakopl.lst:1092 OBJECT 0300323602200000 [PROVED]
static const long long W_0636 = 580072014530;
// N_GEN 1032 nakopl.lst:1094 OBJECT 0010341677101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0637 = 580088791746;
// N_GEN 1034 nakopl.lst:1096 OBJECT 0010341777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0638 = 580105568962;
// N_GEN 1036 nakopl.lst:1098 OBJECT 0010342077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0639 = 580122346178;
// N_GEN 1038 nakopl.lst:1100 OBJECT 0010342177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0640 = 580139123394;
// N_GEN 1040 nakopl.lst:1102 OBJECT 0010342277101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0641 = 580155900610;
// N_GEN 1042 nakopl.lst:1104 OBJECT 0010342377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0642 = 580105568962;
// N_GEN 1044 nakopl.lst:1106 OBJECT 0010342077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0643 = 580172677826;
// N_GEN 1046 nakopl.lst:1108 OBJECT 0010342477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0644 = 580189455042;
// N_GEN 1048 nakopl.lst:1110 OBJECT 0010342577101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0645 = 580206232258;
// N_GEN 1050 nakopl.lst:1112 OBJECT 0010342677101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0646 = 134690191212641;
// N_GEN 1052 nakopl.lst:1114 OBJECT 3650000100100141 [TESTED] N2 R:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0647 = 12671462178968;
// N_GEN 1054 nakopl.lst:1116 OBJECT 0270311600100230 [TESTED] N2 R:
// +СБОР80/БАЗА=000230 +extra 00000
static const long long W_0648 = 12121706365088;
// N_GEN 1056 nakopl.lst:1118 OBJECT 0260311600100240 [TESTED] N2 R:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0649 = 690332829262;
// N_GEN 1058 nakopl.lst:1122 OBJECT 0012027302603116 [TESTED] N2 L:
// +СБОР80/СЕГДАТ=000273 +extra 20000
static const long long W_0650 = 552440291401;
// N_GEN 1060 nakopl.lst:1124 OBJECT 0010024000360111 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0651 = 894057903842;
// N_GEN 1062 nakopl.lst:1126 OBJECT 0015005200173342 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 50000
static const long long W_0652 = 1719060660405;
// N_GEN 1064 nakopl.lst:1128 OBJECT 0031010000000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0653 = 552440291397;
// N_GEN 1066 nakopl.lst:1130 OBJECT 0010024000360105 [TESTED] N2 L:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0654 = 648053567669;
// N_GEN 1068 nakopl.lst:1132 OBJECT 0011334300130265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 30000
static const long long W_0655 = 3036696665;
// N_GEN 1070 nakopl.lst:1134 OBJECT 0000026500050131 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0656 = 2062641321751;
// N_GEN 1072 nakopl.lst:1136 OBJECT 0036007700153427 [PROVED]
static const long long W_0657 = 1509990450;
// N_GEN 1074 nakopl.lst:1138 OBJECT 0000013200120062 [TESTED] N2 L:
// +СБОР80/ЧТБАЗ=000132 +extra 00000
static const long long W_0658 = 1526956122;
// N_GEN 1076 nakopl.lst:1140 OBJECT 0000013300700132 [TESTED] N2 L:
// +СБОР80/ЗПБАЗ=000133 +extra 00000
static const long long W_0659 = 257374958944449;
// N_GEN 1078 nakopl.lst:1142 OBJECT 7241230700100301 [TESTED] N2 R:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0660 = 2199130361870;
// N_GEN 1080 nakopl.lst:1144 OBJECT 0040000630450016 [PROVED]
static const long long W_0661 = 88510686072945;
// N_GEN 1082 nakopl.lst:1146 OBJECT 2410000000110161 [TESTED] N2 R:
// +СБОР80/Е30П1=000161 +extra 10000
static const long long W_0662 = 247046533545984;
// N_GEN 1084 nakopl.lst:1148 OBJECT 7013000070000000 [PROVED]
static const long long W_0663 = 88510702850161;
// N_GEN 1086 nakopl.lst:1150 OBJECT 2410000100110161 [TESTED] N2 R:
// +СБОР80/Е30П1=000161 +extra 10000
static const long long W_0664 = 247046801981456;
// N_GEN 1088 nakopl.lst:1152 OBJECT 7013002070000020 [PROVED]
static const long long W_0665 = 88510686158942;
// N_GEN 1090 nakopl.lst:1154 OBJECT 2410000000360136 [PROVED]
static const long long W_0666 = 247046936199192;
// N_GEN 1092 nakopl.lst:1156 OBJECT 7013003070000030 [PROVED]
static const long long W_0667 = 568493912072;
// N_GEN 1094 nakopl.lst:1158 OBJECT 0010213470130010 [PROVED]
static const long long W_0668 = 246290739069019;
// N_GEN 1096 nakopl.lst:1160 OBJECT 7000001000700133 [TESTED] N2 R:
// +СБОР80/ЗПБАЗ=000133 +extra 00000
static const long long W_0669 = 13221218549760;
// N_GEN 1098 nakopl.lst:1162 OBJECT 0300311602200000 [PROVED]
static const long long W_0670 = 580239786690;
// N_GEN 1099 nakopl.lst:1164 OBJECT 0010343077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0671 = 580256563906;
// N_GEN 1101 nakopl.lst:1166 OBJECT 0010343177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0672 = 580273341122;
// N_GEN 1103 nakopl.lst:1168 OBJECT 0010343277101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0673 = 580290118338;
// N_GEN 1105 nakopl.lst:1170 OBJECT 0010343377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0674 = 580306895554;
// N_GEN 1107 nakopl.lst:1172 OBJECT 0010343477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0675 = 568475813586;
// N_GEN 1109 nakopl.lst:1174 OBJECT 0010213363103322 [PROVED]
static const long long W_0676 = 580323672770;
// N_GEN 1111 nakopl.lst:1176 OBJECT 0010343577101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0677 = 580340449986;
// N_GEN 1113 nakopl.lst:1178 OBJECT 0010343677101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0678 = 580357227202;
// N_GEN 1115 nakopl.lst:1180 OBJECT 0010343777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0679 = 580374004418;
// N_GEN 1117 nakopl.lst:1182 OBJECT 0010344077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0680 = 580390781634;
// N_GEN 1119 nakopl.lst:1186 OBJECT 0010344177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0681 = 580407558846;
// N_GEN 1121 nakopl.lst:1188 OBJECT 0010344277101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0682 = 568492590802;
// N_GEN 1123 nakopl.lst:1190 OBJECT 0010213463103322 [PROVED]
static const long long W_0683 = 580424336066;
// N_GEN 1125 nakopl.lst:1192 OBJECT 0010344377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0684 = 580441113282;
// N_GEN 1127 nakopl.lst:1194 OBJECT 0010344477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0685 = 580457890494;
// N_GEN 1129 nakopl.lst:1196 OBJECT 0010344577101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0686 = 568461132460;
// N_GEN 1131 nakopl.lst:1198 OBJECT 0010213273101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0687 = 18689945602;
// N_GEN 1133 nakopl.lst:1200 OBJECT 0000213200370002 [PROVED]
static const long long W_0688 = 552842843942;
// N_GEN 1135 nakopl.lst:1202 OBJECT 0010027000053446 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0689 = 12673238073339;
// N_GEN 1137 nakopl.lst:1204 OBJECT 0270326766477773 [PROVED]
static const long long W_0690 = 552858321582;
// N_GEN 1139 nakopl.lst:1206 OBJECT 0010027073101256 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0691 = 2062523864871;
// N_GEN 1141 nakopl.lst:1208 OBJECT 0036007000113447 [PROVED]
static const long long W_0692 = 3087050536;
// N_GEN 1143 nakopl.lst:1210 OBJECT 0000027000123450 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0693 = 12123467972792;
// N_GEN 1145 nakopl.lst:1212 OBJECT 0260326700100270 [TESTED] N2 R:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0694 = 13222996934656;
// N_GEN 1147 nakopl.lst:1214 OBJECT 0300327002200000 [PROVED]
static const long long W_0695 = 2130354145065;
// N_GEN 1148 nakopl.lst:1216 OBJECT 0037000300103451 [PROVED]
static const long long W_0696 = 9895621198529;
// N_GEN 1150 nakopl.lst:1218 OBJECT 0220000077101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0697 = 568462181058;
// N_GEN 1152 nakopl.lst:1220 OBJECT 0010213277101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0698 = 580541776575;
// N_GEN 1154 nakopl.lst:1222 OBJECT 0010345277101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0699 = 4964965539910;
// N_GEN 1156 nakopl.lst:1224 OBJECT 0110177700360106 [PROVED]
static const long long W_0700 = 647902552153;
// N_GEN 1158 nakopl.lst:1226 OBJECT 0011333200060131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_0701 = 2199141285888;
// N_GEN 1160 nakopl.lst:1228 OBJECT 0040000702200000 [PROVED]
static const long long W_0702 = 9895604863584;
// N_GEN 1161 nakopl.lst:1230 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0703 = 140216690804243;
// N_GEN 1163 nakopl.lst:1232 OBJECT 3770327603003023 [PROVED]
static const long long W_0704 = 552994120680;
// N_GEN 1165 nakopl.lst:1234 OBJECT 0010030101121750 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0705 = 620388197352;
// N_GEN 1167 nakopl.lst:1236 OBJECT 0011016201121750 [TESTED] N2 L:
// +СБОР80/Е24П1=000162 +extra 10000
static const long long W_0706 = 4414823759969;
// N_GEN 1169 nakopl.lst:1238 OBJECT 0100175000100141 [TESTED] N2 R:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0707 = 12673442087039;
// N_GEN 1171 nakopl.lst:1240 OBJECT 0270330400700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_0708 = 52252774039552;
// N_GEN 1173 nakopl.lst:1242 OBJECT 1370301402200000 [PROVED]
static const long long W_0709 = 4964579577958;
// N_GEN 1174 nakopl.lst:1244 OBJECT 0110175000110146 [TESTED] N2 R:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_0710 = 894376870888;
// N_GEN 1176 nakopl.lst:1246 OBJECT 0015007501001750 [TESTED] N2 L:
// +СБОР80/Е29=000075 +extra 50000
static const long long W_0711 = 551383959248;
// N_GEN 1178 nakopl.lst:1248 OBJECT 0010014102703320 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0712 = 552960286809;
// N_GEN 1180 nakopl.lst:1252 OBJECT 0010027700060131 [TESTED] N2 L:
// +СБОР80/КОЛЭВМ=000277 +extra 00000
static const long long W_0713 = 2199265083392;
// N_GEN 1182 nakopl.lst:1254 OBJECT 0040001632400000 [PROVED]
static const long long W_0714 = 110517025441486;
// N_GEN 1184 nakopl.lst:1256 OBJECT 3110170002603316 [PROVED]
static const long long W_0715 = 110517159067660;
// N_GEN 1186 nakopl.lst:1258 OBJECT 3110171000400014 [PROVED]
static const long long W_0716 = 110517037301760;
// N_GEN 1188 nakopl.lst:1260 OBJECT 3110170060000000 [PROVED]
static const long long W_0717 = 549762368448;
// N_GEN 1190 nakopl.lst:1262 OBJECT 0010000031001700 [PROVED]
static const long long W_0718 = 117098020832970;
// N_GEN 1192 nakopl.lst:1264 OBJECT 3250000173703312 [PROVED]
static const long long W_0719 = 9895604879487;
// N_GEN 1194 nakopl.lst:1266 OBJECT 0220000000700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_0720 = 549755814042;
// N_GEN 1196 nakopl.lst:1268 OBJECT 0010000000000232 [TESTED] N2 R:
// +СБОР80/ПАМЯТЬ=000232 +extra 00000
static const long long W_0721 = 171523814522880;
// N_GEN 1198 nakopl.lst:1270 OBJECT 4700000002200000 [PROVED]
static const long long W_0722 = 9895620150012;
// N_GEN 1199 nakopl.lst:1272 OBJECT 0220000073101374 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ=001374 +extra 00000
static const long long W_0723 = 3036713064;
// N_GEN 1201 nakopl.lst:1274 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0724 = 2063060752171;
// N_GEN 1203 nakopl.lst:1276 OBJECT 0036013000153453 [PROVED]
static const long long W_0725 = 9895621198530;
// N_GEN 1205 nakopl.lst:1278 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0726 = 552792557356;
// N_GEN 1207 nakopl.lst:1280 OBJECT 0010026500203454 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0727 = 1199050905390;
// N_GEN 1209 nakopl.lst:1282 OBJECT 0021345500153456 [PROVED]
static const long long W_0728 = 9895621198530;
// N_GEN 1211 nakopl.lst:1284 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0729 = 224300372656128;
// N_GEN 1213 nakopl.lst:1286 OBJECT 6300000002200000 [PROVED]
static const long long W_0730 = 7;
// N_GEN 1214 nakopl.lst:1288 OBJECT 0000000000000007 [PROVED]
static const long long W_0731 = 556198396541;
// N_GEN 1215 nakopl.lst:1289 OBJECT 0010060000401175 [PROVED]
static const long long W_0732 = 6144;
// N_GEN 1216 nakopl.lst:1290 OBJECT 0000000000014000 [PROVED]
static const long long W_0733 = 555124654882;
// N_GEN 1217 nakopl.lst:1291 OBJECT 0010050000401442 [PROVED]
static const long long W_0734 = 51875456299048;
// N_GEN 1218 nakopl.lst:1292 OBJECT 1362706211230050 [PROVED]
static const long long W_0735 = 552977171100;
// N_GEN 1219 nakopl.lst:1293 OBJECT 0010030000401234 [PROVED]
static const long long W_0736 = 578746975003;
// N_GEN 1220 nakopl.lst:1294 OBJECT 0010330000401433 [PROVED]
static const long long W_0737 = 2047;
// N_GEN 1221 nakopl.lst:1295 OBJECT 0000000000003777 [PROVED]
static const long long W_0738 = 10;
// N_GEN 1222 nakopl.lst:1296 OBJECT 0000000000000012 [PROVED]
static const long long W_0739 = 15;
// N_GEN 1223 nakopl.lst:1297 OBJECT 0000000000000017 [PROVED]
static const long long W_0740 = 554050912928;
// N_GEN 1224 nakopl.lst:1298 OBJECT 0010040000401240 [PROVED]
static const long long W_0741 = 145960168587264;
// N_GEN 1225 nakopl.lst:1299 OBJECT 4114000000000000 [PROVED]
static const long long W_0742 = 3;
// N_GEN 1226 nakopl.lst:1300 OBJECT 0000000000000003 [PROVED]
static const long long W_0743 = 54074446528042;
// N_GEN 1227 nakopl.lst:1301 OBJECT 1422706013237052 [PROVED]
static const long long W_0744 = 4095;
// N_GEN 1228 nakopl.lst:1302 OBJECT 0000000000007777 [PROVED]
static const long long W_0745 = 281474976706560;
// N_GEN 1229 nakopl.lst:1303 OBJECT 7777777777770000 [PROVED]
static const long long W_0746 = 1099780128784;
// N_GEN 1230 nakopl.lst:1304 OBJECT 0020002000200020 [PROVED]
static const long long W_0747 = 279344152711136;
// N_GEN 1231 nakopl.lst:1305 OBJECT 7740774077407740 [PROVED]
static const long long W_0748 = 12;
// N_GEN 1232 nakopl.lst:1306 OBJECT 0000000000000014 [PROVED]
static const long long W_0749 = 48;
// N_GEN 1233 nakopl.lst:1307 OBJECT 0000000000000060 [PROVED]
static const long long W_0750 = 1023;
// N_GEN 1234 nakopl.lst:1308 OBJECT 0000000000001777 [PROVED]
static const long long W_0751 = 448;
// N_GEN 1235 nakopl.lst:1309 OBJECT 0000000000000700 [PROVED]
static const long long W_0752 = 281474976710655;
// N_GEN 1236 nakopl.lst:1310 OBJECT 7777777777777777 [PROVED]
static const long long W_0753 = 211106232532992;
// N_GEN 1237 nakopl.lst:1311 OBJECT 6000000000000000 [PROVED]
static const long long W_0754 = 175921860444160;
// N_GEN 1238 nakopl.lst:1312 OBJECT 5000000000000000 [PROVED]
static const long long W_0755 = 63;
// N_GEN 1239 nakopl.lst:1313 OBJECT 0000000000000077 [PROVED]
static const long long W_0756 = 511;
// N_GEN 1240 nakopl.lst:1316 OBJECT 0000000000000777 [PROVED]
static const long long W_0757 = 127;
// N_GEN 1241 nakopl.lst:1317 OBJECT 0000000000000177 [PROVED]
static const long long W_0758 = 31;
// N_GEN 1242 nakopl.lst:1318 OBJECT 0000000000000037 [PROVED]
static const long long W_0759 = 31232;
// N_GEN 1243 nakopl.lst:1319 OBJECT 0000000000075000 [PROVED]
static const long long W_0760 = 14336;
// N_GEN 1244 nakopl.lst:1320 OBJECT 0000000000034000 [PROVED]
static const long long W_0761 = 51815192539706;
// N_GEN 1245 nakopl.lst:1321 OBJECT 1362005211231072 [PROVED]
static const long long W_0762 = 33286128328;
// N_GEN 1246 nakopl.lst:1322 OBJECT 0000370000401310 [PROVED]
static const long long W_0763 = 35391422341665;
// N_GEN 1247 nakopl.lst:1323 OBJECT 1003006512021041 [PROVED]
static const long long W_0764 = 35184372088831;
// N_GEN 1248 nakopl.lst:1324 OBJECT 0777777777777777 [PROVED]
static const long long W_0765 = 64678203151;
// N_GEN 1249 nakopl.lst:1325 OBJECT 0000741707607417 [PROVED]
static const long long W_0766 = 54065672043023;
// N_GEN 1250 nakopl.lst:1326 OBJECT 1422604513235017 [PROVED]
static const long long W_0767 = 16789028146959;
// N_GEN 1251 nakopl.lst:1327 OBJECT 0364240003607417 [PROVED]
static const long long W_0768 = 1138166342414;
// N_GEN 1252 nakopl.lst:1328 OBJECT 0020440000021416 [PROVED]
static const long long W_0769 = 234881038;
// N_GEN 1253 nakopl.lst:1329 OBJECT 0000001600000016 [PROVED]
static const long long W_0770 = 137438953472000;
// N_GEN 1254 nakopl.lst:1330 OBJECT 3720000000000000 [PROVED]
static const long long W_0771 = 34149536632591;
// N_GEN 1255 nakopl.lst:1331 OBJECT 0760741700007417 [PROVED]
static const long long W_0772 = 34084860461056;
// N_GEN 1256 nakopl.lst:1332 OBJECT 0760000000000000 [PROVED]
static const long long W_0773 = 16626071047951;
// N_GEN 1257 nakopl.lst:1333 OBJECT 0361741703607417 [PROVED]
static const long long W_0774 = 3871;
// N_GEN 1258 nakopl.lst:1334 OBJECT 0000000000007437 [PROVED]
static const long long W_0775 = 159257387335680;
// N_GEN 1259 nakopl.lst:1335 OBJECT 4415400000000000 [PROVED]
static const long long W_0776 = 16557098926080;
// N_GEN 1260 nakopl.lst:1336 OBJECT 0360740000000000 [PROVED]
static const long long W_0777 = 34149537615631;
// N_GEN 1261 nakopl.lst:1337 OBJECT 0760741703607417 [PROVED]
static const long long W_0778 = 152419799400448;
// N_GEN 1262 nakopl.lst:1338 OBJECT 4252000000000000 [PROVED]
static const long long W_0779 = 34084860461071;
// N_GEN 1263 nakopl.lst:1339 OBJECT 0760000000000017 [PROVED]
static const long long W_0780 = 34621731373056;
// N_GEN 1264 nakopl.lst:1340 OBJECT 0767640000000000 [PROVED]
static const long long W_0781 = 12629225308160;
// N_GEN 1265 nakopl.lst:1341 OBJECT 0267617037200000 [PROVED]
static const long long W_0782 = 12629225316111;
// N_GEN 1266 nakopl.lst:1342 OBJECT 0267617037217417 [PROVED]
static const long long W_0783 = 136357142821898;
// N_GEN 1267 nakopl.lst:1343 OBJECT 3700203703676012 [PROVED]
static const long long W_0784 = 34151366008591;
// N_GEN 1268 nakopl.lst:1344 OBJECT 0760757402417417 [PROVED]
static const long long W_0785 = 136382912625669;
// N_GEN 1269 nakopl.lst:1345 OBJECT 3700503703676005 [PROVED]
static const long long W_0786 = 34151365877519;
// N_GEN 1270 nakopl.lst:1346 OBJECT 0760757402017417 [PROVED]
static const long long W_0787 = 136361437789194;
// N_GEN 1271 nakopl.lst:1347 OBJECT 3700243703676012 [PROVED]
static const long long W_0788 = 136382912625674;
// N_GEN 1272 nakopl.lst:1348 OBJECT 3700503703676012 [PROVED]
static const long long W_0789 = 34151365615485;
// N_GEN 1273 nakopl.lst:1349 OBJECT 0760757401017575 [PROVED]
static const long long W_0790 = 34257501037327;
// N_GEN 1274 nakopl.lst:1350 OBJECT 0762406213421417 [PROVED]
static const long long W_0791 = 555124690944;
// N_GEN 1275 nakopl.lst:1351 OBJECT 0010050000510000 [PROVED]
static const long long W_0792 = 49637796295205;
// N_GEN 1276 nakopl.lst:1352 OBJECT 1322246315631045 [PROVED]
static const long long W_0793 = 49671299206946;
// N_GEN 1277 nakopl.lst:1353 OBJECT 1322640011207442 [PROVED]
static const long long W_0794 = 52936214187823;
// N_GEN 1278 nakopl.lst:1354 OBJECT 1402245417407457 [PROVED]
static const long long W_0795 = 50763210894882;
// N_GEN 1279 nakopl.lst:1355 OBJECT 1342547311627042 [PROVED]
static const long long W_0796 = 35399744044559;
// N_GEN 1280 nakopl.lst:1356 OBJECT 1003104512637017 [PROVED]
static const long long W_0797 = 34621984027154;
// N_GEN 1281 nakopl.lst:1357 OBJECT 0767641703631022 [PROVED]
static const long long W_0798 = 54095852541234;
// N_GEN 1282 nakopl.lst:1358 OBJECT 1423145404612462 [PROVED]
static const long long W_0799 = 19989601126962;
// N_GEN 1283 nakopl.lst:1359 OBJECT 0442706104605062 [PROVED]
static const long long W_0800 = 19997990851338;
// N_GEN 1284 nakopl.lst:1360 OBJECT 0443004511011412 [PROVED]
static const long long W_0801 = 55053682353194;
// N_GEN 1285 nakopl.lst:1361 OBJECT 1441105713422052 [PROVED]
static const long long W_0802 = 20955145437184;
// N_GEN 1286 nakopl.lst:1362 OBJECT 0460740000000000 [PROVED]
static const long long W_0803 = 34621991162927;
// N_GEN 1287 nakopl.lst:1363 OBJECT 0767641737012057 [PROVED]
static const long long W_0804 = 50732860454698;
// N_GEN 1288 nakopl.lst:1364 OBJECT 1342205210033452 [PROVED]
static const long long W_0805 = 35248796598272;
// N_GEN 1289 nakopl.lst:1365 OBJECT 1000740000000000 [PROVED]
static const long long W_0806 = 1;
// N_GEN 1290 nakopl.lst:1366 OBJECT 0000000000000001 [PROVED]
static const long long W_0807 = 281474976710400;
// N_GEN 1291 nakopl.lst:1367 OBJECT 7777777777777400 [PROVED]
static const long long W_0808 = 16557351567360;
// N_GEN 1292 nakopl.lst:1368 OBJECT 0360741703600000 [PROVED]
static const long long W_0809 = 16557351571200;
// N_GEN 1293 nakopl.lst:1369 OBJECT 0360741703607400 [PROVED]
static const long long W_0810 = 16627865223168;
// N_GEN 1294 nakopl.lst:1370 OBJECT 0361757200000000 [PROVED]
static const long long W_0811 = 34149536628750;
// N_GEN 1295 nakopl.lst:1371 OBJECT 0760741700000016 [PROVED]
static const long long W_0812 = 252645135;
// N_GEN 1296 nakopl.lst:1372 OBJECT 0000001703607417 [PROVED]
static const long long W_0813 = 16557099912960;
// N_GEN 1297 nakopl.lst:1373 OBJECT 0360740003607400 [PROVED]
static const long long W_0814 = 234881039;
// N_GEN 1298 nakopl.lst:1374 OBJECT 0000001600000017 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "!^")) return 0xdb;
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D^")) return 0xbf;
    if (!strcmp(tok, "G^")) return 0xc1;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "R^")) return 0xc7;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "W^")) return 0xcb;
    if (!strcmp(tok, "°^")) return 0xde;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Г^")) return 0xa3;
    if (!strcmp(tok, "Ж^")) return 0xa6;
    if (!strcmp(tok, "З^")) return 0xa7;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Х^")) return 0xb5;
    if (!strcmp(tok, "Ц^")) return 0xb6;
    if (!strcmp(tok, "Ъ^")) return 0xdd;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // --- WORD 0000 @ 002000 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // === SECTION: D02001 ===
    // --- WORD 0001 @ 002001 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // === SECTION: D02002 ===
    // --- WORD 0002 @ 002002 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // === SECTION: D02003 ===
    // --- WORD 0003 @ 002003 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // === SECTION: D02004 ===
    // --- WORD 0004 @ 002004 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // === SECTION: D02005 ===
    // --- WORD 0005 @ 002005 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // === SECTION: D02006 ===
    // --- WORD 0006 @ 002006 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // === SECTION: D02007 ===
    // --- WORD 0007 @ 002007 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 002010 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 002011 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 002012 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 002013 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 002014 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 002015 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 002016 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 002017 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 002020 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 002021 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 002022 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 002023 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 002024 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 002025 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 002026 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 002027 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 002030 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 002031 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 002032 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 002033 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 002034 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 002035 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 002036 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 002037 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 002040 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 002041 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 002042 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 002043 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 002044 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 002045 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 002046 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 002047 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 002050 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 002051 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // === SECTION: D02052 ===
    // --- WORD 0042 @ 002052 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 002053 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 002054 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 002055 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 002056 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 002057 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 002060 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 002061 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 002062 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 002063 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 002064 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 002065 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 002066 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 002067 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // === SECTION: D02070 ===
    // --- WORD 0056 @ 002070 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // === SECTION: D02071 ===
    // --- WORD 0057 @ 002071 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // === SECTION: D02072 ===
    // --- WORD 0058 @ 002072 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 002073 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 002074 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 002075 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 002076 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 002077 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 002100 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 002101 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 002102 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 002103 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 002104 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 002105 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 002106 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 002107 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 002110 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 002111 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 002112 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 002113 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 002114 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 002115 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 002116 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 002117 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 002120 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 002121 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 002122 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 002123 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 002124 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 002125 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 002126 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 002127 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 002130 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 002131 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0089, f);
    // === SECTION: D02132 ===
    // --- WORD 0090 @ 002132 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 002133 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 002134 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 002135 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 002136 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 002137 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 002140 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 002141 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 002142 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 002143 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 002144 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 002145 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 002146 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 002147 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 002150 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 002151 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 002152 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 002153 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 002154 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 002155 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 002156 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 002157 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 002160 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 002161 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 002162 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 002163 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 002164 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 002165 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 002166 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 002167 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 002170 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 002171 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 002172 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 002173 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 002174 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 002175 ---
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // === SECTION: НАК ===
    // --- WORD 0126 @ 002176 ---
// GENERATED/FROM-LST nakopl.lst:32 N_GEN 0043 КОМАНДА 00 010 0000 НАК СЧ ВХОД2
// GENERATED/FROM-LST nakopl.lst:33 N_GEN 0044 КОМАНДА 00 27 02647  ПЕ    G02765
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102702647
    emit_word(W_0126, f);
    // --- WORD 0127 @ 002177 ---
// GENERATED/FROM-LST nakopl.lst:34 N_GEN 0045 КОМАНДА 00 110 1750 СЧ ’71750’
// GENERATED/FROM-LST nakopl.lst:35 N_GEN 0046 КОМАНДА 00 011 3332  И     D03450
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175000113332
    emit_word(W_0127, f);
    // --- WORD 0128 @ 002200 ---
// GENERATED/FROM-LST nakopl.lst:36 N_GEN 0047 КОМАНДА 00 000 0000  ЗП    NЭВМ
// GENERATED/FROM-LST nakopl.lst:37 N_GEN 0048 КОМАНДА 00 005 0000  ВЧ    КОЛЭВМ
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/КОЛЭВМ=000277 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030100050277
    // TEXT _ _ G^ _ ∨ D^
    emit_text_word(TEXT_00, f);
    // --- WORD 0129 @ 002201 ---
// GENERATED/FROM-LST nakopl.lst:38 N_GEN 0049 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST nakopl.lst:39 N_GEN 0050 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013013100400002
    // TEXT _ Р^ ― 2 _ 2
    emit_text_word(TEXT_01, f);
    // --- WORD 0130 @ 002202 ---
// GENERATED/FROM-LST nakopl.lst:40 N_GEN 0051 КОМАНДА 00 010 3333  СЧ    D03451
// GENERATED/FROM-LST nakopl.lst:41 N_GEN 0052 КОМАНДА 00 000 0000  ЗП    NБУФ91
// GENERATED/N2 R: +СБОР80/NБУФ91=000302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010333300000302
    // TEXT _ 6^ !^ _ _ I^
    emit_text_word(TEXT_02, f);
    // === SECTION: G02321 ===
    // --- WORD 0131 @ 002203 ---
// GENERATED/FROM-LST nakopl.lst:42 N_GEN 0053 КОМАНДА 00 010 0000 G02321 СЧ Е1
// GENERATED/FROM-LST nakopl.lst:43 N_GEN 0054 КОМАНДА 00 013 0000  СЛЦ   NЭВМ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100130301
    // TEXT _ 0^ ― _ Р^ G^
    emit_text_word(TEXT_03, f);
    // --- WORD 0132 @ 002204 ---
// GENERATED/FROM-LST nakopl.lst:44 N_GEN 0055 КОМАНДА 00 000 0000  ЗП    NЭВМ
// GENERATED/FROM-LST nakopl.lst:45 N_GEN 0056 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030100400016
    // TEXT _ _ G^ 2 _ .
    emit_text_word(TEXT_04, f);
    // --- WORD 0133 @ 002205 ---
// GENERATED/FROM-LST nakopl.lst:46 N_GEN 0057 КОМАНДА 16 110 1707 СЧ
// ’71707’(М16)
// GENERATED/FROM-LST nakopl.lst:47 N_GEN 0058 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110170700110052
    emit_word(W_0133, f);
    // --- WORD 0134 @ 002206 ---
// GENERATED/FROM-LST nakopl.lst:48 N_GEN 0059 КОМАНДА 00 26 02643  ПО    G02761
// GENERATED/FROM-LST nakopl.lst:49 N_GEN 0060 КОМАНДА 16 110 1677 СЧ
// ’71677’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260264371101677
    emit_word(W_0134, f);
    // --- WORD 0135 @ 002207 ---
// GENERATED/FROM-LST nakopl.lst:50 N_GEN 0061 КОМАНДА 00 26 02643  ПО    G02761
// GENERATED/FROM-LST nakopl.lst:51 N_GEN 0062 КОМАНДА 15 24 02211 УИА
// G02321+6(М15)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260264366402211
    emit_word(W_0135, f);
    // --- WORD 0136 @ 002210 ---
// GENERATED/FROM-LST nakopl.lst:52 N_GEN 0063 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:53 N_GEN 0064 КОМАНДА 17 31 0000 ПВ ЧТБУФ(М17)
// GENERATED/N2 R: +СБОР80/ЧТБУФ=001566 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101566
    emit_word(W_0136, f);
    // --- WORD 0137 @ 002211 ---
// GENERATED/FROM-LST nakopl.lst:54 N_GEN 0065 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST nakopl.lst:55 N_GEN 0066 КОМАНДА 00 000 0000  ЗП    КОНАДР
// GENERATED/N2 R: +СБОР80/КОНАДР=000313 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100000313
    // TEXT 2 А 1 _ _ W^
    emit_text_word(TEXT_05, f);
    // --- WORD 0138 @ 002212 ---
// GENERATED/FROM-LST nakopl.lst:56 N_GEN 0067 КОМАНДА 00 012 3334  НТЖ   D03452
// GENERATED/FROM-LST nakopl.lst:57 N_GEN 0068 КОМАНДА 00 26 02643  ПО    G02761
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012333402602643
    // TEXT _ Ж^ "^ - 5 Г^
    emit_text_word(TEXT_06, f);
    // --- WORD 0139 @ 002213 ---
// GENERATED/FROM-LST nakopl.lst:58 N_GEN 0069 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/FROM-LST nakopl.lst:59 N_GEN 0070 КОМАНДА 00 011 0000  И     Е1
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100110131
    // TEXT _ 0^ G^ _ ⏨^ ―
    emit_text_word(TEXT_07, f);
    // --- WORD 0140 @ 002214 ---
// GENERATED/FROM-LST nakopl.lst:60 N_GEN 0071 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST nakopl.lst:61 N_GEN 0072 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012013100360067
    emit_word(W_0140, f);
    // --- WORD 0141 @ 002215 ---
// GENERATED/FROM-LST nakopl.lst:62 N_GEN 0073 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST nakopl.lst:63 N_GEN 0074 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000400100301
    // TEXT 2 _ 4 _ 0^ G^
    emit_text_word(TEXT_08, f);
    // --- WORD 0142 @ 002216 ---
// GENERATED/FROM-LST nakopl.lst:64 N_GEN 0075 КОМАНДА 00 013 3335  СЛЦ   D03453
// GENERATED/FROM-LST nakopl.lst:65 N_GEN 0076 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013333500000265
    // TEXT _ Ц^ Ъ^ _ _ Х^
    emit_text_word(TEXT_09, f);
    // --- WORD 0143 @ 002217 ---
// GENERATED/FROM-LST nakopl.lst:66 N_GEN 0077 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/FROM-LST nakopl.lst:67 N_GEN 0078 КОМАНДА 00 000 0000  ЗП    ЗЖТ
// GENERATED/N2 L: +СБОР80/Е40=000062 +extra 20000
// GENERATED/N2 R: +СБОР80/ЗЖТ=000307 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012006200000307
    // TEXT _ А^ Т _ _ R^
    emit_text_word(TEXT_10, f);
    // --- WORD 0144 @ 002220 ---
// GENERATED/FROM-LST nakopl.lst:68 N_GEN 0079 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:69 N_GEN 0080 КОМАНДА 00 070 0000  Э70   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700265
    // TEXT 9 _ _ 3 0^ Х^
    emit_text_word(TEXT_11, f);
    // --- WORD 0145 @ 002221 ---
// GENERATED/FROM-LST nakopl.lst:70 N_GEN 0081 КОМАНДА 16 24 12000 УИА
// ’12000’(М16)
// GENERATED/FROM-LST nakopl.lst:71 N_GEN 0082 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7241200070100000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 002222 ---
// GENERATED/FROM-LST nakopl.lst:72 N_GEN 0083 КОМАНДА 00 012 3336  НТЖ   D03454
// GENERATED/FROM-LST nakopl.lst:73 N_GEN 0084 КОМАНДА 00 26 02227  ПО    G02345
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012333602602227
    // TEXT _ Ж^ °^ - 4 [^
    emit_text_word(TEXT_12, f);
    // --- WORD 0147 @ 002223 ---
// GENERATED/FROM-LST nakopl.lst:74 N_GEN 0085 КОМАНДА 17 24 12000 УИА
// ’12000’(М17)
// GENERATED/FROM-LST nakopl.lst:75 N_GEN 0086 КОМАНДА 00 010 3336  СЧ    D03454
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7641200000103336
    emit_word(W_0147, f);
    // --- WORD 0148 @ 002224 ---
// GENERATED/FROM-LST nakopl.lst:76 N_GEN 0087 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST nakopl.lst:77 N_GEN 0088 КОМАНДА 16 24 76002 УИА
// ’76002’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000072476002
    emit_word(W_0148, f);
    // --- WORD 0149 @ 002225 ---
// GENERATED/FROM-LST nakopl.lst:78 N_GEN 0089 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    // TEXT _ 0^ _ 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: G02344 ===
    // --- WORD 0150 @ 002226 ---
// GENERATED/FROM-LST nakopl.lst:82 N_GEN 0090 КОМАНДА 17 000 0000 G02344 ЗП
// (М17)
// GENERATED/FROM-LST nakopl.lst:83 N_GEN 0091 КОМАНДА 16 37 02226 ЦИКЛ
// G02344(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073702226
    emit_word(W_0150, f);
    // === SECTION: G02345 ===
    // --- WORD 0151 @ 002227 ---
// GENERATED/FROM-LST nakopl.lst:84 N_GEN 0092 КОМАНДА 00 010 0000  G02345 СЧ
// GENERATED/FROM-LST nakopl.lst:85 N_GEN 0093 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000312
    // TEXT _ 0^ _ _ _ V^
    emit_text_word(TEXT_14, f);
    // --- WORD 0152 @ 002230 ---
// GENERATED/FROM-LST nakopl.lst:86 N_GEN 0094 КОМАНДА 00 000 0000  ЗП    ЕРS
// GENERATED/FROM-LST nakopl.lst:87 N_GEN 0095 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/N2 L: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000024700100301
    // TEXT _ _ З^ _ 0^ G^
    emit_text_word(TEXT_15, f);
    // --- WORD 0153 @ 002231 ---
// GENERATED/FROM-LST nakopl.lst:88 N_GEN 0096 КОМАНДА 00 013 3337  СЛЦ   D03455
// GENERATED/FROM-LST nakopl.lst:89 N_GEN 0097 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013333700000303
    emit_word(W_0153, f);
    // --- WORD 0154 @ 002232 ---
// GENERATED/FROM-LST nakopl.lst:90 N_GEN 0098 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/FROM-LST nakopl.lst:91 N_GEN 0099 КОМАНДА 00 000 0000  ЗП    ЗАПАСВ
// GENERATED/N2 L: +СБОР80/Е40=000062 +extra 20000
// GENERATED/N2 R: +СБОР80/ЗАПАСВ=000252 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012006200000252
    emit_word(W_0154, f);
    // --- WORD 0155 @ 002233 ---
// GENERATED/FROM-LST nakopl.lst:92 N_GEN 0100 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:93 N_GEN 0101 КОМАНДА 00 070 0000  Э70   ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700303
    emit_word(W_0155, f);
    // --- WORD 0156 @ 002234 ---
// GENERATED/FROM-LST nakopl.lst:94 N_GEN 0102 КОМАНДА 17 24 06000 УИА
// ’6000’(М17)
// GENERATED/FROM-LST nakopl.lst:95 N_GEN 0103 КОМАНДА 16 31 0000 ПВ ПРЛИСТ(М16)
// GENERATED/N2 R: +СБОР80/ПРЛИСТ=001555 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640600073101555
    emit_word(W_0156, f);
    // --- WORD 0157 @ 002235 ---
// GENERATED/FROM-LST nakopl.lst:96 N_GEN 0104 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/FROM-LST nakopl.lst:97 N_GEN 0105 КОМАНДА 00 013 3340  СЛЦ   D03456
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100133340
    emit_word(W_0157, f);
    // --- WORD 0158 @ 002236 ---
// GENERATED/FROM-LST nakopl.lst:98 N_GEN 0106 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/FROM-LST nakopl.lst:99 N_GEN 0107 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030300120062
    emit_word(W_0158, f);
    // --- WORD 0159 @ 002237 ---
// GENERATED/FROM-LST nakopl.lst:100 N_GEN 0108 КОМАНДА 00 000 0000 ЗП ЗАПКВУ
// GENERATED/FROM-LST nakopl.lst:101 N_GEN 0109 КОМАНДА 00 070 0000  Э70   ИСО91
// GENERATED/N2 L: +СБОР80/ЗАПКВУ=000254 +extra 00000
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025400700303
    emit_word(W_0159, f);
    // --- WORD 0160 @ 002240 ---
// GENERATED/FROM-LST nakopl.lst:102 N_GEN 0110 КОМАНДА 17 24 66000 УИА
// ’66000’(М17)
// GENERATED/FROM-LST nakopl.lst:103 N_GEN 0111 КОМАНДА 16 31 0000 ПВ
// ПРЛИСТ(М16)
// GENERATED/N2 R: +СБОР80/ПРЛИСТ=001555 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7646600073101555
    emit_word(W_0160, f);
    // --- WORD 0161 @ 002241 ---
// GENERATED/FROM-LST nakopl.lst:104 N_GEN 0112 КОМАНДА 13 24 44000 УИА
// ’44000’(М13)
// GENERATED/FROM-LST nakopl.lst:105 N_GEN 0113 КОМАНДА 10 24 34000 УИА
// ’34000’(М10)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5644400042434000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 002242 ---
// GENERATED/FROM-LST nakopl.lst:106 N_GEN 0114 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nakopl.lst:107 N_GEN 0115 КОМАНДА 00 000 0000  ЗП    ДЧАС
// GENERATED/N2 R: +СБОР80/ДЧАС=000241 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000241
    emit_word(W_0162, f);
    // --- WORD 0163 @ 002243 ---
// GENERATED/FROM-LST nakopl.lst:108 N_GEN 0116 КОМАНДА 01 24 14000 УИА
// ’14000’(М1)
// GENERATED/FROM-LST nakopl.lst:109 N_GEN 0117 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0641400004100000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 002244 ---
// GENERATED/FROM-LST nakopl.lst:110 N_GEN 0118 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST nakopl.lst:111 N_GEN 0119 КОМАНДА 00 011 3341 И D03457
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000113341
    emit_word(W_0164, f);
    // --- WORD 0165 @ 002245 ---
// GENERATED/FROM-LST nakopl.lst:112 N_GEN 0120 КОМАНДА 00 000 0000  ЗП    ДАТА
// GENERATED/FROM-LST nakopl.lst:113 N_GEN 0121 КОМАНДА 00 000 0000  ЗП    ДАТА1
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/N2 R: +СБОР80/ДАТА1=000274 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000024000000274
    emit_word(W_0165, f);
    // --- WORD 0166 @ 002246 ---
// GENERATED/FROM-LST nakopl.lst:114 N_GEN 0122 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/N2 L: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000031202200000
    emit_word(W_0166, f);
    // === SECTION: G02365 ===
    // --- WORD 0167 @ 002247 ---
// GENERATED/FROM-LST nakopl.lst:116 N_GEN 0123 КОМАНДА 17 24 34000 G02365 УИА
// ’34000’(М17)
// GENERATED/FROM-LST nakopl.lst:117 N_GEN 0124 КОМАНДА 16 24 70001 УИА
// ’70001’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7643400072470001
    emit_word(W_0167, f);
    // --- WORD 0168 @ 002250 ---
// GENERATED/FROM-LST nakopl.lst:118 N_GEN 0125 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0168, f);
    // === SECTION: G02367 ===
    // --- WORD 0169 @ 002251 ---
// GENERATED/FROM-LST nakopl.lst:120 N_GEN 0126 КОМАНДА 17 000 0000 G02367 ЗП
// (М17)
// GENERATED/FROM-LST nakopl.lst:121 N_GEN 0127 КОМАНДА 16 37 02251 ЦИКЛ
// G02367(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073702251
    emit_word(W_0169, f);
    // === SECTION: G02370 ===
    // --- WORD 0170 @ 002252 ---
// GENERATED/FROM-LST nakopl.lst:122 N_GEN 0128 КОМАНДА 00 010 0000 G02370 СЧ
// ДАТА
// GENERATED/FROM-LST nakopl.lst:123 N_GEN 0129 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024000360104
    emit_word(W_0170, f);
    // --- WORD 0171 @ 002253 ---
// GENERATED/FROM-LST nakopl.lst:124 N_GEN 0130 КОМАНДА 00 011 0000  И     Е1
// GENERATED/FROM-LST nakopl.lst:125 N_GEN 0131 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 10000
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011013100150052
    emit_word(W_0171, f);
    // --- WORD 0172 @ 002254 ---
// GENERATED/FROM-LST nakopl.lst:126 N_GEN 0132 КОМАНДА 00 017 3342 УМН D03460
// GENERATED/FROM-LST nakopl.lst:127 N_GEN 0133 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017334200310100
    emit_word(W_0172, f);
    // --- WORD 0173 @ 002255 ---
// GENERATED/FROM-LST nakopl.lst:128 N_GEN 0134 КОМАНДА 00 013 0000  СЛЦ   ДАТА
// GENERATED/FROM-LST nakopl.lst:129 N_GEN 0135 КОМАНДА 00 011 3343 И D03461
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013024000113343
    emit_word(W_0173, f);
    // --- WORD 0174 @ 002256 ---
// GENERATED/FROM-LST nakopl.lst:130 N_GEN 0136 КОМАНДА 00 000 0000  ЗП    МЕСЯЦ
// GENERATED/FROM-LST nakopl.lst:131 N_GEN 0137 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/N2 L: +СБОР80/МЕСЯЦ=000311 +extra 00000
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000031100100301
    emit_word(W_0174, f);
    // --- WORD 0175 @ 002257 ---
// GENERATED/FROM-LST nakopl.lst:132 N_GEN 0138 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST nakopl.lst:133 N_GEN 0139 КОМАНДА 00 013 3344 СЛЦ D03462
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600133344
    emit_word(W_0175, f);
    // --- WORD 0176 @ 002260 ---
// GENERATED/FROM-LST nakopl.lst:134 N_GEN 0140 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/FROM-LST nakopl.lst:135 N_GEN 0141 КОМАНДА 00 010 0000  СЧ    МЕСЯЦ
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/N2 R: +СБОР80/МЕСЯЦ=000311 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030300100311
    emit_word(W_0176, f);
    // --- WORD 0177 @ 002261 ---
// GENERATED/FROM-LST nakopl.lst:136 N_GEN 0142 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/FROM-LST nakopl.lst:137 N_GEN 0143 КОМАНДА 00 015 0000  ИЛИ   С640
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 50000
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005013100150166
    emit_word(W_0177, f);
    // --- WORD 0178 @ 002262 ---
// GENERATED/FROM-LST nakopl.lst:138 N_GEN 0144 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST nakopl.lst:139 N_GEN 0145 КОМАНДА 00 016 3345 ДЕЛ D03463
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000163345
    emit_word(W_0178, f);
    // --- WORD 0179 @ 002263 ---
// GENERATED/FROM-LST nakopl.lst:140 N_GEN 0146 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST nakopl.lst:141 N_GEN 0147 КОМАНДА 00 004 0000  СЛ    С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_0179, f);
    // --- WORD 0180 @ 002264 ---
// GENERATED/FROM-LST nakopl.lst:142 N_GEN 0148 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST nakopl.lst:143 N_GEN 0149 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 L: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015700000265
    emit_word(W_0180, f);
    // --- WORD 0181 @ 002265 ---
// GENERATED/FROM-LST nakopl.lst:146 N_GEN 0150 КОМАНДА 00 013 0000  СЛЦ   ИСО91
// GENERATED/FROM-LST nakopl.lst:147 N_GEN 0151 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 30000
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013030300000303
    emit_word(W_0181, f);
    // --- WORD 0182 @ 002266 ---
// GENERATED/FROM-LST nakopl.lst:148 N_GEN 0152 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/FROM-LST nakopl.lst:149 N_GEN 0153 КОМАНДА 00 000 0000  ЗП    ЗАПАС
// GENERATED/N2 L: +СБОР80/Е40=000062 +extra 20000
// GENERATED/N2 R: +СБОР80/ЗАПАС=000251 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012006200000251
    emit_word(W_0182, f);
    // --- WORD 0183 @ 002267 ---
// GENERATED/FROM-LST nakopl.lst:150 N_GEN 0154 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:151 N_GEN 0155 КОМАНДА 00 070 0000  Э70   ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700303
    emit_word(W_0183, f);
    // --- WORD 0184 @ 002270 ---
// GENERATED/FROM-LST nakopl.lst:152 N_GEN 0156 КОМАНДА 17 24 10000 УИА
// ’10000’(М17)
// GENERATED/FROM-LST nakopl.lst:153 N_GEN 0157 КОМАНДА 16 31 0000 ПВ
// ПРЛИСТ(М16)
// GENERATED/N2 R: +СБОР80/ПРЛИСТ=001555 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7641000073101555
    emit_word(W_0184, f);
    // --- WORD 0185 @ 002271 ---
// GENERATED/FROM-LST nakopl.lst:154 N_GEN 0158 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakopl.lst:155 N_GEN 0159 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500150052
    emit_word(W_0185, f);
    // --- WORD 0186 @ 002272 ---
// GENERATED/FROM-LST nakopl.lst:156 N_GEN 0160 КОМАНДА 00 017 3346 УМН D03464
// GENERATED/FROM-LST nakopl.lst:157 N_GEN 0161 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017334600310100
    emit_word(W_0186, f);
    // --- WORD 0187 @ 002273 ---
// GENERATED/FROM-LST nakopl.lst:158 N_GEN 0162 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nakopl.lst:159 N_GEN 0163 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672500001
    emit_word(W_0187, f);
    // --- WORD 0188 @ 002274 ---
// GENERATED/FROM-LST nakopl.lst:160 N_GEN 0164 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST nakopl.lst:161 N_GEN 0165 КОМАНДА 00 006 0000  ВЧОБ  МЕСЯЦ
// GENERATED/N2 R: +СБОР80/МЕСЯЦ=000311 +extra 60000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600060311
    emit_word(W_0188, f);
    // --- WORD 0189 @ 002275 ---
// GENERATED/FROM-LST nakopl.lst:162 N_GEN 0166 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nakopl.lst:163 N_GEN 0167 КОМАНДА 00 000 0000  ЗП    АДРАС
// GENERATED/N2 R: +СБОР80/АДРАС=000253 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000000253
    emit_word(W_0189, f);
    // --- WORD 0190 @ 002276 ---
// GENERATED/FROM-LST nakopl.lst:164 N_GEN 0168 КОМАНДА 00 010 0000  СЧ    МЕСЯЦ
// GENERATED/FROM-LST nakopl.lst:165 N_GEN 0169 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/N2 L: +СБОР80/МЕСЯЦ=000311 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031100360076
    emit_word(W_0190, f);
    // --- WORD 0191 @ 002277 ---
// GENERATED/FROM-LST nakopl.lst:166 N_GEN 0170 КОМАНДА 00 013 0000  СЛЦ   ЗСТУ
// GENERATED/FROM-LST nakopl.lst:167 N_GEN 0171 КОМАНДА 00 000 0000  ЗП    ЗПСТУ
// GENERATED/N2 L: +СБОР80/ЗСТУ=000211 +extra 30000
// GENERATED/N2 R: +СБОР80/ЗПСТУ=000310 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013021100000310
    emit_word(W_0191, f);
    // --- WORD 0192 @ 002300 ---
// GENERATED/FROM-LST nakopl.lst:168 N_GEN 0172 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/FROM-LST nakopl.lst:169 N_GEN 0173 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100050131
    emit_word(W_0192, f);
    // --- WORD 0193 @ 002301 ---
// GENERATED/FROM-LST nakopl.lst:170 N_GEN 0174 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST nakopl.lst:171 N_GEN 0175 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015700360101
    emit_word(W_0193, f);
    // --- WORD 0194 @ 002302 ---
// GENERATED/FROM-LST nakopl.lst:172 N_GEN 0176 КОМАНДА 00 013 0000  СЛЦ   ЗПСТУ
// GENERATED/FROM-LST nakopl.lst:173 N_GEN 0177 КОМАНДА 00 000 0000  ЗП    ЗПСТУ
// GENERATED/N2 L: +СБОР80/ЗПСТУ=000310 +extra 30000
// GENERATED/N2 R: +СБОР80/ЗПСТУ=000310 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013031000000310
    emit_word(W_0194, f);
    // --- WORD 0195 @ 002303 ---
// GENERATED/FROM-LST nakopl.lst:174 N_GEN 0178 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/FROM-LST nakopl.lst:175 N_GEN 0179 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/N2 L: +СБОР80/Е40=000062 +extra 20000
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012006200000303
    emit_word(W_0195, f);
    // --- WORD 0196 @ 002304 ---
// GENERATED/FROM-LST nakopl.lst:176 N_GEN 0180 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:177 N_GEN 0181 КОМАНДА 00 070 0000  Э70   ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700303
    emit_word(W_0196, f);
    // --- WORD 0197 @ 002305 ---
// GENERATED/FROM-LST nakopl.lst:178 N_GEN 0182 КОМАНДА 00 110 4001 СЧ ’74001’
// GENERATED/FROM-LST nakopl.lst:179 N_GEN 0183 КОМАНДА 00 012 3347 НТЖ D03465
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110400100123347
    emit_word(W_0197, f);
    // --- WORD 0198 @ 002306 ---
// GENERATED/FROM-LST nakopl.lst:180 N_GEN 0184 КОМАНДА 00 26 02316 ПО G02434
// GENERATED/FROM-LST nakopl.lst:181 N_GEN 0185 КОМАНДА 00 010 3347 СЧ D03465
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260231600103347
    emit_word(W_0198, f);
    // --- WORD 0199 @ 002307 ---
// GENERATED/FROM-LST nakopl.lst:182 N_GEN 0186 КОМАНДА 00 100 4001 ЗП ’74001’
// GENERATED/FROM-LST nakopl.lst:183 N_GEN 0187 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/N2 R: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100400100100272
    emit_word(W_0199, f);
    // --- WORD 0200 @ 002310 ---
// GENERATED/FROM-LST nakopl.lst:184 N_GEN 0188 КОМАНДА 00 100 4000 ЗП ’74000’
// GENERATED/FROM-LST nakopl.lst:185 N_GEN 0189 КОМАНДА 16 24 76003 УИА
// ’76003’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100400072476003
    emit_word(W_0200, f);
    // --- WORD 0201 @ 002311 ---
// GENERATED/FROM-LST nakopl.lst:186 N_GEN 0190 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0201, f);
    // === SECTION: G02430 ===
    // --- WORD 0202 @ 002312 ---
// GENERATED/FROM-LST nakopl.lst:188 N_GEN 0191 КОМАНДА 16 100 5777 G02430 ЗП
// ’75777’(М16)
// GENERATED/FROM-LST nakopl.lst:189 N_GEN 0192 КОМАНДА 16 37 02312 ЦИКЛ
// G02430(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100577773702312
    emit_word(W_0202, f);
    // --- WORD 0203 @ 002313 ---
// GENERATED/FROM-LST nakopl.lst:190 N_GEN 0193 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/FROM-LST nakopl.lst:191 N_GEN 0194 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100050131
    emit_word(W_0203, f);
    // --- WORD 0204 @ 002314 ---
// GENERATED/FROM-LST nakopl.lst:192 N_GEN 0195 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST nakopl.lst:193 N_GEN 0196 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015700360101
    emit_word(W_0204, f);
    // --- WORD 0205 @ 002315 ---
// GENERATED/FROM-LST nakopl.lst:194 N_GEN 0197 КОМАНДА 00 100 5000 ЗП ’75000’
// GENERATED/FROM-LST nakopl.lst:195 N_GEN 0198 КОМАНДА 00 30 02323 ПБ G02441
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100500003002323
    emit_word(W_0205, f);
    // === SECTION: G02434 ===
    // --- WORD 0206 @ 002316 ---
// GENERATED/FROM-LST nakopl.lst:196 N_GEN 0199 КОМАНДА 00 010 0000 G02434 СЧ
// NЭВМ
// GENERATED/FROM-LST nakopl.lst:197 N_GEN 0200 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100050131
    emit_word(W_0206, f);
    // --- WORD 0207 @ 002317 ---
// GENERATED/FROM-LST nakopl.lst:198 N_GEN 0201 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST nakopl.lst:199 N_GEN 0202 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015700360101
    emit_word(W_0207, f);
    // --- WORD 0208 @ 002320 ---
// GENERATED/FROM-LST nakopl.lst:200 N_GEN 0203 КОМАНДА 00 112 5000 НТЖ ’75000’
// GENERATED/FROM-LST nakopl.lst:201 N_GEN 0204 КОМАНДА 00 26 02323 ПО G02441
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112500002602323
    emit_word(W_0208, f);
    // --- WORD 0209 @ 002321 ---
// GENERATED/FROM-LST nakopl.lst:202 N_GEN 0205 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:203 N_GEN 0206 КОМАНДА 00 064 0000  Э64   ВЫЗЯР
// GENERATED/N2 R: +СБОР80/ВЫЗЯР=001160 +extra 40000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641160
    emit_word(W_0209, f);
    // --- WORD 0210 @ 002322 ---
// GENERATED/FROM-LST nakopl.lst:204 N_GEN 0207 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:205 N_GEN 0208 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0210, f);
    // === SECTION: G02441 ===
    // --- WORD 0211 @ 002323 ---
// GENERATED/FROM-LST nakopl.lst:206 N_GEN 0209 КОМАНДА 00 010 0000 G02441 СЧ
// ДАТА
// GENERATED/FROM-LST nakopl.lst:207 N_GEN 0210 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024000360111
    emit_word(W_0211, f);
    // --- WORD 0212 @ 002324 ---
// GENERATED/FROM-LST nakopl.lst:208 N_GEN 0211 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/FROM-LST nakopl.lst:211 N_GEN 0212 КОМАНДА 00 017 3342 УМН D03460
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015005200173342
    emit_word(W_0212, f);
    // --- WORD 0213 @ 002325 ---
// GENERATED/FROM-LST nakopl.lst:212 N_GEN 0213 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST nakopl.lst:213 N_GEN 0214 КОМАНДА 00 000 0000  ЗП    ДАТА8
// GENERATED/N2 R: +СБОР80/ДАТА8=000275 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031010000000275
    emit_word(W_0213, f);
    // --- WORD 0214 @ 002326 ---
// GENERATED/FROM-LST nakopl.lst:214 N_GEN 0215 КОМАНДА 00 010 0000  СЧ    ДАТА
// GENERATED/FROM-LST nakopl.lst:215 N_GEN 0216 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024000360105
    emit_word(W_0214, f);
    // --- WORD 0215 @ 002327 ---
// GENERATED/FROM-LST nakopl.lst:216 N_GEN 0217 КОМАНДА 00 011 3343 И D03461
// GENERATED/FROM-LST nakopl.lst:217 N_GEN 0218 КОМАНДА 00 013 0000  СЛЦ   ДАТА8
// GENERATED/N2 R: +СБОР80/ДАТА8=000275 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011334300130275
    emit_word(W_0215, f);
    // --- WORD 0216 @ 002330 ---
// GENERATED/FROM-LST nakopl.lst:218 N_GEN 0219 КОМАНДА 00 000 0000  ЗП    ДАТА8
// GENERATED/FROM-LST nakopl.lst:219 N_GEN 0220 КОМАНДА 00 010 0000  СЧ    МЕСЯЦ
// GENERATED/N2 L: +СБОР80/ДАТА8=000275 +extra 00000
// GENERATED/N2 R: +СБОР80/МЕСЯЦ=000311 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027500100311
    emit_word(W_0216, f);
    // --- WORD 0217 @ 002331 ---
// GENERATED/FROM-LST nakopl.lst:220 N_GEN 0221 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST nakopl.lst:221 N_GEN 0222 КОМАНДА 00 013 0000  СЛЦ   ДАТА8
// GENERATED/N2 R: +СБОР80/ДАТА8=000275 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007300130275
    emit_word(W_0217, f);
    // --- WORD 0218 @ 002332 ---
// GENERATED/FROM-LST nakopl.lst:222 N_GEN 0223 КОМАНДА 00 005 0000  ВЧ    Е6
// GENERATED/FROM-LST nakopl.lst:223 N_GEN 0224 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +СБОР80/Е6=000124 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005012400400003
    emit_word(W_0218, f);
    // --- WORD 0219 @ 002333 ---
// GENERATED/FROM-LST nakopl.lst:224 N_GEN 0225 КОМАНДА 03 25 12000 СЛИА
// ’12000’(М3)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1651200002200000
    emit_word(W_0219, f);
    // === SECTION: G02452 ===
    // --- WORD 0220 @ 002334 ---
// GENERATED/FROM-LST nakopl.lst:226 N_GEN 0226 КОМАНДА 17 24 77777 G02452 УИА
// -1(М17)
// GENERATED/FROM-LST nakopl.lst:227 N_GEN 0227 КОМАНДА 03 044 0007 УИИ М7(М3)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647777714440007
    emit_word(W_0220, f);
    // --- WORD 0221 @ 002335 ---
// GENERATED/FROM-LST nakopl.lst:228 N_GEN 0228 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000502200000
    emit_word(W_0221, f);
    // === SECTION: G02454 ===
    // --- WORD 0222 @ 002336 ---
// GENERATED/FROM-LST nakopl.lst:230 N_GEN 0229 КОМАНДА 16 24 77772 G02454 УИА
// -6(М16)
// GENERATED/FROM-LST nakopl.lst:231 N_GEN 0230 КОМАНДА 07 010 0000  СЧ    (М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777234100000
    emit_word(W_0222, f);
    // === SECTION: G02455 ===
    // --- WORD 0223 @ 002337 ---
// GENERATED/FROM-LST nakopl.lst:232 N_GEN 0231 КОМАНДА 05 013 0063 G02455 СЛЦ
// 51(М5)
// GENERATED/FROM-LST nakopl.lst:233 N_GEN 0232 КОМАНДА 05 25 00005  СЛИА  5(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2413006326500005
    emit_word(W_0223, f);
    // --- WORD 0224 @ 002340 ---
// GENERATED/FROM-LST nakopl.lst:234 N_GEN 0233 КОМАНДА 16 37 02337 ЦИКЛ
// G02455(М16)
// GENERATED/FROM-LST nakopl.lst:235 N_GEN 0234 КОМАНДА 00 011 0000  И     Е30П1
// GENERATED/N2 R: +СБОР80/Е30П1=000161 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370233700110161
    emit_word(W_0224, f);
    // --- WORD 0225 @ 002341 ---
// GENERATED/FROM-LST nakopl.lst:236 N_GEN 0235 КОМАНДА 07 000 0000  ЗП    (М7)
// GENERATED/FROM-LST nakopl.lst:237 N_GEN 0236 КОМАНДА 07 25 00620 СЛИА
// ’620’(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400000036500620
    emit_word(W_0225, f);
    // --- WORD 0226 @ 002342 ---
// GENERATED/FROM-LST nakopl.lst:238 N_GEN 0237 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST nakopl.lst:239 N_GEN 0238 КОМАНДА 05 25 77777 СЛИА -1(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000526577777
    emit_word(W_0226, f);
    // --- WORD 0227 @ 002343 ---
// GENERATED/FROM-LST nakopl.lst:240 N_GEN 0239 КОМАНДА 17 37 02336 ЦИКЛ
// G02454(М17)
// GENERATED/FROM-LST nakopl.lst:241 N_GEN 0240 КОМАНДА 01 010 0013 СЧ 11(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7770233604100013
    emit_word(W_0227, f);
    // --- WORD 0228 @ 002344 ---
// GENERATED/FROM-LST nakopl.lst:242 N_GEN 0241 КОМАНДА 04 113 4003 СЛЦ
// ’74003’(М4)
// GENERATED/FROM-LST nakopl.lst:243 N_GEN 0242 КОМАНДА 04 100 4003 ЗП
// ’74003’(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2113400321004003
    emit_word(W_0228, f);
    // --- WORD 0229 @ 002345 ---
// GENERATED/FROM-LST nakopl.lst:244 N_GEN 0243 КОМАНДА 01 010 0014 СЧ 12(М1)
// GENERATED/FROM-LST nakopl.lst:245 N_GEN 0244 КОМАНДА 04 113 4004 СЛЦ
// ’74004’(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410001421134004
    emit_word(W_0229, f);
    // --- WORD 0230 @ 002346 ---
// GENERATED/FROM-LST nakopl.lst:246 N_GEN 0245 КОМАНДА 04 100 4004 ЗП
// ’74004’(М4)
// GENERATED/FROM-LST nakopl.lst:247 N_GEN 0246 КОМАНДА 01 010 0017 СЧ 15(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2100400404100017
    emit_word(W_0230, f);
    // --- WORD 0231 @ 002347 ---
// GENERATED/FROM-LST nakopl.lst:248 N_GEN 0247 КОМАНДА 04 113 4005 СЛЦ
// ’74005’(М4)
// GENERATED/FROM-LST nakopl.lst:249 N_GEN 0248 КОМАНДА 04 100 4005 ЗП
// ’74005’(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2113400521004005
    emit_word(W_0231, f);
    // --- WORD 0232 @ 002350 ---
// GENERATED/FROM-LST nakopl.lst:250 N_GEN 0249 КОМАНДА 01 010 0060 СЧ ’60’(М1)
// GENERATED/FROM-LST nakopl.lst:251 N_GEN 0250 КОМАНДА 04 113 4006 СЛЦ
// ’74006’(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410006021134006
    emit_word(W_0232, f);
    // --- WORD 0233 @ 002351 ---
// GENERATED/FROM-LST nakopl.lst:252 N_GEN 0251 КОМАНДА 04 100 4006 ЗП
// ’74006’(М4)
// GENERATED/FROM-LST nakopl.lst:253 N_GEN 0252 КОМАНДА 01 010 0061 СЧ ’61’(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2100400604100061
    emit_word(W_0233, f);
    // --- WORD 0234 @ 002352 ---
// GENERATED/FROM-LST nakopl.lst:254 N_GEN 0253 КОМАНДА 04 113 4007 СЛЦ
// ’74007’(М4)
// GENERATED/FROM-LST nakopl.lst:255 N_GEN 0254 КОМАНДА 04 100 4007 ЗП
// ’74007’(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2113400721004007
    emit_word(W_0234, f);
    // --- WORD 0235 @ 002353 ---
// GENERATED/FROM-LST nakopl.lst:256 N_GEN 0255 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST nakopl.lst:257 N_GEN 0256 КОМАНДА 04 044 0007 УИИ М7(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000520440007
    emit_word(W_0235, f);
    // --- WORD 0236 @ 002354 ---
// GENERATED/FROM-LST nakopl.lst:258 N_GEN 0257 КОМАНДА 16 24 77772 УИА -6(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777202200000
    emit_word(W_0236, f);
    // === SECTION: G02470 ===
    // --- WORD 0237 @ 002355 ---
// GENERATED/FROM-LST nakopl.lst:260 N_GEN 0258 КОМАНДА 05 010 0062 G02470 СЧ
// ’62’(М5)
// GENERATED/FROM-LST nakopl.lst:261 N_GEN 0259 КОМАНДА 00 011 0000  И     Е47П1
// GENERATED/N2 R: +СБОР80/Е47П1=000155 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410006200110155
    emit_word(W_0237, f);
    // --- WORD 0238 @ 002356 ---
// GENERATED/FROM-LST nakopl.lst:271 N_GEN 0269 КОМАНДА 05 000 0062 ЗП ’62’(М5)
// GENERATED/FROM-LST nakopl.lst:272 N_GEN 0270 КОМАНДА 05 25 00005  СЛИА  5(М5)
// COMMENT-SOURCE nakopl.be:234 рзб	РАЗБОР
// COMMENT-SOURCE nakopl.be:235 слц	'74700'(М7)
// COMMENT-SOURCE nakopl.be:236 зп	'74700'(М7)
// COMMENT-SOURCE nakopl.be:237 сч	32(М5)
// COMMENT-SOURCE nakopl.be:238 сда	64-24
// COMMENT-SOURCE nakopl.be:239 рзб	РАЗБОР
// COMMENT-SOURCE nakopl.be:240 слц	'74701'(М7)
// COMMENT-SOURCE nakopl.be:241 зп	'74701'(М7)
// COMMENT-SOURCE nakopl.be:242 слиа	2(М7)
// PROVENANCE lst-code PROVED  OBJECT 2400006226500005
    emit_word(W_0238, f);
    // --- WORD 0239 @ 002357 ---
// GENERATED/FROM-LST nakopl.lst:273 N_GEN 0271 КОМАНДА 16 37 02355 ЦИКЛ
// G02470(М16)
// GENERATED/FROM-LST nakopl.lst:276 N_GEN 0272 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370235504440005
    emit_word(W_0239, f);
    // --- WORD 0240 @ 002360 ---
// GENERATED/FROM-LST nakopl.lst:278 N_GEN 0274 КОМАНДА 16 24 77731 УИА -39(М16)
// COMMENT-SOURCE nakopl.be:247 уии	М7(М4)
// PROVENANCE lst-code PROVED  OBJECT 7247773102200000
    emit_word(W_0240, f);
    // === SECTION: G02500 ===
    // --- WORD 0241 @ 002361 ---
// GENERATED/FROM-LST nakopl.lst:280 N_GEN 0275 КОМАНДА 05 010 0062 G02500 СЧ
// 50(М5)
// GENERATED/FROM-LST nakopl.lst:281 N_GEN 0276 КОМАНДА 07 113 4010 СЛЦ
// ’74010’(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410006235134010
    emit_word(W_0241, f);
    // --- WORD 0242 @ 002362 ---
// GENERATED/FROM-LST nakopl.lst:282 N_GEN 0277 КОМАНДА 07 100 4010 ЗП
// ’74010’(М7)
// GENERATED/FROM-LST nakopl.lst:283 N_GEN 0278 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3500401026500001
    emit_word(W_0242, f);
    // --- WORD 0243 @ 002363 ---
// GENERATED/FROM-LST nakopl.lst:284 N_GEN 0279 КОМАНДА 07 25 00001  СЛИА  1(М7)
// GENERATED/FROM-LST nakopl.lst:285 N_GEN 0280 КОМАНДА 16 37 02361 ЦИКЛ
// G02500(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650000173702361
    emit_word(W_0243, f);
    // --- WORD 0244 @ 002364 ---
// GENERATED/FROM-LST nakopl.lst:286 N_GEN 0281 КОМАНДА 06 24 00060 УИА 48(М6)
// GENERATED/FROM-LST nakopl.lst:287 N_GEN 0282 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240006004440005
    emit_word(W_0244, f);
    // --- WORD 0245 @ 002365 ---
// GENERATED/FROM-LST nakopl.lst:288 N_GEN 0283 КОМАНДА 04 044 0007 УИИ М7(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044000702200000
    emit_word(W_0245, f);
    // === SECTION: G02510 ===
    // --- WORD 0246 @ 002366 ---
// GENERATED/FROM-LST nakopl.lst:290 N_GEN 0284 КОМАНДА 16 24 77771 G02510 УИА
// -7(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777102200000
    emit_word(W_0246, f);
    // === SECTION: G02511 ===
    // --- WORD 0247 @ 002367 ---
// GENERATED/FROM-LST nakopl.lst:292 N_GEN 0285 КОМАНДА 05 010 0003 G02511 СЧ
// 3(М5)
// GENERATED/FROM-LST nakopl.lst:293 N_GEN 0286 КОМАНДА 06 036 0050 СДА
// 64-24(М6)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000330360050
    emit_word(W_0247, f);
    // --- WORD 0248 @ 002370 ---
// GENERATED/FROM-LST nakopl.lst:294 N_GEN 0287 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nakopl.lst:295 N_GEN 0288 КОМАНДА 07 113 4060 СЛЦ
// ’74060’(М7)
// GENERATED/N2 L: +СБОР80/Е24П1=000162 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016235134060
    emit_word(W_0248, f);
    // --- WORD 0249 @ 002371 ---
// GENERATED/FROM-LST nakopl.lst:296 N_GEN 0289 КОМАНДА 07 100 4060 ЗП
// ’74060’(М7)
// GENERATED/FROM-LST nakopl.lst:297 N_GEN 0290 КОМАНДА 07 25 00001  СЛИА  1(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3500406036500001
    emit_word(W_0249, f);
    // --- WORD 0250 @ 002372 ---
// GENERATED/FROM-LST nakopl.lst:298 N_GEN 0291 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST nakopl.lst:299 N_GEN 0292 КОМАНДА 16 37 02367 ЦИКЛ
// G02511(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000173702367
    emit_word(W_0250, f);
    // --- WORD 0251 @ 002373 ---
// GENERATED/FROM-LST nakopl.lst:300 N_GEN 0293 КОМАНДА 06 25 77750 СЛИА -24(М6)
// GENERATED/FROM-LST nakopl.lst:301 N_GEN 0294 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257775004440005
    emit_word(W_0251, f);
    // --- WORD 0252 @ 002374 ---
// GENERATED/FROM-LST nakopl.lst:302 N_GEN 0295 КОМАНДА 06 35 02366 ПИНО
// G02510(М6)
// GENERATED/FROM-LST nakopl.lst:303 N_GEN 0296 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3350236604440005
    emit_word(W_0252, f);
    // --- WORD 0253 @ 002375 ---
// GENERATED/FROM-LST nakopl.lst:304 N_GEN 0297 КОМАНДА 16 24 77741 УИА -31(М16)
// GENERATED/FROM-LST nakopl.lst:305 N_GEN 0298 КОМАНДА 04 044 0007 УИИ М7(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247774120440007
    emit_word(W_0253, f);
    // === SECTION: G02516 ===
    // --- WORD 0254 @ 002376 ---
// GENERATED/FROM-LST nakopl.lst:306 N_GEN 0299 КОМАНДА 05 010 0020 G02516 СЧ
// 16(М5)
// GENERATED/FROM-LST nakopl.lst:307 N_GEN 0300 КОМАНДА 00 011 3350 И D03350
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410002000113350
    emit_word(W_0254, f);
    // --- WORD 0255 @ 002377 ---
// GENERATED/FROM-LST nakopl.lst:308 N_GEN 0301 КОМАНДА 07 113 4100 СЛЦ
// ’74100’(М7)
// GENERATED/FROM-LST nakopl.lst:309 N_GEN 0302 КОМАНДА 07 100 4100 ЗП
// ’74100’(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3513410035004100
    emit_word(W_0255, f);
    // --- WORD 0256 @ 002400 ---
// GENERATED/FROM-LST nakopl.lst:310 N_GEN 0303 КОМАНДА 05 010 0020 СЧ 16(М5)
// GENERATED/FROM-LST nakopl.lst:311 N_GEN 0304 КОМАНДА 00 011 3351 И D03351
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410002000113351
    emit_word(W_0256, f);
    // --- WORD 0257 @ 002401 ---
// GENERATED/FROM-LST nakopl.lst:312 N_GEN 0305 КОМАНДА 07 115 4700 ИЛИ
// ’74700’(М7)
// GENERATED/FROM-LST nakopl.lst:313 N_GEN 0306 КОМАНДА 07 100 4700 ЗП
// ’74700’(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3515470035004700
    emit_word(W_0257, f);
    // --- WORD 0258 @ 002402 ---
// GENERATED/FROM-LST nakopl.lst:314 N_GEN 0307 КОМАНДА 07 25 00001  СЛИА  1(М7)
// GENERATED/FROM-LST nakopl.lst:315 N_GEN 0308 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650000126500001
    emit_word(W_0258, f);
    // --- WORD 0259 @ 002403 ---
// GENERATED/FROM-LST nakopl.lst:316 N_GEN 0309 КОМАНДА 16 37 02376 ЦИКЛ
// G02516(М16)
// GENERATED/FROM-LST nakopl.lst:317 N_GEN 0310 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370237604440005
    emit_word(W_0259, f);
    // --- WORD 0260 @ 002404 ---
// GENERATED/FROM-LST nakopl.lst:318 N_GEN 0311 КОМАНДА 00 010 0000  СЧ    МЕСЯЦ
// GENERATED/FROM-LST nakopl.lst:319 N_GEN 0312 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +СБОР80/МЕСЯЦ=000311 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031100400016
    emit_word(W_0260, f);
    // --- WORD 0261 @ 002405 ---
// GENERATED/FROM-LST nakopl.lst:320 N_GEN 0313 КОМАНДА 05 010 0531 СЧ ’531’(М5)
// GENERATED/FROM-LST nakopl.lst:321 N_GEN 0314 КОМАНДА 16 013 7477 СЛЦ
// ’7477’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410053170137477
    emit_word(W_0261, f);
    // --- WORD 0262 @ 002406 ---
// GENERATED/FROM-LST nakopl.lst:322 N_GEN 0315 КОМАНДА 16 000 7477 ЗП
// ’7477’(М16)
// GENERATED/FROM-LST nakopl.lst:323 N_GEN 0316 КОМАНДА 00 010 0000  СЧ    МЕСЯЦ
// GENERATED/N2 R: +СБОР80/МЕСЯЦ=000311 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000747700100311
    emit_word(W_0262, f);
    // --- WORD 0263 @ 002407 ---
// GENERATED/FROM-LST nakopl.lst:324 N_GEN 0317 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/FROM-LST nakopl.lst:325 N_GEN 0318 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005013100400006
    emit_word(W_0263, f);
    // --- WORD 0264 @ 002410 ---
// GENERATED/FROM-LST nakopl.lst:326 N_GEN 0319 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST nakopl.lst:327 N_GEN 0320 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007200400015
    emit_word(W_0264, f);
    // --- WORD 0265 @ 002411 ---
// GENERATED/FROM-LST nakopl.lst:328 N_GEN 0321 КОМАНДА 15 25 06000 СЛИА
// ’6000’(М15)
// GENERATED/FROM-LST nakopl.lst:329 N_GEN 0322 КОМАНДА 05 25 00571 СЛИА
// ’571’(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650600026500571
    emit_word(W_0265, f);
    // --- WORD 0266 @ 002412 ---
// GENERATED/FROM-LST nakopl.lst:330 N_GEN 0323 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST nakopl.lst:331 N_GEN 0324 КОМАНДА 16 24 77701 УИА -63(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000072477701
    emit_word(W_0266, f);
    // === SECTION: G02531 ===
    // --- WORD 0267 @ 002413 ---
// GENERATED/FROM-LST nakopl.lst:332 N_GEN 0325 КОМАНДА 05 010 0000 G02531 СЧ
// (М5)
// GENERATED/FROM-LST nakopl.lst:333 N_GEN 0326 КОМАНДА 00 013 3352 СЛЦ D03466
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000133352
    emit_word(W_0267, f);
    // --- WORD 0268 @ 002414 ---
// GENERATED/FROM-LST nakopl.lst:334 N_GEN 0327 КОМАНДА 00 011 3353 И D03467
// GENERATED/FROM-LST nakopl.lst:335 N_GEN 0328 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011335300360105
    emit_word(W_0268, f);
    // --- WORD 0269 @ 002415 ---
// GENERATED/FROM-LST nakopl.lst:336 N_GEN 0329 КОМАНДА 15 013 0000  СЛЦ   (М15)
// GENERATED/FROM-LST nakopl.lst:337 N_GEN 0330 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6413000064000000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 002416 ---
// GENERATED/FROM-LST nakopl.lst:338 N_GEN 0331 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST nakopl.lst:341 N_GEN 0332 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000166500001
    emit_word(W_0270, f);
    // --- WORD 0271 @ 002417 ---
// GENERATED/FROM-LST nakopl.lst:342 N_GEN 0333 КОМАНДА 16 37 02413 ЦИКЛ
// G02531(М16)
// GENERATED/FROM-LST nakopl.lst:343 N_GEN 0334 КОМАНДА 07 35 02425 ПИНО
// G02543(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370241337502425
    emit_word(W_0271, f);
    // --- WORD 0272 @ 002420 ---
// GENERATED/FROM-LST nakopl.lst:344 N_GEN 0335 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST nakopl.lst:345 N_GEN 0336 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000600150052
    emit_word(W_0272, f);
    // --- WORD 0273 @ 002421 ---
// GENERATED/FROM-LST nakopl.lst:346 N_GEN 0337 КОМАНДА 00 017 3354 УМН D03470
// GENERATED/FROM-LST nakopl.lst:347 N_GEN 0338 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017335400310100
    emit_word(W_0273, f);
    // --- WORD 0274 @ 002422 ---
// GENERATED/FROM-LST nakopl.lst:348 N_GEN 0339 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST nakopl.lst:349 N_GEN 0340 КОМАНДА 15 25 67400 СЛИА
// ’67400’(М15)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001566567400
    emit_word(W_0274, f);
    // --- WORD 0275 @ 002423 ---
// GENERATED/FROM-LST nakopl.lst:350 N_GEN 0341 КОМАНДА 16 24 77772 УИА -6(М16)
// GENERATED/FROM-LST nakopl.lst:351 N_GEN 0342 КОМАНДА 07 24 00001  УИА   1(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777236400001
    emit_word(W_0275, f);
    // --- WORD 0276 @ 002424 ---
// GENERATED/FROM-LST nakopl.lst:352 N_GEN 0343 КОМАНДА 00 30 02413 ПБ G02531
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300241302200000
    emit_word(W_0276, f);
    // === SECTION: G02543 ===
    // --- WORD 0277 @ 002425 ---
// GENERATED/FROM-LST nakopl.lst:354 N_GEN 0344 КОМАНДА 01 044 0005 G02543 УИИ
// М5(М1)
// GENERATED/FROM-LST nakopl.lst:355 N_GEN 0345 КОМАНДА 05 25 00131 СЛИА
// ’131’(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000526500131
    emit_word(W_0277, f);
    // --- WORD 0278 @ 002426 ---
// GENERATED/FROM-LST nakopl.lst:356 N_GEN 0346 КОМАНДА 00 010 0000  СЧ    АДРАС
// GENERATED/FROM-LST nakopl.lst:357 N_GEN 0347 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +СБОР80/АДРАС=000253 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025300400015
    emit_word(W_0278, f);
    // --- WORD 0279 @ 002427 ---
// GENERATED/FROM-LST nakopl.lst:358 N_GEN 0348 КОМАНДА 15 25 10001 СЛИА
// ’10001’(М15)
// GENERATED/FROM-LST nakopl.lst:359 N_GEN 0349 КОМАНДА 07 24 77402 УИА
// ’77402’(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6651000136477402
    emit_word(W_0279, f);
    // --- WORD 0280 @ 002430 ---
// GENERATED/FROM-LST nakopl.lst:360 N_GEN 0350 КОМАНДА 14 24 11400 УИА
// ’11400’(М14)
// GENERATED/FROM-LST nakopl.lst:361 N_GEN 0351 КОМАНДА 16 31 0000 ПВ
// НАКТЕР(М16)
// GENERATED/N2 R: +СБОР80/НАКТЕР=001416 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6241140073101416
    emit_word(W_0280, f);
    // --- WORD 0281 @ 002431 ---
// GENERATED/FROM-LST nakopl.lst:362 N_GEN 0352 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST nakopl.lst:363 N_GEN 0353 КОМАНДА 05 25 00535 СЛИА
// ’535’(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000526500535
    emit_word(W_0281, f);
    // --- WORD 0282 @ 002432 ---
// GENERATED/FROM-LST nakopl.lst:364 N_GEN 0354 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST nakopl.lst:365 N_GEN 0355 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000600150052
    emit_word(W_0282, f);
    // --- WORD 0283 @ 002433 ---
// GENERATED/FROM-LST nakopl.lst:366 N_GEN 0356 КОМАНДА 00 017 3355 УМН D03471
// GENERATED/FROM-LST nakopl.lst:367 N_GEN 0357 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017335500310100
    emit_word(W_0283, f);
    // --- WORD 0284 @ 002434 ---
// GENERATED/FROM-LST nakopl.lst:368 N_GEN 0358 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST nakopl.lst:369 N_GEN 0359 КОМАНДА 15 25 66000 СЛИА
// ’66000’(М15)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001566566000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 002435 ---
// GENERATED/FROM-LST nakopl.lst:370 N_GEN 0360 КОМАНДА 14 24 67100 УИА
// ’67100’(М14)
// GENERATED/FROM-LST nakopl.lst:371 N_GEN 0361 КОМАНДА 07 24 77745 УИА -27(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6246710036477745
    emit_word(W_0285, f);
    // --- WORD 0286 @ 002436 ---
// GENERATED/FROM-LST nakopl.lst:372 N_GEN 0362 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:373 N_GEN 0363 КОМАНДА 16 31 0000 ПВ
// НАКТЕР(М16)
// GENERATED/N2 R: +СБОР80/НАКТЕР=001416 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101416
    emit_word(W_0286, f);
    // --- WORD 0287 @ 002437 ---
// GENERATED/FROM-LST nakopl.lst:374 N_GEN 0364 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST nakopl.lst:375 N_GEN 0365 КОМАНДА 05 25 00700 СЛИА
// ’700’(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000526500700
    emit_word(W_0287, f);
    // --- WORD 0288 @ 002440 ---
// GENERATED/FROM-LST nakopl.lst:376 N_GEN 0366 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST nakopl.lst:377 N_GEN 0367 КОМАНДА 00 011 3356 И D03472
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000113356
    emit_word(W_0288, f);
    // --- WORD 0289 @ 002441 ---
// GENERATED/FROM-LST nakopl.lst:378 N_GEN 0368 КОМАНДА 06 24 76701 УИА
// ’76701’(М6)
// GENERATED/FROM-LST nakopl.lst:379 N_GEN 0369 КОМАНДА 00 26 02444 ПО G02562
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247670102602444
    emit_word(W_0289, f);
    // --- WORD 0290 @ 002442 ---
// GENERATED/FROM-LST nakopl.lst:380 N_GEN 0370 КОМАНДА 00 006 3357 ВЧОБ D03473
// GENERATED/FROM-LST nakopl.lst:381 N_GEN 0371 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006335700400006
    emit_word(W_0290, f);
    // --- WORD 0291 @ 002443 ---
// GENERATED/FROM-LST nakopl.lst:382 N_GEN 0372 КОМАНДА 06 25 00001  СЛИА  1(М6)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000102200000
    emit_word(W_0291, f);
    // === SECTION: G02562 ===
    // --- WORD 0292 @ 002444 ---
// GENERATED/FROM-LST nakopl.lst:384 N_GEN 0373 КОМАНДА 05 010 0000 G02562 СЧ
// (М5)
// GENERATED/FROM-LST nakopl.lst:385 N_GEN 0374 КОМАНДА 00 26 02542 ПО G02660
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000002602542
    emit_word(W_0292, f);
    // --- WORD 0293 @ 002445 ---
// GENERATED/FROM-LST nakopl.lst:386 N_GEN 0375 КОМАНДА 00 012 0000 НТЖ РАЗКОД
// GENERATED/FROM-LST nakopl.lst:387 N_GEN 0376 КОМАНДА 00 26 02542 ПО G02660
// GENERATED/N2 L: +СБОР80/РАЗКОД=000217 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012021702602542
    emit_word(W_0293, f);
    // --- WORD 0294 @ 002446 ---
// GENERATED/FROM-LST nakopl.lst:388 N_GEN 0377 КОМАНДА 00 012 3360 НТЖ D03474
// GENERATED/FROM-LST nakopl.lst:389 N_GEN 0378 КОМАНДА 00 26 02542 ПО G02660
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012336002602542
    emit_word(W_0294, f);
    // --- WORD 0295 @ 002447 ---
// GENERATED/FROM-LST nakopl.lst:390 N_GEN 0379 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST nakopl.lst:391 N_GEN 0380 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360106
    emit_word(W_0295, f);
    // --- WORD 0296 @ 002450 ---
// GENERATED/FROM-LST nakopl.lst:392 N_GEN 0381 КОМАНДА 00 011 3350 И D03350
// GENERATED/FROM-LST nakopl.lst:393 N_GEN 0382 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011335000400012
    emit_word(W_0296, f);
    // --- WORD 0297 @ 002451 ---
// GENERATED/FROM-LST nakopl.lst:394 N_GEN 0383 КОМАНДА 10 045 0012 СЛИ М12(М10)
// GENERATED/FROM-LST nakopl.lst:395 N_GEN 0384 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4045001250100000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 002452 ---
// GENERATED/FROM-LST nakopl.lst:396 N_GEN 0385 КОМАНДА 00 27 02456 ПЕ G02574
// GENERATED/FROM-LST nakopl.lst:397 N_GEN 0386 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270245624100000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 002453 ---
// GENERATED/FROM-LST nakopl.lst:398 N_GEN 0387 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST nakopl.lst:399 N_GEN 0388 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005250000000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 002454 ---
// GENERATED/FROM-LST nakopl.lst:400 N_GEN 0389 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST nakopl.lst:401 N_GEN 0390 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000550150000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 002455 ---
// GENERATED/FROM-LST nakopl.lst:402 N_GEN 0391 КОМАНДА 00 30 02502 ПБ G02620
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300250202200000
    emit_word(W_0301, f);
    // === SECTION: G02574 ===
    // --- WORD 0302 @ 002456 ---
// GENERATED/FROM-LST nakopl.lst:406 N_GEN 0392 КОМАНДА 05 012 0000 G02574 НТЖ
// (М5)
// GENERATED/FROM-LST nakopl.lst:407 N_GEN 0393 КОМАНДА 00 011 3361 И D03361
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2412000000113361
    emit_word(W_0302, f);
    // --- WORD 0303 @ 002457 ---
// GENERATED/FROM-LST nakopl.lst:408 N_GEN 0394 КОМАНДА 00 26 02467 ПО G02605
// GENERATED/FROM-LST nakopl.lst:409 N_GEN 0395 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260246750100000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 002460 ---
// GENERATED/FROM-LST nakopl.lst:410 N_GEN 0396 КОМАНДА 00 011 3361 И D03361
// GENERATED/FROM-LST nakopl.lst:411 N_GEN 0397 КОМАНДА 00 012 0000  НТЖ   Е47
// GENERATED/N2 R: +СБОР80/Е47=000053 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011336100120053
    emit_word(W_0304, f);
    // --- WORD 0305 @ 002461 ---
// GENERATED/FROM-LST nakopl.lst:412 N_GEN 0398 КОМАНДА 00 26 02464 ПО G02602
// GENERATED/FROM-LST nakopl.lst:413 N_GEN 0399 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260246450100000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 002462 ---
// GENERATED/FROM-LST nakopl.lst:414 N_GEN 0400 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST nakopl.lst:415 N_GEN 0401 КОМАНДА 00 015 0000  ИЛИ   Е47
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/N2 R: +СБОР80/Е47=000053 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016500150053
    emit_word(W_0306, f);
    // --- WORD 0307 @ 002463 ---
// GENERATED/FROM-LST nakopl.lst:416 N_GEN 0402 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000002200000
    emit_word(W_0307, f);
    // === SECTION: G02602 ===
    // --- WORD 0308 @ 002464 ---
// GENERATED/FROM-LST nakopl.lst:418 N_GEN 0403 КОМАНДА 05 010 0000 G02602 СЧ
// (М5)
// GENERATED/FROM-LST nakopl.lst:419 N_GEN 0404 КОМАНДА 00 011 3362 И D03362
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000113362
    emit_word(W_0308, f);
    // --- WORD 0309 @ 002465 ---
// GENERATED/FROM-LST nakopl.lst:420 N_GEN 0405 КОМАНДА 00 012 3362 НТЖ D03362
// GENERATED/FROM-LST nakopl.lst:421 N_GEN 0406 КОМАНДА 00 26 02533 ПО G02651
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012336202602533
    emit_word(W_0309, f);
    // --- WORD 0310 @ 002466 ---
// GENERATED/FROM-LST nakopl.lst:422 N_GEN 0407 КОМАНДА 00 30 02542 ПБ G02660
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300254202200000
    emit_word(W_0310, f);
    // === SECTION: G02605 ===
    // --- WORD 0311 @ 002467 ---
// GENERATED/FROM-LST nakopl.lst:424 N_GEN 0408 КОМАНДА 12 010 0000 G02605 СЧ
// (М12)
// GENERATED/FROM-LST nakopl.lst:425 N_GEN 0409 КОМАНДА 00 011 0000 И Е30П16
// GENERATED/N2 R: +СБОР80/Е30П16=000152 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000000110152
    emit_word(W_0311, f);
    // --- WORD 0312 @ 002470 ---
// GENERATED/FROM-LST nakopl.lst:426 N_GEN 0410 КОМАНДА 00 26 02474 ПО G02612
// GENERATED/FROM-LST nakopl.lst:427 N_GEN 0411 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260247450100000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 002471 ---
// GENERATED/FROM-LST nakopl.lst:428 N_GEN 0412 КОМАНДА 00 011 0000 И Е45П31
// GENERATED/FROM-LST nakopl.lst:429 N_GEN 0413 КОМАНДА 00 26 02476 ПО G02614
// GENERATED/N2 L: +СБОР80/Е45П31=000147 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014702602476
    emit_word(W_0313, f);
    // --- WORD 0314 @ 002472 ---
// GENERATED/FROM-LST nakopl.lst:430 N_GEN 0414 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST nakopl.lst:431 N_GEN 0415 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013600400012
    emit_word(W_0314, f);
    // --- WORD 0315 @ 002473 ---
// GENERATED/FROM-LST nakopl.lst:432 N_GEN 0416 КОМАНДА 00 30 02467 ПБ G02605
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300246702200000
    emit_word(W_0315, f);
    // === SECTION: G02612 ===
    // --- WORD 0316 @ 002474 ---
// GENERATED/FROM-LST nakopl.lst:434 N_GEN 0417 КОМАНДА 00 042 0005 G02612 СЧИ
// М5
// GENERATED/FROM-LST nakopl.lst:435 N_GEN 0418 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360061
    emit_word(W_0316, f);
    // --- WORD 0317 @ 002475 ---
// GENERATED/FROM-LST nakopl.lst:436 N_GEN 0419 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST nakopl.lst:437 N_GEN 0420 КОМАНДА 00 30 02502 ПБ G02620
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015000003002502
    emit_word(W_0317, f);
    // === SECTION: G02614 ===
    // --- WORD 0318 @ 002476 ---
// GENERATED/FROM-LST nakopl.lst:438 N_GEN 0421 КОМАНДА 00 042 0013 G02614 СЧИ
// М13
// GENERATED/FROM-LST nakopl.lst:439 N_GEN 0422 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300360042
    emit_word(W_0318, f);
    // --- WORD 0319 @ 002477 ---
// GENERATED/FROM-LST nakopl.lst:440 N_GEN 0423 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST nakopl.lst:441 N_GEN 0424 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015000050000000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 002500 ---
// GENERATED/FROM-LST nakopl.lst:442 N_GEN 0425 КОМАНДА 13 044 0012 УИИ М12(М13)
// GENERATED/FROM-LST nakopl.lst:443 N_GEN 0426 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001256500001
    emit_word(W_0320, f);
    // --- WORD 0321 @ 002501 ---
// GENERATED/FROM-LST nakopl.lst:444 N_GEN 0427 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000502200000
    emit_word(W_0321, f);
    // === SECTION: G02620 ===
    // --- WORD 0322 @ 002502 ---
// GENERATED/FROM-LST nakopl.lst:446 N_GEN 0428 КОМАНДА 12 000 0000 G02620 ЗП
// (М12)
// GENERATED/FROM-LST nakopl.lst:447 N_GEN 0429 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000024100000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 002503 ---
// GENERATED/FROM-LST nakopl.lst:448 N_GEN 0430 КОМАНДА 00 011 3363 И D03500
// GENERATED/FROM-LST nakopl.lst:449 N_GEN 0431 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011336300400016
    emit_word(W_0323, f);
    // --- WORD 0324 @ 002504 ---
// GENERATED/FROM-LST nakopl.lst:450 N_GEN 0432 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST nakopl.lst:451 N_GEN 0433 КОМАНДА 00 011 3362 И D03362
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000113362
    emit_word(W_0324, f);
    // --- WORD 0325 @ 002505 ---
// GENERATED/FROM-LST nakopl.lst:452 N_GEN 0434 КОМАНДА 00 012 3362 НТЖ D03362
// GENERATED/FROM-LST nakopl.lst:453 N_GEN 0435 КОМАНДА 00 26 02523 ПО G02641
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012336202602523
    emit_word(W_0325, f);
    // --- WORD 0326 @ 002506 ---
// GENERATED/FROM-LST nakopl.lst:454 N_GEN 0436 КОМАНДА 04 045 0016 СЛИ М16(М4)
// GENERATED/FROM-LST nakopl.lst:455 N_GEN 0437 КОМАНДА 00 012 3362 НТЖ D03362
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2045001600123362
    emit_word(W_0326, f);
    // --- WORD 0327 @ 002507 ---
// GENERATED/FROM-LST nakopl.lst:456 N_GEN 0438 КОМАНДА 00 26 02514 ПО G02632
// GENERATED/FROM-LST nakopl.lst:457 N_GEN 0439 КОМАНДА 00 012 0000  НТЖ   Е46
// GENERATED/N2 R: +СБОР80/Е46=000054 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260251400120054
    emit_word(W_0327, f);
    // --- WORD 0328 @ 002510 ---
// GENERATED/FROM-LST nakopl.lst:458 N_GEN 0440 КОМАНДА 00 26 02535 ПО G02653
// GENERATED/FROM-LST nakopl.lst:459 N_GEN 0441 КОМАНДА 16 25 00400 СЛИА
// ’400’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260253572500400
    emit_word(W_0328, f);
    // --- WORD 0329 @ 002511 ---
// GENERATED/FROM-LST nakopl.lst:460 N_GEN 0442 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST nakopl.lst:461 N_GEN 0443 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360130
    emit_word(W_0329, f);
    // --- WORD 0330 @ 002512 ---
// GENERATED/FROM-LST nakopl.lst:462 N_GEN 0444 КОМАНДА 00 011 0000  И     Е21П1
// GENERATED/FROM-LST nakopl.lst:463 N_GEN 0445 КОМАНДА 16 113 4000 СЛЦ
// ’74000’(М16)
// GENERATED/N2 L: +СБОР80/Е21П1=000163 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016371134000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 002513 ---
// GENERATED/FROM-LST nakopl.lst:464 N_GEN 0446 КОМАНДА 16 100 4000 ЗП
// ’74000’(М16)
// GENERATED/FROM-LST nakopl.lst:465 N_GEN 0447 КОМАНДА 00 30 02542 ПБ G02660
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100400003002542
    emit_word(W_0331, f);
    // === SECTION: G02632 ===
    // --- WORD 0332 @ 002514 ---
// GENERATED/FROM-LST nakopl.lst:466 N_GEN 0448 КОМАНДА 16 25 00110 G02632 СЛИА
// ’110’(М16)
// GENERATED/FROM-LST nakopl.lst:467 N_GEN 0449 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250011024100000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 002515 ---
// GENERATED/FROM-LST nakopl.lst:468 N_GEN 0450 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST nakopl.lst:471 N_GEN 0451 КОМАНДА 00 011 3350 И D03350
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000113350
    emit_word(W_0333, f);
    // --- WORD 0334 @ 002516 ---
// GENERATED/FROM-LST nakopl.lst:472 N_GEN 0452 КОМАНДА 16 113 4000 СЛЦ
// ’74000’(М16)
// GENERATED/FROM-LST nakopl.lst:473 N_GEN 0453 КОМАНДА 16 100 4000 ЗП
// ’74000’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7113400071004000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 002517 ---
// GENERATED/FROM-LST nakopl.lst:474 N_GEN 0454 КОМАНДА 16 25 00040 СЛИА 32(М16)
// GENERATED/FROM-LST nakopl.lst:475 N_GEN 0455 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250004024100000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 002520 ---
// GENERATED/FROM-LST nakopl.lst:476 N_GEN 0456 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST nakopl.lst:477 N_GEN 0457 КОМАНДА 00 011 3364 И D03501
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014400113364
    emit_word(W_0336, f);
    // --- WORD 0337 @ 002521 ---
// GENERATED/FROM-LST nakopl.lst:478 N_GEN 0458 КОМАНДА 16 113 4000 СЛЦ
// ’74000’(М16)
// GENERATED/FROM-LST nakopl.lst:479 N_GEN 0459 КОМАНДА 16 100 4000 ЗП
// ’74000’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7113400071004000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 002522 ---
// GENERATED/FROM-LST nakopl.lst:480 N_GEN 0460 КОМАНДА 00 30 02542 ПБ G02660
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300254202200000
    emit_word(W_0338, f);
    // === SECTION: G02641 ===
    // --- WORD 0339 @ 002523 ---
// GENERATED/FROM-LST nakopl.lst:482 N_GEN 0461 КОМАНДА 00 042 0016 G02641 СЧИ
// М16
// GENERATED/FROM-LST nakopl.lst:483 N_GEN 0462 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360077
    emit_word(W_0339, f);
    // --- WORD 0340 @ 002524 ---
// GENERATED/FROM-LST nakopl.lst:484 N_GEN 0463 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nakopl.lst:485 N_GEN 0464 КОМАНДА 16 25 00500 СЛИА
// ’500’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672500500
    emit_word(W_0340, f);
    // --- WORD 0341 @ 002525 ---
// GENERATED/FROM-LST nakopl.lst:486 N_GEN 0465 КОМАНДА 05 044 0007 УИИ М7(М5)
// GENERATED/FROM-LST nakopl.lst:487 N_GEN 0466 КОМАНДА 07 010 0001  СЧ    1(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444000734100001
    emit_word(W_0341, f);
    // --- WORD 0342 @ 002526 ---
// GENERATED/FROM-LST nakopl.lst:488 N_GEN 0467 КОМАНДА 04 045 0016 СЛИ М16(М4)
// GENERATED/FROM-LST nakopl.lst:489 N_GEN 0468 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2045001600110146
    emit_word(W_0342, f);
    // --- WORD 0343 @ 002527 ---
// GENERATED/FROM-LST nakopl.lst:490 N_GEN 0469 КОМАНДА 00 021 0000 РЗБ РАЗБОР
// GENERATED/FROM-LST nakopl.lst:491 N_GEN 0470 КОМАНДА 16 113 4000 СЛЦ
// ’74000’(М16)
// GENERATED/N2 L: +СБОР80/РАЗБОР=000216 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021021671134000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 002530 ---
// GENERATED/FROM-LST nakopl.lst:492 N_GEN 0471 КОМАНДА 16 100 4000 ЗП
// ’74000’(М16)
// GENERATED/FROM-LST nakopl.lst:493 N_GEN 0472 КОМАНДА 07 010 0001  СЧ    1(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100400034100001
    emit_word(W_0344, f);
    // --- WORD 0345 @ 002531 ---
// GENERATED/FROM-LST nakopl.lst:494 N_GEN 0473 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST nakopl.lst:495 N_GEN 0474 КОМАНДА 00 021 0000 РЗБ РАЗБОР
// GENERATED/N2 R: +СБОР80/РАЗБОР=000216 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000210216
    emit_word(W_0345, f);
    // --- WORD 0346 @ 002532 ---
// GENERATED/FROM-LST nakopl.lst:496 N_GEN 0475 КОМАНДА 16 113 4001 СЛЦ
// ’74001’(М16)
// GENERATED/FROM-LST nakopl.lst:497 N_GEN 0476 КОМАНДА 16 100 4001 ЗП
// ’74001’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7113400171004001
    emit_word(W_0346, f);
    // === SECTION: G02651 ===
    // --- WORD 0347 @ 002533 ---
// GENERATED/FROM-LST nakopl.lst:498 N_GEN 0477 КОМАНДА 05 25 00001 G02651 СЛИА
// 1(М5)
// GENERATED/FROM-LST nakopl.lst:499 N_GEN 0478 КОМАНДА 06 37 02542 ЦИКЛ
// G02660(М6)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000133702542
    emit_word(W_0347, f);
    // --- WORD 0348 @ 002534 ---
// GENERATED/FROM-LST nakopl.lst:500 N_GEN 0479 КОМАНДА 00 30 02542 ПБ G02660
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300254202200000
    emit_word(W_0348, f);
    // === SECTION: G02653 ===
    // --- WORD 0349 @ 002535 ---
// GENERATED/FROM-LST nakopl.lst:502 N_GEN 0480 КОМАНДА 16 25 00210 G02653 СЛИА
// ’210’(М16)
// GENERATED/FROM-LST nakopl.lst:503 N_GEN 0481 КОМАНДА 07 24 00025 УИА 21(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250021036400025
    emit_word(W_0349, f);
    // === SECTION: G02654 ===
    // --- WORD 0350 @ 002536 ---
// GENERATED/FROM-LST nakopl.lst:504 N_GEN 0482 КОМАНДА 05 010 0000 G02654 СЧ
// (М5)
// GENERATED/FROM-LST nakopl.lst:505 N_GEN 0483 КОМАНДА 07 036 0120 СДА
// 64+16(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000034360120
    emit_word(W_0350, f);
    // --- WORD 0351 @ 002537 ---
// GENERATED/FROM-LST nakopl.lst:506 N_GEN 0484 КОМАНДА 00 011 3365 И D03502
// GENERATED/FROM-LST nakopl.lst:507 N_GEN 0485 КОМАНДА 16 113 4000 СЛЦ
// ’74000’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011336571134000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 002540 ---
// GENERATED/FROM-LST nakopl.lst:508 N_GEN 0486 КОМАНДА 16 100 4000 ЗП
// ’74000’(М16)
// GENERATED/FROM-LST nakopl.lst:509 N_GEN 0487 КОМАНДА 16 25 00040 СЛИА 32(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100400072500040
    emit_word(W_0352, f);
    // --- WORD 0353 @ 002541 ---
// GENERATED/FROM-LST nakopl.lst:510 N_GEN 0488 КОМАНДА 07 25 77771 СЛИА -7(М7)
// GENERATED/FROM-LST nakopl.lst:511 N_GEN 0489 КОМАНДА 07 35 02536 ПИНО
// G02654(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3657777137502536
    emit_word(W_0353, f);
    // === SECTION: G02660 ===
    // --- WORD 0354 @ 002542 ---
// GENERATED/FROM-LST nakopl.lst:512 N_GEN 0490 КОМАНДА 05 25 00001 G02660 СЛИА
// 1(М5)
// GENERATED/FROM-LST nakopl.lst:513 N_GEN 0491 КОМАНДА 06 37 02444 ЦИКЛ
// G02562(М6)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000133702444
    emit_word(W_0354, f);
    // --- WORD 0355 @ 002543 ---
// GENERATED/FROM-LST nakopl.lst:514 N_GEN 0492 КОМАНДА 01 25 02000 СЛИА
// НАКОПЛ(М1)
// GENERATED/FROM-LST nakopl.lst:515 N_GEN 0493 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650200000420001
    emit_word(W_0355, f);
    // --- WORD 0356 @ 002544 ---
// GENERATED/FROM-LST nakopl.lst:516 N_GEN 0494 КОМАНДА 00 012 0000 НТЖ КОНАДР
// GENERATED/FROM-LST nakopl.lst:517 N_GEN 0495 КОМАНДА 00 26 02557 ПО G02675
// GENERATED/N2 L: +СБОР80/КОНАДР=000313 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012031302602557
    emit_word(W_0356, f);
    // --- WORD 0357 @ 002545 ---
// GENERATED/FROM-LST nakopl.lst:518 N_GEN 0496 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST nakopl.lst:519 N_GEN 0497 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360130
    emit_word(W_0357, f);
    // --- WORD 0358 @ 002546 ---
// GENERATED/FROM-LST nakopl.lst:520 N_GEN 0498 КОМАНДА 00 011 3341 И D03457
// GENERATED/FROM-LST nakopl.lst:521 N_GEN 0499 КОМАНДА 00 000 0000  ЗП    ДАТА1
// GENERATED/N2 R: +СБОР80/ДАТА1=000274 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011334100000274
    emit_word(W_0358, f);
    // --- WORD 0359 @ 002547 ---
// GENERATED/FROM-LST nakopl.lst:522 N_GEN 0500 КОМАНДА 00 010 0000  СЧ    ДАТА
// GENERATED/FROM-LST nakopl.lst:523 N_GEN 0501 КОМАНДА 00 012 0000  НТЖ   ДАТА1
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/N2 R: +СБОР80/ДАТА1=000274 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024000120274
    emit_word(W_0359, f);
    // --- WORD 0360 @ 002550 ---
// GENERATED/FROM-LST nakopl.lst:524 N_GEN 0502 КОМАНДА 00 26 02334 ПО G02452
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260233402200000
    emit_word(W_0360, f);
    // === SECTION: G02667 ===
    // --- WORD 0361 @ 002551 ---
// GENERATED/FROM-LST nakopl.lst:526 N_GEN 0503 КОМАНДА 00 010 0000 G02667 СЧ
// ДАТА
// GENERATED/FROM-LST nakopl.lst:527 N_GEN 0504 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024000000265
    emit_word(W_0361, f);
    // --- WORD 0362 @ 002552 ---
// GENERATED/FROM-LST nakopl.lst:528 N_GEN 0505 КОМАНДА 00 010 0000  СЧ    ДАТА1
// GENERATED/FROM-LST nakopl.lst:529 N_GEN 0506 КОМАНДА 00 000 0000  ЗП    ДАТА
// GENERATED/N2 L: +СБОР80/ДАТА1=000274 +extra 00000
// GENERATED/N2 R: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027400000240
    emit_word(W_0362, f);
    // --- WORD 0363 @ 002553 ---
// GENERATED/FROM-LST nakopl.lst:530 N_GEN 0507 КОМАНДА 00 012 0000  НТЖ   РЯ
// GENERATED/FROM-LST nakopl.lst:531 N_GEN 0508 КОМАНДА 00 011 3366 И D03503
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012026500113366
    emit_word(W_0363, f);
    // --- WORD 0364 @ 002554 ---
// GENERATED/FROM-LST nakopl.lst:532 N_GEN 0509 КОМАНДА 00 26 02323 ПО G02441
// GENERATED/FROM-LST nakopl.lst:533 N_GEN 0510 КОМАНДА 00 070 0000  Э70   ЗПСТУ
// GENERATED/N2 R: +СБОР80/ЗПСТУ=000310 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260232300700310
    emit_word(W_0364, f);
    // --- WORD 0365 @ 002555 ---
// GENERATED/FROM-LST nakopl.lst:536 N_GEN 0511 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:537 N_GEN 0512 КОМАНДА 00 070 0000  Э70   ЗАПАС
// GENERATED/N2 R: +СБОР80/ЗАПАС=000251 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700251
    emit_word(W_0365, f);
    // --- WORD 0366 @ 002556 ---
// GENERATED/FROM-LST nakopl.lst:538 N_GEN 0513 КОМАНДА 00 30 02252 ПБ G02370
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300225202200000
    emit_word(W_0366, f);
    // === SECTION: G02675 ===
    // --- WORD 0367 @ 002557 ---
// GENERATED/FROM-LST nakopl.lst:540 N_GEN 0514 КОМАНДА 00 010 0000  G02675 СЧ
// GENERATED/FROM-LST nakopl.lst:541 N_GEN 0515 КОМАНДА 00 000 0000  ЗП    NЗОН8
// GENERATED/N2 R: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000305
    emit_word(W_0367, f);
    // --- WORD 0368 @ 002560 ---
// GENERATED/FROM-LST nakopl.lst:542 N_GEN 0516 КОМАНДА 00 000 0000  ЗП    NЗОН
// GENERATED/FROM-LST nakopl.lst:543 N_GEN 0517 КОМАНДА 00 000 0000  ЗП    ЕРS
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026100000247
    emit_word(W_0368, f);
    // --- WORD 0369 @ 002561 ---
// GENERATED/FROM-LST nakopl.lst:544 N_GEN 0518 КОМАНДА 10 25 00001 СЛИА 1(М10)
// GENERATED/FROM-LST nakopl.lst:545 N_GEN 0519 КОМАНДА 04 24 77716 УИА -50(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000122477716
    emit_word(W_0369, f);
    // --- WORD 0370 @ 002562 ---
// GENERATED/FROM-LST nakopl.lst:546 N_GEN 0520 КОМАНДА 12 24 76002 УИА
// ’76002’(М12)
// GENERATED/FROM-LST nakopl.lst:547 N_GEN 0521 КОМАНДА 07 24 70002 УИА
// ’70002’(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247600236470002
    emit_word(W_0370, f);
    // === SECTION: G02701 ===
    // --- WORD 0371 @ 002563 ---
// GENERATED/FROM-LST nakopl.lst:548 N_GEN 0522 КОМАНДА 06 24 77743 G02701 УИА
// -29(М6)
// GENERATED/FROM-LST nakopl.lst:549 N_GEN 0523 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247774300100000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 002564 ---
// GENERATED/FROM-LST nakopl.lst:550 N_GEN 0524 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/FROM-LST nakopl.lst:551 N_GEN 0525 КОМАНДА 03 24 72002 УИА
// ’72002’(М3)
// GENERATED/N2 L: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000031216472002
    emit_word(W_0372, f);
    // --- WORD 0373 @ 002565 ---
// GENERATED/FROM-LST nakopl.lst:552 N_GEN 0526 КОМАНДА 05 24 72100 УИА
// ’72100’(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647210002200000
    emit_word(W_0373, f);
    // === SECTION: G02704 ===
    // --- WORD 0374 @ 002566 ---
// GENERATED/FROM-LST nakopl.lst:554 N_GEN 0527 КОМАНДА 10 010 0000 G02704 СЧ
// (М10)
// GENERATED/FROM-LST nakopl.lst:555 N_GEN 0528 КОМАНДА 00 26 02576 ПО G02714
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000002602576
    emit_word(W_0374, f);
    // --- WORD 0375 @ 002567 ---
// GENERATED/FROM-LST nakopl.lst:556 N_GEN 0529 КОМАНДА 00 011 0000  И     Е47
// GENERATED/FROM-LST nakopl.lst:557 N_GEN 0530 КОМАНДА 00 26 02654 ПО G02772
// GENERATED/N2 L: +СБОР80/Е47=000053 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005302602654
    emit_word(W_0375, f);
    // --- WORD 0376 @ 002570 ---
// GENERATED/FROM-LST nakopl.lst:558 N_GEN 0531 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST nakopl.lst:559 N_GEN 0532 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000000110165
    emit_word(W_0376, f);
    // --- WORD 0377 @ 002571 ---
// GENERATED/FROM-LST nakopl.lst:560 N_GEN 0533 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nakopl.lst:561 N_GEN 0534 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670100000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 002572 ---
// GENERATED/FROM-LST nakopl.lst:562 N_GEN 0535 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST nakopl.lst:563 N_GEN 0536 КОМАНДА 00 011 3350 И D03350
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010600113350
    emit_word(W_0378, f);
    // --- WORD 0379 @ 002573 ---
// GENERATED/FROM-LST nakopl.lst:564 N_GEN 0537 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:565 N_GEN 0538 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0379, f);
    // --- WORD 0380 @ 002574 ---
// GENERATED/FROM-LST nakopl.lst:566 N_GEN 0539 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST nakopl.lst:567 N_GEN 0540 КОМАНДА 00 015 3367 ИЛИ D03504
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000153367
    emit_word(W_0380, f);
    // --- WORD 0381 @ 002575 ---
// GENERATED/FROM-LST nakopl.lst:568 N_GEN 0541 КОМАНДА 00 000 0000 ЗП ДУБЛЬ+7
// GENERATED/FROM-LST nakopl.lst:569 N_GEN 0542 КОМАНДА 00 064 0000 Э64 ПДУБЛЬ
// GENERATED/N2 L: +СБОР80/ДУБЛЬ=001142 +literal 00007 +extra 00000
// GENERATED/N2 R: +СБОР80/ПДУБЛЬ=001152 +extra 40000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000115100641152
    emit_word(W_0381, f);
    // === SECTION: G02714 ===
    // --- WORD 0382 @ 002576 ---
// GENERATED/FROM-LST nakopl.lst:570 N_GEN 0543 КОМАНДА 10 25 00001 G02714 СЛИА
// 1(М10)
// GENERATED/FROM-LST nakopl.lst:571 N_GEN 0544 КОМАНДА 12 25 00024 СЛИА 20(М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000152500024
    emit_word(W_0382, f);
    // --- WORD 0383 @ 002577 ---
// GENERATED/FROM-LST nakopl.lst:572 N_GEN 0545 КОМАНДА 03 25 00002  СЛИА  2(М3)
// GENERATED/FROM-LST nakopl.lst:573 N_GEN 0546 КОМАНДА 05 25 00040 СЛИА 32(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000226500040
    emit_word(W_0383, f);
    // --- WORD 0384 @ 002600 ---
// GENERATED/FROM-LST nakopl.lst:574 N_GEN 0547 КОМАНДА 07 25 00001  СЛИА  1(М7)
// GENERATED/FROM-LST nakopl.lst:575 N_GEN 0548 КОМАНДА 07 34 02613 ПИО
// G02731(М7)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650000137402613
    emit_word(W_0384, f);
    // --- WORD 0385 @ 002601 ---
// GENERATED/FROM-LST nakopl.lst:576 N_GEN 0549 КОМАНДА 04 37 02607 ЦИКЛ
// G02725(М4)
// GENERATED/FROM-LST nakopl.lst:577 N_GEN 0550 КОМАНДА 00 010 0000  СЧ    ЕРS
// GENERATED/N2 R: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2370260700100247
    emit_word(W_0385, f);
    // --- WORD 0386 @ 002602 ---
// GENERATED/FROM-LST nakopl.lst:578 N_GEN 0551 КОМАНДА 00 26 02603 ПО G02721
// GENERATED/FROM-LST nakopl.lst:579 N_GEN 0552 КОМАНДА 00 070 0000  Э70   NСТЗ
// GENERATED/N2 R: +СБОР80/NСТЗ=000263 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260260300700263
    emit_word(W_0386, f);
    // === SECTION: G02721 ===
    // --- WORD 0387 @ 002603 ---
// GENERATED/FROM-LST nakopl.lst:580 N_GEN 0553 КОМАНДА 00 010 0000  G02721 СЧ
// GENERATED/FROM-LST nakopl.lst:581 N_GEN 0554 КОМАНДА 00 000 0000  ЗП    ЕРS
// GENERATED/N2 R: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000247
    emit_word(W_0387, f);
    // --- WORD 0388 @ 002604 ---
// GENERATED/FROM-LST nakopl.lst:582 N_GEN 0555 КОМАНДА 12 24 76002 УИА
// ’76002’(М12)
// GENERATED/FROM-LST nakopl.lst:583 N_GEN 0556 КОМАНДА 04 24 77716 УИА -50(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247600222477716
    emit_word(W_0388, f);
    // --- WORD 0389 @ 002605 ---
// GENERATED/FROM-LST nakopl.lst:584 N_GEN 0557 КОМАНДА 00 010 0000  СЧ    NЗОН
// GENERATED/FROM-LST nakopl.lst:585 N_GEN 0558 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026100130131
    emit_word(W_0389, f);
    // --- WORD 0390 @ 002606 ---
// GENERATED/FROM-LST nakopl.lst:586 N_GEN 0559 КОМАНДА 00 000 0000  ЗП    NЗОН
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026102200000
    emit_word(W_0390, f);
    // === SECTION: G02725 ===
    // --- WORD 0391 @ 002607 ---
// GENERATED/FROM-LST nakopl.lst:588 N_GEN 0560 КОМАНДА 06 37 02566 G02725 ЦИКЛ
// G02704(М6)
// GENERATED/FROM-LST nakopl.lst:589 N_GEN 0561 КОМАНДА 00 010 0000  СЧ    ПРИЗ
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3370256600100312
    emit_word(W_0391, f);
    // --- WORD 0392 @ 002610 ---
// GENERATED/FROM-LST nakopl.lst:590 N_GEN 0562 КОМАНДА 00 26 02611 ПО G02727
// GENERATED/FROM-LST nakopl.lst:591 N_GEN 0563 КОМАНДА 00 070 0000 Э70 ЗАПБОБ
// GENERATED/N2 R: +СБОР80/ЗАПБОБ=000306 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260261100700306
    emit_word(W_0392, f);
    // === SECTION: G02727 ===
    // --- WORD 0393 @ 002611 ---
// GENERATED/FROM-LST nakopl.lst:592 N_GEN 0564 КОМАНДА 00 010 0000 G02727 СЧ
// NЗОН8
// GENERATED/FROM-LST nakopl.lst:593 N_GEN 0565 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030500130131
    emit_word(W_0393, f);
    // --- WORD 0394 @ 002612 ---
// GENERATED/FROM-LST nakopl.lst:594 N_GEN 0566 КОМАНДА 00 000 0000  ЗП    NЗОН8
// GENERATED/FROM-LST nakopl.lst:595 N_GEN 0567 КОМАНДА 00 30 02563 ПБ G02701
// GENERATED/N2 L: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030503002563
    emit_word(W_0394, f);
    // === SECTION: G02731 ===
    // --- WORD 0395 @ 002613 ---
// GENERATED/FROM-LST nakopl.lst:596 N_GEN 0568 КОМАНДА 00 010 0000 G02731 СЧ
// ПРИЗ
// GENERATED/FROM-LST nakopl.lst:597 N_GEN 0569 КОМАНДА 00 26 02615 ПО G02733
// GENERATED/N2 L: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031202602615
    emit_word(W_0395, f);
    // --- WORD 0396 @ 002614 ---
// GENERATED/FROM-LST nakopl.lst:598 N_GEN 0570 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:601 N_GEN 0571 КОМАНДА 00 070 0000 Э70 ЗАПБОБ
// GENERATED/N2 R: +СБОР80/ЗАПБОБ=000306 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700306
    emit_word(W_0396, f);
    // === SECTION: G02733 ===
    // --- WORD 0397 @ 002615 ---
// GENERATED/FROM-LST nakopl.lst:602 N_GEN 0572 КОМАНДА 00 010 0000 G02733 СЧ
// ЕРS
// GENERATED/FROM-LST nakopl.lst:603 N_GEN 0573 КОМАНДА 00 26 02617 ПО G02735
// GENERATED/N2 L: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024702602617
    emit_word(W_0397, f);
    // --- WORD 0398 @ 002616 ---
// GENERATED/FROM-LST nakopl.lst:604 N_GEN 0574 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:605 N_GEN 0575 КОМАНДА 00 070 0000  Э70   NСТЗ
// GENERATED/N2 R: +СБОР80/NСТЗ=000263 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700263
    emit_word(W_0398, f);
    // === SECTION: G02735 ===
    // --- WORD 0399 @ 002617 ---
// GENERATED/FROM-LST nakopl.lst:606 N_GEN 0576 КОМАНДА 00 010 0000 G02735 СЧ
// NБУФ91
// GENERATED/FROM-LST nakopl.lst:607 N_GEN 0577 КОМАНДА 00 011 3356 И D03472
// GENERATED/N2 L: +СБОР80/NБУФ91=000302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030200113356
    emit_word(W_0399, f);
    // --- WORD 0400 @ 002620 ---
// GENERATED/FROM-LST nakopl.lst:608 N_GEN 0578 КОМАНДА 00 112 1637 НТЖ ’71637’
// GENERATED/FROM-LST nakopl.lst:609 N_GEN 0579 КОМАНДА 00 26 02636 ПО G02754
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112163702602636
    emit_word(W_0400, f);
    // --- WORD 0401 @ 002621 ---
// GENERATED/FROM-LST nakopl.lst:610 N_GEN 0580 КОМАНДА 00 010 0000 СЧ КОНАДР
// GENERATED/FROM-LST nakopl.lst:611 N_GEN 0581 КОМАНДА 00 012 3370 НТЖ D03505
// GENERATED/N2 L: +СБОР80/КОНАДР=000313 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031300123370
    emit_word(W_0401, f);
    // --- WORD 0402 @ 002622 ---
// GENERATED/FROM-LST nakopl.lst:612 N_GEN 0582 КОМАНДА 00 27 02636 ПЕ G02754
// GENERATED/FROM-LST nakopl.lst:613 N_GEN 0583 КОМАНДА 15 24 02624 УИА
// G02735+5(М15)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270263666402624
    emit_word(W_0402, f);
    // --- WORD 0403 @ 002623 ---
// GENERATED/FROM-LST nakopl.lst:614 N_GEN 0584 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:615 N_GEN 0585 КОМАНДА 17 31 0000 ПВ ЧТБУФ(М17)
// GENERATED/N2 R: +СБОР80/ЧТБУФ=001566 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101566
    emit_word(W_0403, f);
    // --- WORD 0404 @ 002624 ---
// GENERATED/FROM-LST nakopl.lst:616 N_GEN 0586 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST nakopl.lst:617 N_GEN 0587 КОМАНДА 00 000 0000 ЗП КОНАДР
// GENERATED/N2 R: +СБОР80/КОНАДР=000313 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100000313
    emit_word(W_0404, f);
    // --- WORD 0405 @ 002625 ---
// GENERATED/FROM-LST nakopl.lst:618 N_GEN 0588 КОМАНДА 00 012 3334 НТЖ D03452
// GENERATED/FROM-LST nakopl.lst:619 N_GEN 0589 КОМАНДА 00 26 02636 ПО G02754
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012333402602636
    emit_word(W_0405, f);
    // --- WORD 0406 @ 002626 ---
// GENERATED/FROM-LST nakopl.lst:620 N_GEN 0590 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nakopl.lst:621 N_GEN 0591 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000312
    emit_word(W_0406, f);
    // --- WORD 0407 @ 002627 ---
// GENERATED/FROM-LST nakopl.lst:622 N_GEN 0592 КОМАНДА 00 000 0000  ЗП    ЕРS
// GENERATED/FROM-LST nakopl.lst:623 N_GEN 0593 КОМАНДА 01 24 14000 УИА
// ’14000’(М1)
// GENERATED/N2 L: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000024706414000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 002630 ---
// GENERATED/FROM-LST nakopl.lst:624 N_GEN 0594 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST nakopl.lst:625 N_GEN 0595 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360130
    emit_word(W_0408, f);
    // --- WORD 0409 @ 002631 ---
// GENERATED/FROM-LST nakopl.lst:626 N_GEN 0596 КОМАНДА 00 011 3341 И D03457
// GENERATED/FROM-LST nakopl.lst:627 N_GEN 0597 КОМАНДА 00 000 0000  ЗП    ДАТА1
// GENERATED/N2 R: +СБОР80/ДАТА1=000274 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011334100000274
    emit_word(W_0409, f);
    // --- WORD 0410 @ 002632 ---
// GENERATED/FROM-LST nakopl.lst:628 N_GEN 0598 КОМАНДА 10 24 34000 УИА
// ’34000’(М10)
// GENERATED/FROM-LST nakopl.lst:629 N_GEN 0599 КОМАНДА 13 24 44000 УИА
// ’44000’(М13)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4243400056444000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 002633 ---
// GENERATED/FROM-LST nakopl.lst:630 N_GEN 0600 КОМАНДА 17 24 34000 УИА
// ’34000’(М17)
// GENERATED/FROM-LST nakopl.lst:631 N_GEN 0601 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7643400000100000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 002634 ---
// GENERATED/FROM-LST nakopl.lst:632 N_GEN 0602 КОМАНДА 16 24 70001 УИА
// ’70001’(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247000102200000
    emit_word(W_0412, f);
    // === SECTION: G02753 ===
    // --- WORD 0413 @ 002635 ---
// GENERATED/FROM-LST nakopl.lst:634 N_GEN 0603 КОМАНДА 17 000 0000 G02753 ЗП
// (М17)
// GENERATED/FROM-LST nakopl.lst:635 N_GEN 0604 КОМАНДА 16 37 02635 ЦИКЛ
// G02753(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073702635
    emit_word(W_0413, f);
    // === SECTION: G02754 ===
    // --- WORD 0414 @ 002636 ---
// GENERATED/FROM-LST nakopl.lst:636 N_GEN 0605 КОМАНДА 00 22 00000  G02754 МОДА
// GENERATED/FROM-LST nakopl.lst:637 N_GEN 0606 КОМАНДА 00 070 0000  Э70   ЗПСТУ
// GENERATED/N2 R: +СБОР80/ЗПСТУ=000310 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700310
    emit_word(W_0414, f);
    // --- WORD 0415 @ 002637 ---
// GENERATED/FROM-LST nakopl.lst:638 N_GEN 0607 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:639 N_GEN 0608 КОМАНДА 00 070 0000  Э70   ЗЖТ
// GENERATED/N2 R: +СБОР80/ЗЖТ=000307 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700307
    emit_word(W_0415, f);
    // --- WORD 0416 @ 002640 ---
// GENERATED/FROM-LST nakopl.lst:640 N_GEN 0609 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:641 N_GEN 0610 КОМАНДА 00 070 0000 Э70 ЗАПАСВ
// GENERATED/N2 R: +СБОР80/ЗАПАСВ=000252 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700252
    emit_word(W_0416, f);
    // --- WORD 0417 @ 002641 ---
// GENERATED/FROM-LST nakopl.lst:642 N_GEN 0611 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:643 N_GEN 0612 КОМАНДА 00 070 0000  Э70   ЗАПАС
// GENERATED/N2 R: +СБОР80/ЗАПАС=000251 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700251
    emit_word(W_0417, f);
    // --- WORD 0418 @ 002642 ---
// GENERATED/FROM-LST nakopl.lst:644 N_GEN 0613 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:645 N_GEN 0614 КОМАНДА 00 070 0000 Э70 ЗАПКВУ
// GENERATED/N2 R: +СБОР80/ЗАПКВУ=000254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700254
    emit_word(W_0418, f);
    // === SECTION: G02761 ===
    // --- WORD 0419 @ 002643 ---
// GENERATED/FROM-LST nakopl.lst:646 N_GEN 0615 КОМАНДА 00 110 1750 G02761 СЧ
// ’71750’
// GENERATED/FROM-LST nakopl.lst:647 N_GEN 0616 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110175000110146
    emit_word(W_0419, f);
    // --- WORD 0420 @ 002644 ---
// GENERATED/FROM-LST nakopl.lst:648 N_GEN 0617 КОМАНДА 00 015 0000  ИЛИ   NЭВМ
// GENERATED/FROM-LST nakopl.lst:649 N_GEN 0618 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015030101001750
    emit_word(W_0420, f);
    // --- WORD 0421 @ 002645 ---
// GENERATED/FROM-LST nakopl.lst:650 N_GEN 0619 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:651 N_GEN 0620 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700177
    emit_word(W_0421, f);
    // --- WORD 0422 @ 002646 ---
// GENERATED/FROM-LST nakopl.lst:652 N_GEN 0621 КОМАНДА 02 37 02203 ЦИКЛ
// G02321(М2)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1370220302200000
    emit_word(W_0422, f);
    // === SECTION: G02765 ===
    // --- WORD 0423 @ 002647 ---
// GENERATED/FROM-LST nakopl.lst:654 N_GEN 0622 КОМАНДА 00 110 1750 G02765 СЧ
// ’71750’
// GENERATED/FROM-LST nakopl.lst:655 N_GEN 0623 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110175000110146
    emit_word(W_0423, f);
    // --- WORD 0424 @ 002650 ---
// GENERATED/FROM-LST nakopl.lst:656 N_GEN 0624 КОМАНДА 00 015 0000  ИЛИ   Е28
// GENERATED/FROM-LST nakopl.lst:657 N_GEN 0625 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/N2 L: +СБОР80/Е28=000076 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015007601001750
    emit_word(W_0424, f);
    // --- WORD 0425 @ 002651 ---
// GENERATED/FROM-LST nakopl.lst:658 N_GEN 0626 КОМАНДА 00 010 0000  СЧ    ВХОД2
// GENERATED/FROM-LST nakopl.lst:659 N_GEN 0627 КОМАНДА 11 27 00000  ПЕ    (М11)
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014146700000
    emit_word(W_0425, f);
    // --- WORD 0426 @ 002652 ---
// GENERATED/FROM-LST nakopl.lst:660 N_GEN 0628 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:661 N_GEN 0629 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700177
    emit_word(W_0426, f);
    // --- WORD 0427 @ 002653 ---
// GENERATED/FROM-LST nakopl.lst:662 N_GEN 0630 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0427, f);
    // === SECTION: G02772 ===
    // --- WORD 0428 @ 002654 ---
// GENERATED/FROM-LST nakopl.lst:666 N_GEN 0631 КОМАНДА 00 010 0000 G02772 СЧ
// ПРИЗ
// GENERATED/FROM-LST nakopl.lst:667 N_GEN 0632 КОМАНДА 00 27 02665 ПЕ G03003
// GENERATED/N2 L: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031202702665
    emit_word(W_0428, f);
    // --- WORD 0429 @ 002655 ---
// GENERATED/FROM-LST nakopl.lst:668 N_GEN 0633 КОМАНДА 00 010 0000  СЧ    NЗОН8
// GENERATED/FROM-LST nakopl.lst:669 N_GEN 0634 КОМАНДА 00 013 0000  СЛЦ   ЗБ91
// GENERATED/N2 L: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗБ91=000212 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030500130212
    emit_word(W_0429, f);
    // --- WORD 0430 @ 002656 ---
// GENERATED/FROM-LST nakopl.lst:670 N_GEN 0635 КОМАНДА 00 000 0000 ЗП ЗАПБОБ
// GENERATED/FROM-LST nakopl.lst:671 N_GEN 0636 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +СБОР80/ЗАПБОБ=000306 +extra 00000
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030600120062
    emit_word(W_0430, f);
    // --- WORD 0431 @ 002657 ---
// GENERATED/FROM-LST nakopl.lst:672 N_GEN 0637 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/FROM-LST nakopl.lst:673 N_GEN 0638 КОМАНДА 00 070 0000  Э70   ИСО91
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030300700303
    emit_word(W_0431, f);
    // --- WORD 0432 @ 002660 ---
// GENERATED/FROM-LST nakopl.lst:674 N_GEN 0639 КОМАНДА 00 110 2000 СЧ ’72000’
// GENERATED/FROM-LST nakopl.lst:675 N_GEN 0640 КОМАНДА 00 012 3371 НТЖ D03506
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110200000123371
    emit_word(W_0432, f);
    // --- WORD 0433 @ 002661 ---
// GENERATED/FROM-LST nakopl.lst:676 N_GEN 0641 КОМАНДА 00 26 02664 ПО G03002
// GENERATED/FROM-LST nakopl.lst:677 N_GEN 0642 КОМАНДА 17 24 72000 УИА
// ’72000’(М17)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260266476472000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 002662 ---
// GENERATED/FROM-LST nakopl.lst:678 N_GEN 0643 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:679 N_GEN 0644 КОМАНДА 16 31 0000 ПВ
// РАЗМЕТ(М16)
// GENERATED/N2 R: +СБОР80/РАЗМЕТ=001563 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101563
    emit_word(W_0434, f);
    // --- WORD 0435 @ 002663 ---
// GENERATED/FROM-LST nakopl.lst:680 N_GEN 0645 КОМАНДА 00 010 3371 СЧ D03506
// GENERATED/FROM-LST nakopl.lst:681 N_GEN 0646 КОМАНДА 00 100 2000 ЗП ’72000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010337101002000
    emit_word(W_0435, f);
    // === SECTION: G03002 ===
    // --- WORD 0436 @ 002664 ---
// GENERATED/FROM-LST nakopl.lst:682 N_GEN 0647 КОМАНДА 00 010 0000 G03002 СЧ Е1
// GENERATED/FROM-LST nakopl.lst:683 N_GEN 0648 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100000312
    emit_word(W_0436, f);
    // === SECTION: G03003 ===
    // --- WORD 0437 @ 002665 ---
// GENERATED/FROM-LST nakopl.lst:684 N_GEN 0649 КОМАНДА 03 010 0000 G03003 СЧ
// (М3)
// GENERATED/FROM-LST nakopl.lst:685 N_GEN 0650 КОМАНДА 00 012 0000 НТЖ РАЗКОД
// GENERATED/N2 R: +СБОР80/РАЗКОД=000217 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000120217
    emit_word(W_0437, f);
    // --- WORD 0438 @ 002666 ---
// GENERATED/FROM-LST nakopl.lst:686 N_GEN 0651 КОМАНДА 00 27 02674 ПЕ G03012
// GENERATED/FROM-LST nakopl.lst:687 N_GEN 0652 КОМАНДА 03 000 0001  ЗП    1(М3)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270267414000001
    emit_word(W_0438, f);
    // --- WORD 0439 @ 002667 ---
// GENERATED/FROM-LST nakopl.lst:688 N_GEN 0653 КОМАНДА 05 044 0001 УИИ М1(М5)
// GENERATED/FROM-LST nakopl.lst:689 N_GEN 0654 КОМАНДА 16 24 77741 УИА -31(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444000172477741
    emit_word(W_0439, f);
    // === SECTION: G03006 ===
    // --- WORD 0440 @ 002670 ---
// GENERATED/FROM-LST nakopl.lst:690 N_GEN 0655 КОМАНДА 01 000 0000 G03006 ЗП
// (М1)
// GENERATED/FROM-LST nakopl.lst:691 N_GEN 0656 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000006500001
    emit_word(W_0440, f);
    // --- WORD 0441 @ 002671 ---
// GENERATED/FROM-LST nakopl.lst:692 N_GEN 0657 КОМАНДА 16 37 02670 ЦИКЛ
// G03006(М16)
// GENERATED/FROM-LST nakopl.lst:693 N_GEN 0658 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/N2 R: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370267000100272
    emit_word(W_0441, f);
    // --- WORD 0442 @ 002672 ---
// GENERATED/FROM-LST nakopl.lst:694 N_GEN 0659 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST nakopl.lst:695 N_GEN 0660 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012014000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 002673 ---
// GENERATED/FROM-LST nakopl.lst:696 N_GEN 0661 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST nakopl.lst:697 N_GEN 0662 КОМАНДА 00 30 02675 ПБ G03013
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005003002675
    emit_word(W_0443, f);
    // === SECTION: G03012 ===
    // --- WORD 0444 @ 002674 ---
// GENERATED/FROM-LST nakopl.lst:698 N_GEN 0663 КОМАНДА 00 010 0000 G03012 СЧ
// ПОЛДАТ
// GENERATED/FROM-LST nakopl.lst:699 N_GEN 0664 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027200360070
    emit_word(W_0444, f);
    // === SECTION: G03013 ===
    // --- WORD 0445 @ 002675 ---
// GENERATED/FROM-LST nakopl.lst:700 N_GEN 0665 КОМАНДА 03 012 0000 G03013 НТЖ
// (М3)
// GENERATED/FROM-LST nakopl.lst:701 N_GEN 0666 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412000000110146
    emit_word(W_0445, f);
    // --- WORD 0446 @ 002676 ---
// GENERATED/FROM-LST nakopl.lst:702 N_GEN 0667 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST nakopl.lst:703 N_GEN 0668 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412000014000000
    emit_word(W_0446, f);
    // --- WORD 0447 @ 002677 ---
// GENERATED/FROM-LST nakopl.lst:704 N_GEN 0669 КОМАНДА 00 010 0000  СЧ    ЕРS
// GENERATED/FROM-LST nakopl.lst:705 N_GEN 0670 КОМАНДА 00 27 02710 ПЕ G03026
// GENERATED/N2 L: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024702702710
    emit_word(W_0447, f);
    // --- WORD 0448 @ 002700 ---
// GENERATED/FROM-LST nakopl.lst:706 N_GEN 0671 КОМАНДА 00 010 0000  СЧ    NЗОН
// GENERATED/FROM-LST nakopl.lst:707 N_GEN 0672 КОМАНДА 00 013 3372 СЛЦ D03507
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026100133372
    emit_word(W_0448, f);
    // --- WORD 0449 @ 002701 ---
// GENERATED/FROM-LST nakopl.lst:708 N_GEN 0673 КОМАНДА 00 000 0000  ЗП    NСТЗ
// GENERATED/FROM-LST nakopl.lst:709 N_GEN 0674 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +СБОР80/NСТЗ=000263 +extra 00000
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026300120062
    emit_word(W_0449, f);
    // --- WORD 0450 @ 002702 ---
// GENERATED/FROM-LST nakopl.lst:710 N_GEN 0675 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/FROM-LST nakopl.lst:711 N_GEN 0676 КОМАНДА 00 070 0000  Э70   ИСО91
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030300700303
    emit_word(W_0450, f);
    // --- WORD 0451 @ 002703 ---
// GENERATED/FROM-LST nakopl.lst:712 N_GEN 0677 КОМАНДА 00 110 6000 СЧ ’76000’
// GENERATED/FROM-LST nakopl.lst:713 N_GEN 0678 КОМАНДА 00 012 3373 НТЖ D03510
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110600000123373
    emit_word(W_0451, f);
    // --- WORD 0452 @ 002704 ---
// GENERATED/FROM-LST nakopl.lst:714 N_GEN 0679 КОМАНДА 00 26 02707 ПО G03025
// GENERATED/FROM-LST nakopl.lst:715 N_GEN 0680 КОМАНДА 17 24 76000 УИА
// ’76000’(М17)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260270776476000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 002705 ---
// GENERATED/FROM-LST nakopl.lst:716 N_GEN 0681 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:717 N_GEN 0682 КОМАНДА 16 31 0000 ПВ
// РАЗМЕТ(М16)
// GENERATED/N2 R: +СБОР80/РАЗМЕТ=001563 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101563
    emit_word(W_0453, f);
    // --- WORD 0454 @ 002706 ---
// GENERATED/FROM-LST nakopl.lst:718 N_GEN 0683 КОМАНДА 00 010 3373 СЧ D03510
// GENERATED/FROM-LST nakopl.lst:719 N_GEN 0684 КОМАНДА 00 100 6000 ЗП ’76000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010337301006000
    emit_word(W_0454, f);
    // === SECTION: G03025 ===
    // --- WORD 0455 @ 002707 ---
// GENERATED/FROM-LST nakopl.lst:720 N_GEN 0685 КОМАНДА 00 010 0000 G03025 СЧ Е1
// GENERATED/FROM-LST nakopl.lst:721 N_GEN 0686 КОМАНДА 00 000 0000  ЗП    ЕРS
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100000247
    emit_word(W_0455, f);
    // === SECTION: G03026 ===
    // --- WORD 0456 @ 002710 ---
// GENERATED/FROM-LST nakopl.lst:722 N_GEN 0687 КОМАНДА 12 010 0000 G03026 СЧ
// (М12)
// GENERATED/FROM-LST nakopl.lst:723 N_GEN 0688 КОМАНДА 00 012 0000 НТЖ РАЗКОД
// GENERATED/N2 R: +СБОР80/РАЗКОД=000217 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000000120217
    emit_word(W_0456, f);
    // --- WORD 0457 @ 002711 ---
// GENERATED/FROM-LST nakopl.lst:724 N_GEN 0689 КОМАНДА 00 27 02720 ПЕ G03036
// GENERATED/FROM-LST nakopl.lst:725 N_GEN 0690 КОМАНДА 16 24 77755 УИА -19(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270272072477755
    emit_word(W_0457, f);
    // --- WORD 0458 @ 002712 ---
// GENERATED/FROM-LST nakopl.lst:726 N_GEN 0691 КОМАНДА 12 044 0001 УИИ М1(М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044000102200000
    emit_word(W_0458, f);
    // === SECTION: G03031 ===
    // --- WORD 0459 @ 002713 ---
// GENERATED/FROM-LST nakopl.lst:728 N_GEN 0692 КОМАНДА 01 000 0000 G03031 ЗП
// (М1)
// GENERATED/FROM-LST nakopl.lst:731 N_GEN 0693 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000006500001
    emit_word(W_0459, f);
    // --- WORD 0460 @ 002714 ---
// GENERATED/FROM-LST nakopl.lst:732 N_GEN 0694 КОМАНДА 16 37 02713 ЦИКЛ
// G03031(М16)
// GENERATED/FROM-LST nakopl.lst:733 N_GEN 0695 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/N2 R: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370271300100272
    emit_word(W_0460, f);
    // --- WORD 0461 @ 002715 ---
// GENERATED/FROM-LST nakopl.lst:734 N_GEN 0696 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST nakopl.lst:735 N_GEN 0697 КОМАНДА 00 015 0000  ИЛИ   Е24
// GENERATED/N2 R: +СБОР80/Е24=000102 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000150102
    emit_word(W_0461, f);
    // --- WORD 0462 @ 002716 ---
// GENERATED/FROM-LST nakopl.lst:736 N_GEN 0698 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST nakopl.lst:737 N_GEN 0699 КОМАНДА 00 012 0000  НТЖ   Е24
// GENERATED/N2 R: +СБОР80/Е24=000102 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000000000120102
    emit_word(W_0462, f);
    // --- WORD 0463 @ 002717 ---
// GENERATED/FROM-LST nakopl.lst:738 N_GEN 0700 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST nakopl.lst:739 N_GEN 0701 КОМАНДА 00 30 02721 ПБ G03037
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005003002721
    emit_word(W_0463, f);
    // === SECTION: G03036 ===
    // --- WORD 0464 @ 002720 ---
// GENERATED/FROM-LST nakopl.lst:740 N_GEN 0702 КОМАНДА 00 010 0000 G03036 СЧ
// ПОЛДАТ
// GENERATED/FROM-LST nakopl.lst:741 N_GEN 0703 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027200360070
    emit_word(W_0464, f);
    // === SECTION: G03037 ===
    // --- WORD 0465 @ 002721 ---
// GENERATED/FROM-LST nakopl.lst:742 N_GEN 0704 КОМАНДА 12 012 0000 G03037 НТЖ
// (М12)
// GENERATED/FROM-LST nakopl.lst:743 N_GEN 0705 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5012000000110146
    emit_word(W_0465, f);
    // --- WORD 0466 @ 002722 ---
// GENERATED/FROM-LST nakopl.lst:744 N_GEN 0706 КОМАНДА 12 012 0000  НТЖ   (М12)
// GENERATED/FROM-LST nakopl.lst:745 N_GEN 0707 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5012000050000000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 002723 ---
// GENERATED/FROM-LST nakopl.lst:746 N_GEN 0708 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST nakopl.lst:747 N_GEN 0709 КОМАНДА 00 011 3374 И D03511
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000000113374
    emit_word(W_0467, f);
    // === SECTION: G03042 ===
    // --- WORD 0468 @ 002724 ---
// GENERATED/FROM-LST nakopl.lst:748 N_GEN 0710 КОМАНДА 13 24 77777 G03042 УИА
// -1(М13)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777702200000
    emit_word(W_0468, f);
    // === SECTION: G03043 ===
    // --- WORD 0469 @ 002725 ---
// GENERATED/FROM-LST nakopl.lst:750 N_GEN 0711 КОМАНДА 00 000 0000 G03043 ЗП РЯ
// GENERATED/FROM-LST nakopl.lst:751 N_GEN 0712 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110165
    emit_word(W_0469, f);
    // --- WORD 0470 @ 002726 ---
// GENERATED/FROM-LST nakopl.lst:752 N_GEN 0713 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST nakopl.lst:753 N_GEN 0714 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000104100000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 002727 ---
// GENERATED/FROM-LST nakopl.lst:754 N_GEN 0715 КОМАНДА 00 011 0000  И     Е46
// GENERATED/FROM-LST nakopl.lst:755 N_GEN 0716 КОМАНДА 00 27 02746 ПЕ G03064
// GENERATED/N2 L: +СБОР80/Е46=000054 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005402702746
    emit_word(W_0471, f);
    // --- WORD 0472 @ 002730 ---
// GENERATED/FROM-LST nakopl.lst:756 N_GEN 0717 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST nakopl.lst:757 N_GEN 0718 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000110052
    emit_word(W_0472, f);
    // --- WORD 0473 @ 002731 ---
// GENERATED/FROM-LST nakopl.lst:758 N_GEN 0719 КОМАНДА 00 26 02734 ПО G03052
// GENERATED/FROM-LST nakopl.lst:759 N_GEN 0720 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260273404100000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 002732 ---
// GENERATED/FROM-LST nakopl.lst:760 N_GEN 0721 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST nakopl.lst:761 N_GEN 0722 КОМАНДА 00 011 0000  И     Е21П1
// GENERATED/N2 R: +СБОР80/Е21П1=000163 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110163
    emit_word(W_0474, f);
    // --- WORD 0475 @ 002733 ---
// GENERATED/FROM-LST nakopl.lst:762 N_GEN 0723 КОМАНДА 00 30 02736 ПБ G03054
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300273602200000
    emit_word(W_0475, f);
    // === SECTION: G03052 ===
    // --- WORD 0476 @ 002734 ---
// GENERATED/FROM-LST nakopl.lst:764 N_GEN 0724 КОМАНДА 01 010 0000 G03052 СЧ
// (М1)
// GENERATED/FROM-LST nakopl.lst:765 N_GEN 0725 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360130
    emit_word(W_0476, f);
    // --- WORD 0477 @ 002735 ---
// GENERATED/FROM-LST nakopl.lst:766 N_GEN 0726 КОМАНДА 00 011 3350 И D03350
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011335002200000
    emit_word(W_0477, f);
    // === SECTION: G03054 ===
    // --- WORD 0478 @ 002736 ---
// GENERATED/FROM-LST nakopl.lst:768 N_GEN 0727 КОМАНДА 00 000 0000 G03054 ЗП
// ДАТА
// GENERATED/FROM-LST nakopl.lst:769 N_GEN 0728 КОМАНДА 03 013 0001  СЛЦ   1(М3)
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000024014130001
    emit_word(W_0478, f);
    // --- WORD 0479 @ 002737 ---
// GENERATED/FROM-LST nakopl.lst:770 N_GEN 0729 КОМАНДА 03 000 0001  ЗП    1(М3)
// GENERATED/FROM-LST nakopl.lst:771 N_GEN 0730 КОМАНДА 00 010 0000  СЧ    ДАТА
// GENERATED/N2 R: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000100100240
    emit_word(W_0479, f);
    // --- WORD 0480 @ 002740 ---
// GENERATED/FROM-LST nakopl.lst:772 N_GEN 0731 КОМАНДА 12 013 0001 СЛЦ 1(М12)
// GENERATED/FROM-LST nakopl.lst:773 N_GEN 0732 КОМАНДА 12 000 0001 ЗП 1(М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5013000150000001
    emit_word(W_0480, f);
    // --- WORD 0481 @ 002741 ---
// GENERATED/FROM-LST nakopl.lst:774 N_GEN 0733 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST nakopl.lst:775 N_GEN 0734 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000110052
    emit_word(W_0481, f);
    // --- WORD 0482 @ 002742 ---
// GENERATED/FROM-LST nakopl.lst:776 N_GEN 0735 КОМАНДА 00 27 03003 ПЕ G03121
// GENERATED/FROM-LST nakopl.lst:777 N_GEN 0736 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270300304100000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 002743 ---
// GENERATED/FROM-LST nakopl.lst:778 N_GEN 0737 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST nakopl.lst:779 N_GEN 0738 КОМАНДА 00 011 3364 И D03501
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014400113364
    emit_word(W_0483, f);
    // --- WORD 0484 @ 002744 ---
// GENERATED/FROM-LST nakopl.lst:780 N_GEN 0739 КОМАНДА 12 013 0002 СЛЦ 2(М12)
// GENERATED/FROM-LST nakopl.lst:781 N_GEN 0740 КОМАНДА 12 000 0002 ЗП 2(М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5013000250000002
    emit_word(W_0484, f);
    // --- WORD 0485 @ 002745 ---
// GENERATED/FROM-LST nakopl.lst:782 N_GEN 0741 КОМАНДА 00 30 03003 ПБ G03121
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300300302200000
    emit_word(W_0485, f);
    // === SECTION: G03064 ===
    // --- WORD 0486 @ 002746 ---
// GENERATED/FROM-LST nakopl.lst:784 N_GEN 0742 КОМАНДА 01 010 0000 G03064 СЧ
// (М1)
// GENERATED/FROM-LST nakopl.lst:785 N_GEN 0743 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360122
    emit_word(W_0486, f);
    // --- WORD 0487 @ 002747 ---
// GENERATED/FROM-LST nakopl.lst:786 N_GEN 0744 КОМАНДА 00 011 3343 И D03461
// GENERATED/FROM-LST nakopl.lst:787 N_GEN 0745 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011334300400016
    emit_word(W_0487, f);
    // --- WORD 0488 @ 002750 ---
// GENERATED/FROM-LST nakopl.lst:788 N_GEN 0746 КОМАНДА 05 045 0016 СЛИ М16(М5)
// GENERATED/FROM-LST nakopl.lst:789 N_GEN 0747 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445001604100000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 002751 ---
// GENERATED/FROM-LST nakopl.lst:790 N_GEN 0748 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST nakopl.lst:791 N_GEN 0749 КОМАНДА 00 27 02763 ПЕ G03101
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005202702763
    emit_word(W_0489, f);
    // --- WORD 0490 @ 002752 ---
// GENERATED/FROM-LST nakopl.lst:792 N_GEN 0750 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST nakopl.lst:793 N_GEN 0751 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360136
    emit_word(W_0490, f);
    // --- WORD 0491 @ 002753 ---
// GENERATED/FROM-LST nakopl.lst:796 N_GEN 0752 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/FROM-LST nakopl.lst:797 N_GEN 0753 КОМАНДА 00 011 3365 И D03502
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026700113365
    emit_word(W_0491, f);
    // --- WORD 0492 @ 002754 ---
// GENERATED/FROM-LST nakopl.lst:798 N_GEN 0754 КОМАНДА 00 000 0000  ЗП    ДАТА
// GENERATED/FROM-LST nakopl.lst:799 N_GEN 0755 КОМАНДА 16 013 0000  СЛЦ   (М16)
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000024070130000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 002755 ---
// GENERATED/FROM-LST nakopl.lst:800 N_GEN 0756 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST nakopl.lst:801 N_GEN 0757 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000000100267
    emit_word(W_0493, f);
    // --- WORD 0494 @ 002756 ---
// GENERATED/FROM-LST nakopl.lst:802 N_GEN 0758 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST nakopl.lst:803 N_GEN 0759 КОМАНДА 00 011 3365 И D03502
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010700113365
    emit_word(W_0494, f);
    // --- WORD 0495 @ 002757 ---
// GENERATED/FROM-LST nakopl.lst:804 N_GEN 0760 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/FROM-LST nakopl.lst:805 N_GEN 0761 КОМАНДА 16 013 0020 СЛЦ 16(М16)
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026770130020
    emit_word(W_0495, f);
    // --- WORD 0496 @ 002760 ---
// GENERATED/FROM-LST nakopl.lst:806 N_GEN 0762 КОМАНДА 16 000 0020 ЗП 16(М16)
// GENERATED/FROM-LST nakopl.lst:807 N_GEN 0763 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000002000100267
    emit_word(W_0496, f);
    // --- WORD 0497 @ 002761 ---
// GENERATED/FROM-LST nakopl.lst:808 N_GEN 0764 КОМАНДА 00 013 0000  СЛЦ   ДАТА
// GENERATED/FROM-LST nakopl.lst:809 N_GEN 0765 КОМАНДА 12 013 0003 СЛЦ 3(М12)
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013024050130003
    emit_word(W_0497, f);
    // --- WORD 0498 @ 002762 ---
// GENERATED/FROM-LST nakopl.lst:810 N_GEN 0766 КОМАНДА 12 000 0003 ЗП 3(М12)
// GENERATED/FROM-LST nakopl.lst:811 N_GEN 0767 КОМАНДА 00 30 03003 ПБ G03121
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000303003003
    emit_word(W_0498, f);
    // === SECTION: G03101 ===
    // --- WORD 0499 @ 002763 ---
// GENERATED/FROM-LST nakopl.lst:812 N_GEN 0768 КОМАНДА 00 042 0001 G03101 СЧИ
// М1
// GENERATED/FROM-LST nakopl.lst:813 N_GEN 0769 КОМАНДА 00 011 3356 И D03472
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100113356
    emit_word(W_0499, f);
    // --- WORD 0500 @ 002764 ---
// GENERATED/FROM-LST nakopl.lst:814 N_GEN 0770 КОМАНДА 00 012 3356 НТЖ D03472
// GENERATED/FROM-LST nakopl.lst:815 N_GEN 0771 КОМАНДА 00 27 02767 ПЕ G03105
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012335602702767
    emit_word(W_0500, f);
    // --- WORD 0501 @ 002765 ---
// GENERATED/FROM-LST nakopl.lst:816 N_GEN 0772 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/FROM-LST nakopl.lst:817 N_GEN 0773 КОМАНДА 15 25 76001 СЛИА
// ’76001’(М15)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001566576001
    emit_word(W_0501, f);
    // --- WORD 0502 @ 002766 ---
// GENERATED/FROM-LST nakopl.lst:818 N_GEN 0774 КОМАНДА 15 010 0012 СЧ 10(М15)
// GENERATED/FROM-LST nakopl.lst:819 N_GEN 0775 КОМАНДА 00 30 02770 ПБ G03106
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410001203002770
    emit_word(W_0502, f);
    // === SECTION: G03105 ===
    // --- WORD 0503 @ 002767 ---
// GENERATED/FROM-LST nakopl.lst:820 N_GEN 0776 КОМАНДА 01 010 0001 G03105 СЧ
// 1(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000102200000
    emit_word(W_0503, f);
    // === SECTION: G03106 ===
    // --- WORD 0504 @ 002770 ---
// GENERATED/FROM-LST nakopl.lst:822 N_GEN 0777 КОМАНДА 00 000 0000 G03106 ЗП
// ЕСЕК
// GENERATED/FROM-LST nakopl.lst:823 N_GEN 0778 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/N2 L: +СБОР80/ЕСЕК=000246 +extra 00000
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000024600000267
    emit_word(W_0504, f);
    // --- WORD 0505 @ 002771 ---
// GENERATED/FROM-LST nakopl.lst:824 N_GEN 0779 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nakopl.lst:825 N_GEN 0780 КОМАНДА 00 021 0000 РЗБ РАЗБОР
// GENERATED/N2 L: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/N2 R: +СБОР80/РАЗБОР=000216 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014600210216
    emit_word(W_0505, f);
    // --- WORD 0506 @ 002772 ---
// GENERATED/FROM-LST nakopl.lst:826 N_GEN 0781 КОМАНДА 16 013 0000  СЛЦ   (М16)
// GENERATED/FROM-LST nakopl.lst:827 N_GEN 0782 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7013000070000000
    emit_word(W_0506, f);
    // --- WORD 0507 @ 002773 ---
// GENERATED/FROM-LST nakopl.lst:828 N_GEN 0783 КОМАНДА 00 010 0000  СЧ    ЕСЕК
// GENERATED/FROM-LST nakopl.lst:829 N_GEN 0784 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +СБОР80/ЕСЕК=000246 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024600360050
    emit_word(W_0507, f);
    // --- WORD 0508 @ 002774 ---
// GENERATED/FROM-LST nakopl.lst:830 N_GEN 0785 КОМАНДА 00 021 0000 РЗБ РАЗБОР
// GENERATED/FROM-LST nakopl.lst:831 N_GEN 0786 КОМАНДА 16 013 0001 СЛЦ 1(М16)
// GENERATED/N2 L: +СБОР80/РАЗБОР=000216 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021021670130001
    emit_word(W_0508, f);
    // --- WORD 0509 @ 002775 ---
// GENERATED/FROM-LST nakopl.lst:832 N_GEN 0787 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/FROM-LST nakopl.lst:833 N_GEN 0788 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000172477771
    emit_word(W_0509, f);
    // --- WORD 0510 @ 002776 ---
// GENERATED/FROM-LST nakopl.lst:834 N_GEN 0789 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026702200000
    emit_word(W_0510, f);
    // === SECTION: G03115 ===
    // --- WORD 0511 @ 002777 ---
// GENERATED/FROM-LST nakopl.lst:836 N_GEN 0790 КОМАНДА 00 011 3363 G03115 И
// D03500
// GENERATED/FROM-LST nakopl.lst:837 N_GEN 0791 КОМАНДА 12 013 0003 СЛЦ 3(М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011336350130003
    emit_word(W_0511, f);
    // --- WORD 0512 @ 003000 ---
// GENERATED/FROM-LST nakopl.lst:838 N_GEN 0792 КОМАНДА 12 000 0003 ЗП 3(М12)
// GENERATED/FROM-LST nakopl.lst:839 N_GEN 0793 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000000300100267
    emit_word(W_0512, f);
    // --- WORD 0513 @ 003001 ---
// GENERATED/FROM-LST nakopl.lst:840 N_GEN 0794 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST nakopl.lst:841 N_GEN 0795 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010600000267
    emit_word(W_0513, f);
    // --- WORD 0514 @ 003002 ---
// GENERATED/FROM-LST nakopl.lst:842 N_GEN 0796 КОМАНДА 16 37 02777 ЦИКЛ
// G03115(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370277702200000
    emit_word(W_0514, f);
    // === SECTION: G03121 ===
    // --- WORD 0515 @ 003003 ---
// GENERATED/FROM-LST nakopl.lst:844 N_GEN 0797 КОМАНДА 00 010 0000 G03121 СЧ РЯ
// GENERATED/FROM-LST nakopl.lst:845 N_GEN 0798 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360117
    emit_word(W_0515, f);
    // --- WORD 0516 @ 003004 ---
// GENERATED/FROM-LST nakopl.lst:846 N_GEN 0799 КОМАНДА 00 26 02576 ПО G02714
// GENERATED/FROM-LST nakopl.lst:847 N_GEN 0800 КОМАНДА 13 37 02725 ЦИКЛ
// G03043(М13)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260257657702725
    emit_word(W_0516, f);
    // --- WORD 0517 @ 003005 ---
// GENERATED/FROM-LST nakopl.lst:848 N_GEN 0801 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST nakopl.lst:849 N_GEN 0802 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001354100000
    emit_word(W_0517, f);
    // --- WORD 0518 @ 003006 ---
// GENERATED/FROM-LST nakopl.lst:850 N_GEN 0803 КОМАНДА 00 30 02724 ПБ G03042
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300272402200000
    emit_word(W_0518, f);
    // === SECTION: ВЫДСМ ===
    // --- WORD 0519 @ 003007 ---
// GENERATED/FROM-LST nakopl.lst:852 N_GEN 0804 КОМАНДА 00 110 1777 ВЫДСМ СЧ
// ’71777’
// GENERATED/FROM-LST nakopl.lst:853 N_GEN 0805 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360106
    emit_word(W_0519, f);
    // --- WORD 0520 @ 003010 ---
// GENERATED/FROM-LST nakopl.lst:854 N_GEN 0806 КОМАНДА 00 011 3332 И D03450
// GENERATED/FROM-LST nakopl.lst:855 N_GEN 0807 КОМАНДА 00 26 03305 ПО G03423
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011333202603305
    emit_word(W_0520, f);
    // --- WORD 0521 @ 003011 ---
// GENERATED/FROM-LST nakopl.lst:856 N_GEN 0808 КОМАНДА 00 110 1750 СЧ ’71750’
// GENERATED/FROM-LST nakopl.lst:857 N_GEN 0809 КОМАНДА 00 011 3332 И D03450
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175000113332
    emit_word(W_0521, f);
    // --- WORD 0522 @ 003012 ---
// GENERATED/FROM-LST nakopl.lst:858 N_GEN 0810 КОМАНДА 00 000 0000  ЗП    NЭВМ
// GENERATED/FROM-LST nakopl.lst:861 N_GEN 0811 КОМАНДА 00 005 0000 ВЧ КОЛЭВМ
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/КОЛЭВМ=000277 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030100050277
    emit_word(W_0522, f);
    // --- WORD 0523 @ 003013 ---
// GENERATED/FROM-LST nakopl.lst:862 N_GEN 0812 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST nakopl.lst:863 N_GEN 0813 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013013100400002
    emit_word(W_0523, f);
    // === SECTION: G03132 ===
    // --- WORD 0524 @ 003014 ---
// GENERATED/FROM-LST nakopl.lst:864 N_GEN 0814 КОМАНДА 00 010 3333 G03132 СЧ
// D03451
// GENERATED/FROM-LST nakopl.lst:865 N_GEN 0815 КОМАНДА 00 000 0000 ЗП NБУФ91
// GENERATED/N2 R: +СБОР80/NБУФ91=000302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010333300000302
    emit_word(W_0524, f);
    // --- WORD 0525 @ 003015 ---
// GENERATED/FROM-LST nakopl.lst:866 N_GEN 0816 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nakopl.lst:867 N_GEN 0817 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000312
    emit_word(W_0525, f);
    // --- WORD 0526 @ 003016 ---
// GENERATED/FROM-LST nakopl.lst:868 N_GEN 0818 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakopl.lst:869 N_GEN 0819 КОМАНДА 00 013 0000  СЛЦ   NЭВМ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100130301
    emit_word(W_0526, f);
    // --- WORD 0527 @ 003017 ---
// GENERATED/FROM-LST nakopl.lst:870 N_GEN 0820 КОМАНДА 00 000 0000  ЗП    NЭВМ
// GENERATED/FROM-LST nakopl.lst:871 N_GEN 0821 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030100400016
    emit_word(W_0527, f);
    // --- WORD 0528 @ 003020 ---
// GENERATED/FROM-LST nakopl.lst:872 N_GEN 0822 КОМАНДА 00 010 0000  СЧ    ВХОД2
// GENERATED/FROM-LST nakopl.lst:873 N_GEN 0823 КОМАНДА 00 27 03023 ПЕ G03141
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102703023
    emit_word(W_0528, f);
    // --- WORD 0529 @ 003021 ---
// GENERATED/FROM-LST nakopl.lst:874 N_GEN 0824 КОМАНДА 16 110 1707 СЧ
// ’71707’(М16)
// GENERATED/FROM-LST nakopl.lst:875 N_GEN 0825 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110170700110052
    emit_word(W_0529, f);
    // --- WORD 0530 @ 003022 ---
// GENERATED/FROM-LST nakopl.lst:876 N_GEN 0826 КОМАНДА 00 26 03027 ПО G03145
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260302702200000
    emit_word(W_0530, f);
    // === SECTION: G03141 ===
    // --- WORD 0531 @ 003023 ---
// GENERATED/FROM-LST nakopl.lst:878 N_GEN 0827 КОМАНДА 15 24 03024 G03141 УИА
// G03141+1(М15)
// GENERATED/FROM-LST nakopl.lst:879 N_GEN 0828 КОМАНДА 17 31 0000 ПВ ЧТБУФ(М17)
// GENERATED/N2 R: +СБОР80/ЧТБУФ=001566 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640302477101566
    emit_word(W_0531, f);
    // --- WORD 0532 @ 003024 ---
// GENERATED/FROM-LST nakopl.lst:880 N_GEN 0829 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST nakopl.lst:881 N_GEN 0830 КОМАНДА 00 000 0000 ЗП КОНАДР
// GENERATED/N2 R: +СБОР80/КОНАДР=000313 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100000313
    emit_word(W_0532, f);
    // --- WORD 0533 @ 003025 ---
// GENERATED/FROM-LST nakopl.lst:882 N_GEN 0831 КОМАНДА 00 012 3334 НТЖ D03452
// GENERATED/FROM-LST nakopl.lst:883 N_GEN 0832 КОМАНДА 00 27 03033 ПЕ G03151
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012333402703033
    emit_word(W_0533, f);
    // --- WORD 0534 @ 003026 ---
// GENERATED/FROM-LST nakopl.lst:884 N_GEN 0833 КОМАНДА 00 010 0000  СЧ    ПРИЗ
// GENERATED/FROM-LST nakopl.lst:885 N_GEN 0834 КОМАНДА 00 27 03300 ПЕ G03416
// GENERATED/N2 L: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031202703300
    emit_word(W_0534, f);
    // === SECTION: G03145 ===
    // --- WORD 0535 @ 003027 ---
// GENERATED/FROM-LST nakopl.lst:886 N_GEN 0835 КОМАНДА 00 010 0000 G03145 СЧ
// NЭВМ
// GENERATED/FROM-LST nakopl.lst:887 N_GEN 0836 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100360030
    emit_word(W_0535, f);
    // --- WORD 0536 @ 003030 ---
// GENERATED/FROM-LST nakopl.lst:888 N_GEN 0837 КОМАНДА 00 015 3375 ИЛИ D03512
// GENERATED/FROM-LST nakopl.lst:889 N_GEN 0838 КОМАНДА 00 000 0000 ЗП НЕТСМЕ+1
// GENERATED/N2 R: +СБОР80/НЕТСМЕ=001107 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015337500001110
    emit_word(W_0536, f);
    // --- WORD 0537 @ 003031 ---
// GENERATED/FROM-LST nakopl.lst:890 N_GEN 0839 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:891 N_GEN 0840 КОМАНДА 00 064 0000  Э64   Т5
// GENERATED/N2 R: +СБОР80/Т5=001121 +extra 40000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641121
    emit_word(W_0537, f);
    // --- WORD 0538 @ 003032 ---
// GENERATED/FROM-LST nakopl.lst:892 N_GEN 0841 КОМАНДА 00 30 03300 ПБ G03416
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300330002200000
    emit_word(W_0538, f);
    // === SECTION: G03151 ===
    // --- WORD 0539 @ 003033 ---
// GENERATED/FROM-LST nakopl.lst:894 N_GEN 0842 КОМАНДА 01 24 14000 G03151 УИА
// ’14000’(М1)
// GENERATED/FROM-LST nakopl.lst:895 N_GEN 0843 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0641400000100131
    emit_word(W_0539, f);
    // --- WORD 0540 @ 003034 ---
// GENERATED/FROM-LST nakopl.lst:896 N_GEN 0844 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/N2 L: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000031202200000
    emit_word(W_0540, f);
    // === SECTION: G03153 ===
    // --- WORD 0541 @ 003035 ---
// GENERATED/FROM-LST nakopl.lst:898 N_GEN 0845 КОМАНДА 16 24 77662 G03153 УИА
// ’77662’(М16)
// GENERATED/FROM-LST nakopl.lst:899 N_GEN 0846 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247766200100000
    emit_word(W_0541, f);
    // === SECTION: G03154 ===
    // --- WORD 0542 @ 003036 ---
// GENERATED/FROM-LST nakopl.lst:900 N_GEN 0847 КОМАНДА 16 000 2116 G03154 ЗП
// D02072+20(М16)
// GENERATED/FROM-LST nakopl.lst:901 N_GEN 0848 КОМАНДА 16 37 03036 ЦИКЛ
// G03154(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000211673703036
    emit_word(W_0542, f);
    // --- WORD 0543 @ 003037 ---
// GENERATED/FROM-LST nakopl.lst:902 N_GEN 0849 КОМАНДА 00 000 2132 ЗП D02132
// GENERATED/FROM-LST nakopl.lst:903 N_GEN 0850 КОМАНДА 00 000 2133 ЗП D02132+1
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000213200002133
    emit_word(W_0543, f);
    // --- WORD 0544 @ 003040 ---
// GENERATED/FROM-LST nakopl.lst:904 N_GEN 0851 КОМАНДА 00 000 2134 ЗП D02132+2
// GENERATED/FROM-LST nakopl.lst:905 N_GEN 0852 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000213404100000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 003041 ---
// GENERATED/FROM-LST nakopl.lst:906 N_GEN 0853 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/FROM-LST nakopl.lst:907 N_GEN 0854 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026700360130
    emit_word(W_0545, f);
    // --- WORD 0546 @ 003042 ---
// GENERATED/FROM-LST nakopl.lst:908 N_GEN 0855 КОМАНДА 00 011 3341 И D03457
// GENERATED/FROM-LST nakopl.lst:909 N_GEN 0856 КОМАНДА 00 000 0000  ЗП    ДАТА
// GENERATED/N2 R: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011334100000240
    emit_word(W_0546, f);
    // === SECTION: G03161 ===
    // --- WORD 0547 @ 003043 ---
// GENERATED/FROM-LST nakopl.lst:910 N_GEN 0857 КОМАНДА 01 010 0013 G03161 СЧ
// 11(М1)
// GENERATED/FROM-LST nakopl.lst:911 N_GEN 0858 КОМАНДА 00 013 2133 СЛЦ D02132+1
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410001300132133
    emit_word(W_0547, f);
    // --- WORD 0548 @ 003044 ---
// GENERATED/FROM-LST nakopl.lst:912 N_GEN 0859 КОМАНДА 00 000 2133 ЗП D02132+1
// GENERATED/FROM-LST nakopl.lst:913 N_GEN 0860 КОМАНДА 01 010 0014 СЧ 12(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000213304100014
    emit_word(W_0548, f);
    // --- WORD 0549 @ 003045 ---
// GENERATED/FROM-LST nakopl.lst:914 N_GEN 0861 КОМАНДА 00 013 2134 СЛЦ D02132+2
// GENERATED/FROM-LST nakopl.lst:915 N_GEN 0862 КОМАНДА 00 000 2134 ЗП D02132+2
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013213400002134
    emit_word(W_0549, f);
    // --- WORD 0550 @ 003046 ---
// GENERATED/FROM-LST nakopl.lst:916 N_GEN 0863 КОМАНДА 01 010 0017 СЧ 15(М1)
// GENERATED/FROM-LST nakopl.lst:917 N_GEN 0864 КОМАНДА 00 013 2132 СЛЦ D02132
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410001700132132
    emit_word(W_0550, f);
    // --- WORD 0551 @ 003047 ---
// GENERATED/FROM-LST nakopl.lst:918 N_GEN 0865 КОМАНДА 00 000 2132 ЗП D02132
// GENERATED/FROM-LST nakopl.lst:919 N_GEN 0866 КОМАНДА 17 24 77772 УИА -6(М17)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000213276477772
    emit_word(W_0551, f);
    // --- WORD 0552 @ 003050 ---
// GENERATED/FROM-LST nakopl.lst:920 N_GEN 0867 КОМАНДА 01 044 0004 УИИ М4(М1)
// GENERATED/FROM-LST nakopl.lst:921 N_GEN 0868 КОМАНДА 05 24 02000 УИА
// НАКОПЛ(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000426402000
    emit_word(W_0552, f);
    // === SECTION: G03167 ===
    // --- WORD 0553 @ 003051 ---
// GENERATED/FROM-LST nakopl.lst:922 N_GEN 0869 КОМАНДА 16 24 77774 G03167 УИА
// -4(М16)
// GENERATED/FROM-LST nakopl.lst:923 N_GEN 0870 КОМАНДА 04 010 0062 СЧ 50(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777420100062
    emit_word(W_0553, f);
    // --- WORD 0554 @ 003052 ---
// GENERATED/FROM-LST nakopl.lst:926 N_GEN 0871 КОМАНДА 00 011 0000  И     Е47П1
// GENERATED/FROM-LST nakopl.lst:927 N_GEN 0872 КОМАНДА 04 000 0062 ЗП 50(М4)
// GENERATED/N2 L: +СБОР80/Е47П1=000155 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015520000062
    emit_word(W_0554, f);
    // === SECTION: G03171 ===
    // --- WORD 0555 @ 003053 ---
// GENERATED/FROM-LST nakopl.lst:928 N_GEN 0873 КОМАНДА 04 010 0062 G03171 СЧ
// 50(М4)
// GENERATED/FROM-LST nakopl.lst:929 N_GEN 0874 КОМАНДА 05 013 0000  СЛЦ   (М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010006224130000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 003054 ---
// GENERATED/FROM-LST nakopl.lst:930 N_GEN 0875 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST nakopl.lst:931 N_GEN 0876 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000022500001
    emit_word(W_0556, f);
    // --- WORD 0557 @ 003055 ---
// GENERATED/FROM-LST nakopl.lst:932 N_GEN 0877 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST nakopl.lst:933 N_GEN 0878 КОМАНДА 16 37 03053 ЦИКЛ
// G03171(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000173703053
    emit_word(W_0557, f);
    // --- WORD 0558 @ 003056 ---
// GENERATED/FROM-LST nakopl.lst:934 N_GEN 0879 КОМАНДА 05 110 7773 СЧ -5(М5)
// GENERATED/FROM-LST nakopl.lst:935 N_GEN 0880 КОМАНДА 00 011 0000  И     Е30П1
// GENERATED/N2 R: +СБОР80/Е30П1=000161 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2510777300110161
    emit_word(W_0558, f);
    // --- WORD 0559 @ 003057 ---
// GENERATED/FROM-LST nakopl.lst:936 N_GEN 0881 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST nakopl.lst:937 N_GEN 0882 КОМАНДА 05 110 7774 СЧ -4(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000025107774
    emit_word(W_0559, f);
    // --- WORD 0560 @ 003060 ---
// GENERATED/FROM-LST nakopl.lst:938 N_GEN 0883 КОМАНДА 00 011 0000  И     Е30П1
// GENERATED/FROM-LST nakopl.lst:939 N_GEN 0884 КОМАНДА 05 006 0000  ВЧОБ  (М5)
// GENERATED/N2 L: +СБОР80/Е30П1=000161 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016124060000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 003061 ---
// GENERATED/FROM-LST nakopl.lst:940 N_GEN 0885 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST nakopl.lst:941 N_GEN 0886 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000026500001
    emit_word(W_0561, f);
    // --- WORD 0562 @ 003062 ---
// GENERATED/FROM-LST nakopl.lst:942 N_GEN 0887 КОМАНДА 17 37 03051 ЦИКЛ
// G03167(М17)
// GENERATED/FROM-LST nakopl.lst:943 N_GEN 0888 КОМАНДА 01 25 02000 СЛИА
// НАКОПЛ(М1)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7770305106502000
    emit_word(W_0562, f);
    // --- WORD 0563 @ 003063 ---
// GENERATED/FROM-LST nakopl.lst:944 N_GEN 0889 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST nakopl.lst:945 N_GEN 0890 КОМАНДА 00 012 0000 НТЖ КОНАДР
// GENERATED/N2 R: +СБОР80/КОНАДР=000313 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100120313
    emit_word(W_0563, f);
    // --- WORD 0564 @ 003064 ---
// GENERATED/FROM-LST nakopl.lst:946 N_GEN 0891 КОМАНДА 00 27 03043 ПЕ G03161
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270304302200000
    emit_word(W_0564, f);
    // === SECTION: G03203 ===
    // --- WORD 0565 @ 003065 ---
// GENERATED/FROM-LST nakopl.lst:948 N_GEN 0892 КОМАНДА 17 24 77773 G03203 УИА
// -5(М17)
// GENERATED/FROM-LST nakopl.lst:949 N_GEN 0893 КОМАНДА 04 24 02000 УИА
// НАКОПЛ(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647777322402000
    emit_word(W_0565, f);
    // --- WORD 0566 @ 003066 ---
// GENERATED/FROM-LST nakopl.lst:950 N_GEN 0894 КОМАНДА 05 24 02052 УИА
// D02052(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640205202200000
    emit_word(W_0566, f);
    // === SECTION: G03205 ===
    // --- WORD 0567 @ 003067 ---
// GENERATED/FROM-LST nakopl.lst:952 N_GEN 0895 КОМАНДА 16 24 77772 G03205 УИА
// -6(М16)
// GENERATED/FROM-LST nakopl.lst:953 N_GEN 0896 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777200100000
    emit_word(W_0567, f);
    // === SECTION: G03206 ===
    // --- WORD 0568 @ 003070 ---
// GENERATED/FROM-LST nakopl.lst:954 N_GEN 0897 КОМАНДА 04 013 0000 G03206 СЛЦ
// (М4)
// GENERATED/FROM-LST nakopl.lst:955 N_GEN 0898 КОМАНДА 04 25 00006  СЛИА  6(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2013000022500006
    emit_word(W_0568, f);
    // --- WORD 0569 @ 003071 ---
// GENERATED/FROM-LST nakopl.lst:956 N_GEN 0899 КОМАНДА 16 37 03070 ЦИКЛ
// G03206(М16)
// GENERATED/FROM-LST nakopl.lst:957 N_GEN 0900 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370307024000000
    emit_word(W_0569, f);
    // --- WORD 0570 @ 003072 ---
// GENERATED/FROM-LST nakopl.lst:958 N_GEN 0901 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST nakopl.lst:959 N_GEN 0902 КОМАНДА 04 25 77727 СЛИА -41(М4)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000122577727
    emit_word(W_0570, f);
    // --- WORD 0571 @ 003073 ---
// GENERATED/FROM-LST nakopl.lst:960 N_GEN 0903 КОМАНДА 17 37 03067 ЦИКЛ
// G03205(М17)
// GENERATED/FROM-LST nakopl.lst:961 N_GEN 0904 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7770306752471777
    emit_word(W_0571, f);
    // --- WORD 0572 @ 003074 ---
// GENERATED/FROM-LST nakopl.lst:962 N_GEN 0905 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST nakopl.lst:963 N_GEN 0906 КОМАНДА 00 010 3376 СЧ D03513
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000000103376
    emit_word(W_0572, f);
    // --- WORD 0573 @ 003075 ---
// GENERATED/FROM-LST nakopl.lst:964 N_GEN 0907 КОМАНДА 00 000 0000  ЗП    Т1
// GENERATED/FROM-LST nakopl.lst:965 N_GEN 0908 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/N2 L: +СБОР80/Т1=000417 +extra 00000
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000041700100301
    emit_word(W_0573, f);
    // --- WORD 0574 @ 003076 ---
// GENERATED/FROM-LST nakopl.lst:966 N_GEN 0909 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST nakopl.lst:967 N_GEN 0910 КОМАНДА 00 015 3377 ИЛИ D03514
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005000153377
    emit_word(W_0574, f);
    // --- WORD 0575 @ 003077 ---
// GENERATED/FROM-LST nakopl.lst:968 N_GEN 0911 КОМАНДА 00 000 0000  ЗП    Т1+2
// GENERATED/FROM-LST nakopl.lst:969 N_GEN 0912 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00002 +extra 00000
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000042100100267
    emit_word(W_0575, f);
    // --- WORD 0576 @ 003100 ---
// GENERATED/FROM-LST nakopl.lst:970 N_GEN 0913 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:971 N_GEN 0914 КОМАНДА 16 31 0000 ПВ
// РАСПАК(М16)
// GENERATED/N2 R: +СБОР80/РАСПАК=001365 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101365
    emit_word(W_0576, f);
    // --- WORD 0577 @ 003101 ---
// GENERATED/FROM-LST nakopl.lst:972 N_GEN 0915 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST nakopl.lst:973 N_GEN 0916 КОМАНДА 00 015 3400 ИЛИ D03515
// GENERATED/N2 L: +СБОР80/ГОД=000237 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023700153400
    emit_word(W_0577, f);
    // --- WORD 0578 @ 003102 ---
// GENERATED/FROM-LST nakopl.lst:974 N_GEN 0917 КОМАНДА 00 000 0000  ЗП    Т1+5
// GENERATED/FROM-LST nakopl.lst:975 N_GEN 0918 КОМАНДА 00 010 0000 СЧ ЧИСМЕС
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00005 +extra 00000
// GENERATED/N2 R: +СБОР80/ЧИСМЕС=000271 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000042400100271
    emit_word(W_0578, f);
    // --- WORD 0579 @ 003103 ---
// GENERATED/FROM-LST nakopl.lst:976 N_GEN 0919 КОМАНДА 00 015 3401 ИЛИ D03516
// GENERATED/FROM-LST nakopl.lst:977 N_GEN 0920 КОМАНДА 00 000 0000  ЗП    Т1+4
// GENERATED/N2 R: +СБОР80/Т1=000417 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015340100000423
    emit_word(W_0579, f);
    // --- WORD 0580 @ 003104 ---
// GENERATED/FROM-LST nakopl.lst:978 N_GEN 0921 КОМАНДА 15 24 0000 УИА Т1(М15)
// GENERATED/FROM-LST nakopl.lst:979 N_GEN 0922 КОМАНДА 17 24 00044 УИА 36(М17)
// GENERATED/N2 L: +СБОР80/Т1=000417 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640041776400044
    emit_word(W_0580, f);
    // --- WORD 0581 @ 003105 ---
// GENERATED/FROM-LST nakopl.lst:980 N_GEN 0923 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST nakopl.lst:981 N_GEN 0924 КОМАНДА 17 31 0000 ПВ
// ЗАПТЕК(М17)
// GENERATED/N2 R: +СБОР80/ЗАПТЕК=001311 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001777101311
    emit_word(W_0581, f);
    // --- WORD 0582 @ 003106 ---
// GENERATED/FROM-LST nakopl.lst:982 N_GEN 0925 КОМАНДА 00 010 3402 СЧ D03517
// GENERATED/FROM-LST nakopl.lst:983 N_GEN 0926 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010340277101275
    emit_word(W_0582, f);
    // --- WORD 0583 @ 003107 ---
// GENERATED/FROM-LST nakopl.lst:984 N_GEN 0927 КОМАНДА 17 24 00366 УИА
// ’366’(М17)
// GENERATED/FROM-LST nakopl.lst:985 N_GEN 0928 КОМАНДА 15 24 0000 УИА
// ШАПСМЕ(М15)
// GENERATED/N2 R: +СБОР80/ШАПСМЕ=000476 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640036666400476
    emit_word(W_0583, f);
    // --- WORD 0584 @ 003110 ---
// GENERATED/FROM-LST nakopl.lst:986 N_GEN 0929 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST nakopl.lst:987 N_GEN 0930 КОМАНДА 17 31 0000 ПВ
// ЗАПТЕК(М17)
// GENERATED/N2 R: +СБОР80/ЗАПТЕК=001311 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001777101311
    emit_word(W_0584, f);
    // --- WORD 0585 @ 003111 ---
// GENERATED/FROM-LST nakopl.lst:988 N_GEN 0931 КОМАНДА 07 24 77771 УИА -7(М7)
// GENERATED/FROM-LST nakopl.lst:991 N_GEN 0932 КОМАНДА 05 24 02000 УИА
// НАКОПЛ(М5)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777126402000
    emit_word(W_0585, f);
    // === SECTION: G03230 ===
    // --- WORD 0586 @ 003112 ---
// GENERATED/FROM-LST nakopl.lst:992 N_GEN 0933 КОМАНДА 05 010 0000 G03230 СЧ
// (М5)
// GENERATED/FROM-LST nakopl.lst:993 N_GEN 0934 КОМАНДА 00 26 03167 ПО G03305
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000002603167
    emit_word(W_0586, f);
    // --- WORD 0587 @ 003113 ---
// GENERATED/FROM-LST nakopl.lst:994 N_GEN 0935 КОМАНДА 07 25 00010  СЛИА  8(М7)
// GENERATED/FROM-LST nakopl.lst:995 N_GEN 0936 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650001000420007
    emit_word(W_0587, f);
    // --- WORD 0588 @ 003114 ---
// GENERATED/FROM-LST nakopl.lst:996 N_GEN 0937 КОМАНДА 07 25 77770 СЛИА -8(М7)
// GENERATED/FROM-LST nakopl.lst:997 N_GEN 0938 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3657777000360060
    emit_word(W_0588, f);
    // --- WORD 0589 @ 003115 ---
// GENERATED/FROM-LST nakopl.lst:998 N_GEN 0939 КОМАНДА 00 015 3403 ИЛИ D03520
// GENERATED/FROM-LST nakopl.lst:999 N_GEN 0940 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015340377101302
    emit_word(W_0589, f);
    // === SECTION: G03234 ===
    // --- WORD 0590 @ 003116 ---
// GENERATED/FROM-LST nakopl.lst:1000 N_GEN 0941 КОМАНДА 05 010 0000 G03234 СЧ
// (М5)
// GENERATED/FROM-LST nakopl.lst:1001 N_GEN 0942 КОМАНДА 00 011 0000 И Е30П1
// GENERATED/N2 R: +СБОР80/Е30П1=000161 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110161
    emit_word(W_0590, f);
    // --- WORD 0591 @ 003117 ---
// GENERATED/FROM-LST nakopl.lst:1002 N_GEN 0943 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1003 N_GEN 0944 КОМАНДА 14 31 03322 ПВ
// G03440(М14)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063103322
    emit_word(W_0591, f);
    // --- WORD 0592 @ 003120 ---
// GENERATED/FROM-LST nakopl.lst:1004 N_GEN 0945 КОМАНДА 05 010 0001 СЧ 1(М5)
// GENERATED/FROM-LST nakopl.lst:1005 N_GEN 0946 КОМАНДА 00 011 0000 И Е30П1
// GENERATED/N2 R: +СБОР80/Е30П1=000161 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000100110161
    emit_word(W_0592, f);
    // --- WORD 0593 @ 003121 ---
// GENERATED/FROM-LST nakopl.lst:1006 N_GEN 0947 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1007 N_GEN 0948 КОМАНДА 14 31 03322 ПВ
// G03440(М14)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063103322
    emit_word(W_0593, f);
    // --- WORD 0594 @ 003122 ---
// GENERATED/FROM-LST nakopl.lst:1008 N_GEN 0949 КОМАНДА 05 010 0005 СЧ 5(М5)
// GENERATED/FROM-LST nakopl.lst:1009 N_GEN 0950 КОМАНДА 14 31 03322 ПВ
// G03440(М14)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000563103322
    emit_word(W_0594, f);
    // --- WORD 0595 @ 003123 ---
// GENERATED/FROM-LST nakopl.lst:1010 N_GEN 0951 КОМАНДА 05 010 0001 СЧ 1(М5)
// GENERATED/FROM-LST nakopl.lst:1011 N_GEN 0952 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000100360136
    emit_word(W_0595, f);
    // --- WORD 0596 @ 003124 ---
// GENERATED/FROM-LST nakopl.lst:1012 N_GEN 0953 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1013 N_GEN 0954 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0596, f);
    // --- WORD 0597 @ 003125 ---
// GENERATED/FROM-LST nakopl.lst:1014 N_GEN 0955 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/FROM-LST nakopl.lst:1015 N_GEN 0956 КОМАНДА 00 015 3404 ИЛИ D03521
// GENERATED/N2 L: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015700153404
    emit_word(W_0597, f);
    // --- WORD 0598 @ 003126 ---
// GENERATED/FROM-LST nakopl.lst:1016 N_GEN 0957 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1017 N_GEN 0958 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0598, f);
    // --- WORD 0599 @ 003127 ---
// GENERATED/FROM-LST nakopl.lst:1018 N_GEN 0959 КОМАНДА 00 010 3405 СЧ D03522
// GENERATED/FROM-LST nakopl.lst:1019 N_GEN 0960 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010340577101302
    emit_word(W_0599, f);
    // --- WORD 0600 @ 003130 ---
// GENERATED/FROM-LST nakopl.lst:1020 N_GEN 0961 КОМАНДА 05 010 0002 СЧ 2(М5)
// GENERATED/FROM-LST nakopl.lst:1021 N_GEN 0962 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/N2 R: +СБОР80/Е24П1=000162 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000200110162
    emit_word(W_0600, f);
    // --- WORD 0601 @ 003131 ---
// GENERATED/FROM-LST nakopl.lst:1022 N_GEN 0963 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1023 N_GEN 0964 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0601, f);
    // --- WORD 0602 @ 003132 ---
// GENERATED/FROM-LST nakopl.lst:1024 N_GEN 0965 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST nakopl.lst:1025 N_GEN 0966 КОМАНДА 00 015 3406 ИЛИ D03523
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000153406
    emit_word(W_0602, f);
    // --- WORD 0603 @ 003133 ---
// GENERATED/FROM-LST nakopl.lst:1026 N_GEN 0967 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1027 N_GEN 0968 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0603, f);
    // --- WORD 0604 @ 003134 ---
// GENERATED/FROM-LST nakopl.lst:1028 N_GEN 0969 КОМАНДА 05 010 0002 СЧ 2(М5)
// GENERATED/FROM-LST nakopl.lst:1029 N_GEN 0970 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200360130
    emit_word(W_0604, f);
    // --- WORD 0605 @ 003135 ---
// GENERATED/FROM-LST nakopl.lst:1030 N_GEN 0971 КОМАНДА 00 015 0000  ИЛИ   С640
// GENERATED/FROM-LST nakopl.lst:1031 N_GEN 0972 КОМАНДА 00 016 3407 ДЕЛ D03524
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016600163407
    emit_word(W_0605, f);
    // --- WORD 0606 @ 003136 ---
// GENERATED/FROM-LST nakopl.lst:1032 N_GEN 0973 КОМАНДА 00 004 0000  СЛ    С640
// GENERATED/FROM-LST nakopl.lst:1033 N_GEN 0974 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 40000
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004016673101254
    emit_word(W_0606, f);
    // --- WORD 0607 @ 003137 ---
// GENERATED/FROM-LST nakopl.lst:1034 N_GEN 0975 КОМАНДА 00 011 0000 И Е32П1
// GENERATED/FROM-LST nakopl.lst:1035 N_GEN 0976 КОМАНДА 00 015 3410 ИЛИ D03525
// GENERATED/N2 L: +СБОР80/Е32П1=000160 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016000153410
    emit_word(W_0607, f);
    // --- WORD 0608 @ 003140 ---
// GENERATED/FROM-LST nakopl.lst:1036 N_GEN 0977 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1037 N_GEN 0978 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0608, f);
    // --- WORD 0609 @ 003141 ---
// GENERATED/FROM-LST nakopl.lst:1038 N_GEN 0979 КОМАНДА 00 010 3411 СЧ D03526
// GENERATED/FROM-LST nakopl.lst:1039 N_GEN 0980 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010341177101302
    emit_word(W_0609, f);
    // --- WORD 0610 @ 003142 ---
// GENERATED/FROM-LST nakopl.lst:1040 N_GEN 0981 КОМАНДА 05 010 0003 СЧ 3(М5)
// GENERATED/FROM-LST nakopl.lst:1041 N_GEN 0982 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/N2 R: +СБОР80/Е24П1=000162 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000300110162
    emit_word(W_0610, f);
    // --- WORD 0611 @ 003143 ---
// GENERATED/FROM-LST nakopl.lst:1042 N_GEN 0983 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1043 N_GEN 0984 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0611, f);
    // --- WORD 0612 @ 003144 ---
// GENERATED/FROM-LST nakopl.lst:1044 N_GEN 0985 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1045 N_GEN 0986 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0612, f);
    // --- WORD 0613 @ 003145 ---
// GENERATED/FROM-LST nakopl.lst:1046 N_GEN 0987 КОМАНДА 00 010 3411 СЧ D03526
// GENERATED/FROM-LST nakopl.lst:1047 N_GEN 0988 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010341177101302
    emit_word(W_0613, f);
    // --- WORD 0614 @ 003146 ---
// GENERATED/FROM-LST nakopl.lst:1048 N_GEN 0989 КОМАНДА 05 010 0003 СЧ 3(М5)
// GENERATED/FROM-LST nakopl.lst:1049 N_GEN 0990 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300360130
    emit_word(W_0614, f);
    // --- WORD 0615 @ 003147 ---
// GENERATED/FROM-LST nakopl.lst:1050 N_GEN 0991 КОМАНДА 00 015 0000  ИЛИ   С640
// GENERATED/FROM-LST nakopl.lst:1051 N_GEN 0992 КОМАНДА 00 016 3412 ДЕЛ D03527
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016600163412
    emit_word(W_0615, f);
    // --- WORD 0616 @ 003150 ---
// GENERATED/FROM-LST nakopl.lst:1052 N_GEN 0993 КОМАНДА 00 004 0000  СЛ    С640
// GENERATED/FROM-LST nakopl.lst:1053 N_GEN 0994 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 40000
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004016673101254
    emit_word(W_0616, f);
    // --- WORD 0617 @ 003151 ---
// GENERATED/FROM-LST nakopl.lst:1056 N_GEN 0995 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1057 N_GEN 0996 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0617, f);
    // --- WORD 0618 @ 003152 ---
// GENERATED/FROM-LST nakopl.lst:1058 N_GEN 0997 КОМАНДА 00 010 3411 СЧ D03526
// GENERATED/FROM-LST nakopl.lst:1059 N_GEN 0998 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010341177101302
    emit_word(W_0618, f);
    // --- WORD 0619 @ 003153 ---
// GENERATED/FROM-LST nakopl.lst:1060 N_GEN 0999 КОМАНДА 05 010 0004 СЧ 4(М5)
// GENERATED/FROM-LST nakopl.lst:1061 N_GEN 1000 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/N2 R: +СБОР80/Е24П1=000162 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000400110162
    emit_word(W_0619, f);
    // --- WORD 0620 @ 003154 ---
// GENERATED/FROM-LST nakopl.lst:1062 N_GEN 1001 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1063 N_GEN 1002 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0620, f);
    // --- WORD 0621 @ 003155 ---
// GENERATED/FROM-LST nakopl.lst:1064 N_GEN 1003 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1065 N_GEN 1004 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0621, f);
    // --- WORD 0622 @ 003156 ---
// GENERATED/FROM-LST nakopl.lst:1066 N_GEN 1005 КОМАНДА 00 010 3411 СЧ D03526
// GENERATED/FROM-LST nakopl.lst:1067 N_GEN 1006 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010341177101302
    emit_word(W_0622, f);
    // --- WORD 0623 @ 003157 ---
// GENERATED/FROM-LST nakopl.lst:1068 N_GEN 1007 КОМАНДА 05 010 0004 СЧ 4(М5)
// GENERATED/FROM-LST nakopl.lst:1069 N_GEN 1008 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000400360130
    emit_word(W_0623, f);
    // --- WORD 0624 @ 003160 ---
// GENERATED/FROM-LST nakopl.lst:1070 N_GEN 1009 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1071 N_GEN 1010 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0624, f);
    // --- WORD 0625 @ 003161 ---
// GENERATED/FROM-LST nakopl.lst:1072 N_GEN 1011 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1073 N_GEN 1012 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0625, f);
    // --- WORD 0626 @ 003162 ---
// GENERATED/FROM-LST nakopl.lst:1074 N_GEN 1013 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST nakopl.lst:1075 N_GEN 1014 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360136
    emit_word(W_0626, f);
    // --- WORD 0627 @ 003163 ---
// GENERATED/FROM-LST nakopl.lst:1076 N_GEN 1015 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1077 N_GEN 1016 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0627, f);
    // --- WORD 0628 @ 003164 ---
// GENERATED/FROM-LST nakopl.lst:1078 N_GEN 1017 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nakopl.lst:1079 N_GEN 1018 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/N2 R: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000110157
    emit_word(W_0628, f);
    // --- WORD 0629 @ 003165 ---
// GENERATED/FROM-LST nakopl.lst:1080 N_GEN 1019 КОМАНДА 00 015 3413 ИЛИ D03530
// GENERATED/FROM-LST nakopl.lst:1081 N_GEN 1020 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015341377101302
    emit_word(W_0629, f);
    // --- WORD 0630 @ 003166 ---
// GENERATED/FROM-LST nakopl.lst:1082 N_GEN 1021 КОМАНДА 00 010 3414 СЧ D03531
// GENERATED/FROM-LST nakopl.lst:1083 N_GEN 1022 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010341477101276
    emit_word(W_0630, f);
    // === SECTION: G03305 ===
    // --- WORD 0631 @ 003167 ---
// GENERATED/FROM-LST nakopl.lst:1084 N_GEN 1023 КОМАНДА 05 25 00006 G03305 СЛИА
// 6(М5)
// GENERATED/FROM-LST nakopl.lst:1085 N_GEN 1024 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000600420007
    emit_word(W_0631, f);
    // --- WORD 0632 @ 003170 ---
// GENERATED/FROM-LST nakopl.lst:1086 N_GEN 1025 КОМАНДА 00 012 0000 НТЖ Е15П1
// GENERATED/FROM-LST nakopl.lst:1087 N_GEN 1026 КОМАНДА 00 26 03174 ПО G03312
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016502603174
    emit_word(W_0632, f);
    // --- WORD 0633 @ 003171 ---
// GENERATED/FROM-LST nakopl.lst:1088 N_GEN 1027 КОМАНДА 07 37 03112 ЦИКЛ
// G03230(М7)
// GENERATED/FROM-LST nakopl.lst:1089 N_GEN 1028 КОМАНДА 00 010 3415 СЧ D03532
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770311200103415
    emit_word(W_0633, f);
    // --- WORD 0634 @ 003172 ---
// GENERATED/FROM-LST nakopl.lst:1090 N_GEN 1029 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1091 N_GEN 1030 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101300
    emit_word(W_0634, f);
    // --- WORD 0635 @ 003173 ---
// GENERATED/FROM-LST nakopl.lst:1092 N_GEN 1031 КОМАНДА 00 30 03236 ПБ G03354
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300323602200000
    emit_word(W_0635, f);
    // === SECTION: G03312 ===
    // --- WORD 0636 @ 003174 ---
// GENERATED/FROM-LST nakopl.lst:1094 N_GEN 1032 КОМАНДА 00 010 3416 G03312 СЧ
// D03533
// GENERATED/FROM-LST nakopl.lst:1095 N_GEN 1033 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010341677101302
    emit_word(W_0636, f);
    // --- WORD 0637 @ 003175 ---
// GENERATED/FROM-LST nakopl.lst:1096 N_GEN 1034 КОМАНДА 00 010 3417 СЧ D03534
// GENERATED/FROM-LST nakopl.lst:1097 N_GEN 1035 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010341777101302
    emit_word(W_0637, f);
    // --- WORD 0638 @ 003176 ---
// GENERATED/FROM-LST nakopl.lst:1098 N_GEN 1036 КОМАНДА 00 010 3420 СЧ D03535
// GENERATED/FROM-LST nakopl.lst:1099 N_GEN 1037 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342077101302
    emit_word(W_0638, f);
    // --- WORD 0639 @ 003177 ---
// GENERATED/FROM-LST nakopl.lst:1100 N_GEN 1038 КОМАНДА 00 010 3421 СЧ D03536
// GENERATED/FROM-LST nakopl.lst:1101 N_GEN 1039 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342177101302
    emit_word(W_0639, f);
    // --- WORD 0640 @ 003200 ---
// GENERATED/FROM-LST nakopl.lst:1102 N_GEN 1040 КОМАНДА 00 010 3422 СЧ D03537
// GENERATED/FROM-LST nakopl.lst:1103 N_GEN 1041 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342277101302
    emit_word(W_0640, f);
    // --- WORD 0641 @ 003201 ---
// GENERATED/FROM-LST nakopl.lst:1104 N_GEN 1042 КОМАНДА 00 010 3423 СЧ D03540
// GENERATED/FROM-LST nakopl.lst:1105 N_GEN 1043 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342377101302
    emit_word(W_0641, f);
    // --- WORD 0642 @ 003202 ---
// GENERATED/FROM-LST nakopl.lst:1106 N_GEN 1044 КОМАНДА 00 010 3420 СЧ D03535
// GENERATED/FROM-LST nakopl.lst:1107 N_GEN 1045 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342077101302
    emit_word(W_0642, f);
    // --- WORD 0643 @ 003203 ---
// GENERATED/FROM-LST nakopl.lst:1108 N_GEN 1046 КОМАНДА 00 010 3424 СЧ D03541
// GENERATED/FROM-LST nakopl.lst:1109 N_GEN 1047 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342477101302
    emit_word(W_0643, f);
    // --- WORD 0644 @ 003204 ---
// GENERATED/FROM-LST nakopl.lst:1110 N_GEN 1048 КОМАНДА 00 010 3425 СЧ D03542
// GENERATED/FROM-LST nakopl.lst:1111 N_GEN 1049 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342577101302
    emit_word(W_0644, f);
    // --- WORD 0645 @ 003205 ---
// GENERATED/FROM-LST nakopl.lst:1112 N_GEN 1050 КОМАНДА 00 010 3426 СЧ D03543
// GENERATED/FROM-LST nakopl.lst:1113 N_GEN 1051 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342677101302
    emit_word(W_0645, f);
    // --- WORD 0646 @ 003206 ---
// GENERATED/FROM-LST nakopl.lst:1114 N_GEN 1052 КОМАНДА 07 25 00001 СЛИА 1(М7)
// GENERATED/FROM-LST nakopl.lst:1115 N_GEN 1053 КОМАНДА 00 010 0000 СЧ ВХОД2
// GENERATED/N2 R: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3650000100100141
    emit_word(W_0646, f);
    // --- WORD 0647 @ 003207 ---
// GENERATED/FROM-LST nakopl.lst:1116 N_GEN 1054 КОМАНДА 00 27 03116 ПЕ G03234
// GENERATED/FROM-LST nakopl.lst:1117 N_GEN 1055 КОМАНДА 00 010 0000  СЧ    БАЗА
// GENERATED/N2 R: +СБОР80/БАЗА=000230 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270311600100230
    emit_word(W_0647, f);
    // --- WORD 0648 @ 003210 ---
// GENERATED/FROM-LST nakopl.lst:1118 N_GEN 1056 КОМАНДА 00 26 03116 ПО G03234
// GENERATED/FROM-LST nakopl.lst:1121 N_GEN 1057 КОМАНДА 00 010 0000  СЧ    ДАТА
// GENERATED/N2 R: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260311600100240
    emit_word(W_0648, f);
    // --- WORD 0649 @ 003211 ---
// GENERATED/FROM-LST nakopl.lst:1122 N_GEN 1058 КОМАНДА 00 012 0000 НТЖ СЕГДАТ
// GENERATED/FROM-LST nakopl.lst:1123 N_GEN 1059 КОМАНДА 00 26 03116 ПО G03234
// GENERATED/N2 L: +СБОР80/СЕГДАТ=000273 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012027302603116
    emit_word(W_0649, f);
    // --- WORD 0650 @ 003212 ---
// GENERATED/FROM-LST nakopl.lst:1124 N_GEN 1060 КОМАНДА 00 010 0000  СЧ    ДАТА
// GENERATED/FROM-LST nakopl.lst:1125 N_GEN 1061 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024000360111
    emit_word(W_0650, f);
    // --- WORD 0651 @ 003213 ---
// GENERATED/FROM-LST nakopl.lst:1126 N_GEN 1062 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/FROM-LST nakopl.lst:1127 N_GEN 1063 КОМАНДА 00 017 3342 УМН D03460
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015005200173342
    emit_word(W_0651, f);
    // --- WORD 0652 @ 003214 ---
// GENERATED/FROM-LST nakopl.lst:1128 N_GEN 1064 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST nakopl.lst:1129 N_GEN 1065 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031010000000265
    emit_word(W_0652, f);
    // --- WORD 0653 @ 003215 ---
// GENERATED/FROM-LST nakopl.lst:1130 N_GEN 1066 КОМАНДА 00 010 0000  СЧ    ДАТА
// GENERATED/FROM-LST nakopl.lst:1131 N_GEN 1067 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024000360105
    emit_word(W_0653, f);
    // --- WORD 0654 @ 003216 ---
// GENERATED/FROM-LST nakopl.lst:1132 N_GEN 1068 КОМАНДА 00 011 3343 И D03461
// GENERATED/FROM-LST nakopl.lst:1133 N_GEN 1069 КОМАНДА 00 013 0000  СЛЦ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 30000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011334300130265
    emit_word(W_0654, f);
    // --- WORD 0655 @ 003217 ---
// GENERATED/FROM-LST nakopl.lst:1134 N_GEN 1070 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakopl.lst:1135 N_GEN 1071 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500050131
    emit_word(W_0655, f);
    // --- WORD 0656 @ 003220 ---
// GENERATED/FROM-LST nakopl.lst:1136 N_GEN 1072 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST nakopl.lst:1137 N_GEN 1073 КОМАНДА 00 015 3427 ИЛИ D03544
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700153427
    emit_word(W_0656, f);
    // --- WORD 0657 @ 003221 ---
// GENERATED/FROM-LST nakopl.lst:1138 N_GEN 1074 КОМАНДА 00 000 0000 ЗП ЧТБАЗ
// GENERATED/FROM-LST nakopl.lst:1139 N_GEN 1075 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013200120062
    emit_word(W_0657, f);
    // --- WORD 0658 @ 003222 ---
// GENERATED/FROM-LST nakopl.lst:1140 N_GEN 1076 КОМАНДА 00 000 0000 ЗП ЗПБАЗ
// GENERATED/FROM-LST nakopl.lst:1141 N_GEN 1077 КОМАНДА 00 070 0000 Э70 ЧТБАЗ
// GENERATED/N2 L: +СБОР80/ЗПБАЗ=000133 +extra 00000
// GENERATED/N2 R: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013300700132
    emit_word(W_0658, f);
    // --- WORD 0659 @ 003223 ---
// GENERATED/FROM-LST nakopl.lst:1142 N_GEN 1078 КОМАНДА 16 24 12307 УИА
// ’12307’(М16)
// GENERATED/FROM-LST nakopl.lst:1143 N_GEN 1079 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7241230700100301
    emit_word(W_0659, f);
    // --- WORD 0660 @ 003224 ---
// GENERATED/FROM-LST nakopl.lst:1144 N_GEN 1080 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST nakopl.lst:1145 N_GEN 1081 КОМАНДА 06 045 0016 СЛИ М16(М6)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000630450016
    emit_word(W_0660, f);
    // --- WORD 0661 @ 003225 ---
// GENERATED/FROM-LST nakopl.lst:1146 N_GEN 1082 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST nakopl.lst:1147 N_GEN 1083 КОМАНДА 00 011 0000 И Е30П1
// GENERATED/N2 R: +СБОР80/Е30П1=000161 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110161
    emit_word(W_0661, f);
    // --- WORD 0662 @ 003226 ---
// GENERATED/FROM-LST nakopl.lst:1148 N_GEN 1084 КОМАНДА 16 013 0000 СЛЦ (М16)
// GENERATED/FROM-LST nakopl.lst:1149 N_GEN 1085 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7013000070000000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 003227 ---
// GENERATED/FROM-LST nakopl.lst:1150 N_GEN 1086 КОМАНДА 05 010 0001 СЧ 1(М5)
// GENERATED/FROM-LST nakopl.lst:1151 N_GEN 1087 КОМАНДА 00 011 0000 И Е30П1
// GENERATED/N2 R: +СБОР80/Е30П1=000161 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000100110161
    emit_word(W_0663, f);
    // --- WORD 0664 @ 003230 ---
// GENERATED/FROM-LST nakopl.lst:1152 N_GEN 1088 КОМАНДА 16 013 0020 СЛЦ 16(М16)
// GENERATED/FROM-LST nakopl.lst:1153 N_GEN 1089 КОМАНДА 16 000 0020 ЗП 16(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7013002070000020
    emit_word(W_0664, f);
    // --- WORD 0665 @ 003231 ---
// GENERATED/FROM-LST nakopl.lst:1154 N_GEN 1090 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST nakopl.lst:1155 N_GEN 1091 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360136
    emit_word(W_0665, f);
    // --- WORD 0666 @ 003232 ---
// GENERATED/FROM-LST nakopl.lst:1156 N_GEN 1092 КОМАНДА 16 013 0030 СЛЦ 24(М16)
// GENERATED/FROM-LST nakopl.lst:1157 N_GEN 1093 КОМАНДА 16 000 0030 ЗП 24(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7013003070000030
    emit_word(W_0666, f);
    // --- WORD 0667 @ 003233 ---
// GENERATED/FROM-LST nakopl.lst:1158 N_GEN 1094 КОМАНДА 00 010 2134 СЧ D02132+2
// GENERATED/FROM-LST nakopl.lst:1159 N_GEN 1095 КОМАНДА 16 013 0010 СЛЦ 8(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010213470130010
    emit_word(W_0667, f);
    // --- WORD 0668 @ 003234 ---
// GENERATED/FROM-LST nakopl.lst:1160 N_GEN 1096 КОМАНДА 16 000 0010 ЗП 8(М16)
// GENERATED/FROM-LST nakopl.lst:1161 N_GEN 1097 КОМАНДА 00 070 0000 Э70 ЗПБАЗ
// GENERATED/N2 R: +СБОР80/ЗПБАЗ=000133 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000001000700133
    emit_word(W_0668, f);
    // --- WORD 0669 @ 003235 ---
// GENERATED/FROM-LST nakopl.lst:1162 N_GEN 1098 КОМАНДА 00 30 03116 ПБ G03234
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300311602200000
    emit_word(W_0669, f);
    // === SECTION: G03354 ===
    // --- WORD 0670 @ 003236 ---
// GENERATED/FROM-LST nakopl.lst:1164 N_GEN 1099 КОМАНДА 00 010 3430 G03354 СЧ
// D03545
// GENERATED/FROM-LST nakopl.lst:1165 N_GEN 1100 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010343077101302
    emit_word(W_0670, f);
    // --- WORD 0671 @ 003237 ---
// GENERATED/FROM-LST nakopl.lst:1166 N_GEN 1101 КОМАНДА 00 010 3431 СЧ D03546
// GENERATED/FROM-LST nakopl.lst:1167 N_GEN 1102 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010343177101302
    emit_word(W_0671, f);
    // --- WORD 0672 @ 003240 ---
// GENERATED/FROM-LST nakopl.lst:1168 N_GEN 1103 КОМАНДА 00 010 3432 СЧ D03547
// GENERATED/FROM-LST nakopl.lst:1169 N_GEN 1104 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010343277101302
    emit_word(W_0672, f);
    // --- WORD 0673 @ 003241 ---
// GENERATED/FROM-LST nakopl.lst:1170 N_GEN 1105 КОМАНДА 00 010 3433 СЧ D03550
// GENERATED/FROM-LST nakopl.lst:1171 N_GEN 1106 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010343377101302
    emit_word(W_0673, f);
    // --- WORD 0674 @ 003242 ---
// GENERATED/FROM-LST nakopl.lst:1172 N_GEN 1107 КОМАНДА 00 010 3434 СЧ D03551
// GENERATED/FROM-LST nakopl.lst:1173 N_GEN 1108 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010343477101302
    emit_word(W_0674, f);
    // --- WORD 0675 @ 003243 ---
// GENERATED/FROM-LST nakopl.lst:1174 N_GEN 1109 КОМАНДА 00 010 2133 СЧ D02132+1
// GENERATED/FROM-LST nakopl.lst:1175 N_GEN 1110 КОМАНДА 14 31 03322 ПВ
// G03440(М14)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010213363103322
    emit_word(W_0675, f);
    // --- WORD 0676 @ 003244 ---
// GENERATED/FROM-LST nakopl.lst:1176 N_GEN 1111 КОМАНДА 00 010 3435 СЧ D03552
// GENERATED/FROM-LST nakopl.lst:1177 N_GEN 1112 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010343577101302
    emit_word(W_0676, f);
    // --- WORD 0677 @ 003245 ---
// GENERATED/FROM-LST nakopl.lst:1178 N_GEN 1113 КОМАНДА 00 010 3436 СЧ D03553
// GENERATED/FROM-LST nakopl.lst:1179 N_GEN 1114 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010343677101302
    emit_word(W_0677, f);
    // --- WORD 0678 @ 003246 ---
// GENERATED/FROM-LST nakopl.lst:1180 N_GEN 1115 КОМАНДА 00 010 3437 СЧ D03554
// GENERATED/FROM-LST nakopl.lst:1181 N_GEN 1116 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010343777101302
    emit_word(W_0678, f);
    // --- WORD 0679 @ 003247 ---
// GENERATED/FROM-LST nakopl.lst:1182 N_GEN 1117 КОМАНДА 00 010 3440 СЧ D03555
// GENERATED/FROM-LST nakopl.lst:1183 N_GEN 1118 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344077101302
    emit_word(W_0679, f);
    // --- WORD 0680 @ 003250 ---
// GENERATED/FROM-LST nakopl.lst:1186 N_GEN 1119 КОМАНДА 00 010 3441 СЧ D03556
// GENERATED/FROM-LST nakopl.lst:1187 N_GEN 1120 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344177101302
    emit_word(W_0680, f);
    // --- WORD 0681 @ 003251 ---
// GENERATED/FROM-LST nakopl.lst:1188 N_GEN 1121 КОМАНДА 00 010 3442 СЧ D03557
// GENERATED/FROM-LST nakopl.lst:1189 N_GEN 1122 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344277101276
    emit_word(W_0681, f);
    // --- WORD 0682 @ 003252 ---
// GENERATED/FROM-LST nakopl.lst:1190 N_GEN 1123 КОМАНДА 00 010 2134 СЧ D02132+2
// GENERATED/FROM-LST nakopl.lst:1191 N_GEN 1124 КОМАНДА 14 31 03322 ПВ
// G03440(М14)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010213463103322
    emit_word(W_0682, f);
    // === SECTION: G03371 ===
    // --- WORD 0683 @ 003253 ---
// GENERATED/FROM-LST nakopl.lst:1192 N_GEN 1125 КОМАНДА 00 010 3443 G03371 СЧ
// D03560
// GENERATED/FROM-LST nakopl.lst:1193 N_GEN 1126 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344377101302
    emit_word(W_0683, f);
    // --- WORD 0684 @ 003254 ---
// GENERATED/FROM-LST nakopl.lst:1194 N_GEN 1127 КОМАНДА 00 010 3444 СЧ D03561
// GENERATED/FROM-LST nakopl.lst:1195 N_GEN 1128 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344477101302
    emit_word(W_0684, f);
    // --- WORD 0685 @ 003255 ---
// GENERATED/FROM-LST nakopl.lst:1196 N_GEN 1129 КОМАНДА 00 010 3445 СЧ D03562
// GENERATED/FROM-LST nakopl.lst:1197 N_GEN 1130 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344577101276
    emit_word(W_0685, f);
    // --- WORD 0686 @ 003256 ---
// GENERATED/FROM-LST nakopl.lst:1198 N_GEN 1131 КОМАНДА 00 010 2132 СЧ D02132
// GENERATED/FROM-LST nakopl.lst:1199 N_GEN 1132 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010213273101254
    emit_word(W_0686, f);
    // --- WORD 0687 @ 003257 ---
// GENERATED/FROM-LST nakopl.lst:1200 N_GEN 1133 КОМАНДА 00 000 2132 ЗП D02132
// GENERATED/FROM-LST nakopl.lst:1201 N_GEN 1134 КОМАНДА 00 037 0002  РЖА   2
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000213200370002
    emit_word(W_0687, f);
    // --- WORD 0688 @ 003260 ---
// GENERATED/FROM-LST nakopl.lst:1202 N_GEN 1135 КОМАНДА 00 010 0000  СЧ    SХ
// GENERATED/FROM-LST nakopl.lst:1203 N_GEN 1136 КОМАНДА 00 005 3446 ВЧ D03563
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027000053446
    emit_word(W_0688, f);
    // --- WORD 0689 @ 003261 ---
// GENERATED/FROM-LST nakopl.lst:1204 N_GEN 1137 КОМАНДА 00 27 03267 ПЕ G03405
// GENERATED/FROM-LST nakopl.lst:1205 N_GEN 1138 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270326766477773
    emit_word(W_0689, f);
    // --- WORD 0690 @ 003262 ---
// GENERATED/FROM-LST nakopl.lst:1206 N_GEN 1139 КОМАНДА 00 010 0000  СЧ    SХ
// GENERATED/FROM-LST nakopl.lst:1207 N_GEN 1140 КОМАНДА 16 31 0000 ПВ
// ИЗ8УП1(М16)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/N2 R: +СБОР80/ИЗ8УП1=001256 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027073101256
    emit_word(W_0690, f);
    // --- WORD 0691 @ 003263 ---
// GENERATED/FROM-LST nakopl.lst:1208 N_GEN 1141 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nakopl.lst:1209 N_GEN 1142 КОМАНДА 00 011 3447 И D03564
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000113447
    emit_word(W_0691, f);
    // --- WORD 0692 @ 003264 ---
// GENERATED/FROM-LST nakopl.lst:1210 N_GEN 1143 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST nakopl.lst:1211 N_GEN 1144 КОМАНДА 00 012 3450 НТЖ D03565
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000123450
    emit_word(W_0692, f);
    // --- WORD 0693 @ 003265 ---
// GENERATED/FROM-LST nakopl.lst:1212 N_GEN 1145 КОМАНДА 00 26 03267 ПО G03405
// GENERATED/FROM-LST nakopl.lst:1213 N_GEN 1146 КОМАНДА 00 010 0000  СЧ    SХ
// GENERATED/N2 R: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260326700100270
    emit_word(W_0693, f);
    // --- WORD 0694 @ 003266 ---
// GENERATED/FROM-LST nakopl.lst:1214 N_GEN 1147 КОМАНДА 00 30 03270 ПБ G03406
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300327002200000
    emit_word(W_0694, f);
    // === SECTION: G03405 ===
    // --- WORD 0695 @ 003267 ---
// GENERATED/FROM-LST nakopl.lst:1216 N_GEN 1148 КОМАНДА 00 037 0003 G03405 РЖА
// 3
// GENERATED/FROM-LST nakopl.lst:1217 N_GEN 1149 КОМАНДА 00 010 3451 СЧ D03566
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300103451
    emit_word(W_0695, f);
    // === SECTION: G03406 ===
    // --- WORD 0696 @ 003270 ---
// GENERATED/FROM-LST nakopl.lst:1218 N_GEN 1150 КОМАНДА 00 22 00000 G03406 МОДА
// GENERATED/FROM-LST nakopl.lst:1219 N_GEN 1151 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101301
    emit_word(W_0696, f);
    // --- WORD 0697 @ 003271 ---
// GENERATED/FROM-LST nakopl.lst:1220 N_GEN 1152 КОМАНДА 00 010 2132 СЧ D02132
// GENERATED/FROM-LST nakopl.lst:1221 N_GEN 1153 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010213277101302
    emit_word(W_0697, f);
    // --- WORD 0698 @ 003272 ---
// GENERATED/FROM-LST nakopl.lst:1222 N_GEN 1154 КОМАНДА 00 010 3452 СЧ D03567
// GENERATED/FROM-LST nakopl.lst:1223 N_GEN 1155 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010345277101277
    emit_word(W_0698, f);
    // --- WORD 0699 @ 003273 ---
// GENERATED/FROM-LST nakopl.lst:1224 N_GEN 1156 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST nakopl.lst:1225 N_GEN 1157 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360106
    emit_word(W_0699, f);
    // --- WORD 0700 @ 003274 ---
// GENERATED/FROM-LST nakopl.lst:1226 N_GEN 1158 КОМАНДА 00 011 3332 И D03450
// GENERATED/FROM-LST nakopl.lst:1227 N_GEN 1159 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011333200060131
    emit_word(W_0700, f);
    // --- WORD 0701 @ 003275 ---
// GENERATED/FROM-LST nakopl.lst:1228 N_GEN 1160 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000702200000
    emit_word(W_0701, f);
    // === SECTION: G03414 ===
    // --- WORD 0702 @ 003276 ---
// GENERATED/FROM-LST nakopl.lst:1230 N_GEN 1161 КОМАНДА 00 22 00000 G03414 МОДА
// GENERATED/FROM-LST nakopl.lst:1231 N_GEN 1162 КОМАНДА 00 064 0000  Э64   ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_0702, f);
    // --- WORD 0703 @ 003277 ---
// GENERATED/FROM-LST nakopl.lst:1232 N_GEN 1163 КОМАНДА 07 37 03276 ЦИКЛ
// G03414(М7)
// GENERATED/FROM-LST nakopl.lst:1233 N_GEN 1164 КОМАНДА 00 30 03023 ПБ G03141
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770327603003023
    emit_word(W_0703, f);
    // === SECTION: G03416 ===
    // --- WORD 0704 @ 003300 ---
// GENERATED/FROM-LST nakopl.lst:1234 N_GEN 1165 КОМАНДА 00 010 0000 G03416 СЧ
// NЭВМ
// GENERATED/FROM-LST nakopl.lst:1235 N_GEN 1166 КОМАНДА 00 112 1750 НТЖ ’71750’
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030101121750
    emit_word(W_0704, f);
    // --- WORD 0705 @ 003301 ---
// GENERATED/FROM-LST nakopl.lst:1236 N_GEN 1167 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST nakopl.lst:1237 N_GEN 1168 КОМАНДА 00 112 1750 НТЖ ’71750’
// GENERATED/N2 L: +СБОР80/Е24П1=000162 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016201121750
    emit_word(W_0705, f);
    // --- WORD 0706 @ 003302 ---
// GENERATED/FROM-LST nakopl.lst:1238 N_GEN 1169 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/FROM-LST nakopl.lst:1239 N_GEN 1170 КОМАНДА 00 010 0000 СЧ ВХОД2
// GENERATED/N2 R: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100175000100141
    emit_word(W_0706, f);
    // --- WORD 0707 @ 003303 ---
// GENERATED/FROM-LST nakopl.lst:1240 N_GEN 1171 КОМАНДА 00 27 03304 ПЕ G03422
// GENERATED/FROM-LST nakopl.lst:1241 N_GEN 1172 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270330400700177
    emit_word(W_0707, f);
    // === SECTION: G03422 ===
    // --- WORD 0708 @ 003304 ---
// GENERATED/FROM-LST nakopl.lst:1242 N_GEN 1173 КОМАНДА 02 37 03014 G03422 ЦИКЛ
// G03132(М2)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1370301402200000
    emit_word(W_0708, f);
    // === SECTION: G03423 ===
    // --- WORD 0709 @ 003305 ---
// GENERATED/FROM-LST nakopl.lst:1244 N_GEN 1174 КОМАНДА 00 110 1750 G03423 СЧ
// ’71750’
// GENERATED/FROM-LST nakopl.lst:1245 N_GEN 1175 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110175000110146
    emit_word(W_0709, f);
    // --- WORD 0710 @ 003306 ---
// GENERATED/FROM-LST nakopl.lst:1246 N_GEN 1176 КОМАНДА 00 015 0000  ИЛИ   Е29
// GENERATED/FROM-LST nakopl.lst:1247 N_GEN 1177 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/N2 L: +СБОР80/Е29=000075 +extra 50000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015007501001750
    emit_word(W_0710, f);
    // --- WORD 0711 @ 003307 ---
// GENERATED/FROM-LST nakopl.lst:1248 N_GEN 1178 КОМАНДА 00 010 0000 СЧ ВХОД2
// GENERATED/FROM-LST nakopl.lst:1251 N_GEN 1179 КОМАНДА 00 27 03320 ПЕ G03436
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102703320
    emit_word(W_0711, f);
    // --- WORD 0712 @ 003310 ---
// GENERATED/FROM-LST nakopl.lst:1252 N_GEN 1180 КОМАНДА 00 010 0000 СЧ КОЛЭВМ
// GENERATED/FROM-LST nakopl.lst:1253 N_GEN 1181 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/N2 L: +СБОР80/КОЛЭВМ=000277 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027700060131
    emit_word(W_0712, f);
    // --- WORD 0713 @ 003311 ---
// GENERATED/FROM-LST nakopl.lst:1254 N_GEN 1182 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nakopl.lst:1255 N_GEN 1183 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001632400000
    emit_word(W_0713, f);
    // === SECTION: G03430 ===
    // --- WORD 0714 @ 003312 ---
// GENERATED/FROM-LST nakopl.lst:1256 N_GEN 1184 КОМАНДА 06 110 1700 G03430 СЧ
// ’71700’(М6)
// GENERATED/FROM-LST nakopl.lst:1257 N_GEN 1185 КОМАНДА 00 26 03316 ПО G03434
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3110170002603316
    emit_word(W_0714, f);
    // --- WORD 0715 @ 003313 ---
// GENERATED/FROM-LST nakopl.lst:1258 N_GEN 1186 КОМАНДА 06 110 1710 СЧ
// ’71710’(М6)
// GENERATED/FROM-LST nakopl.lst:1259 N_GEN 1187 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3110171000400014
    emit_word(W_0715, f);
    // --- WORD 0716 @ 003314 ---
// GENERATED/FROM-LST nakopl.lst:1260 N_GEN 1188 КОМАНДА 06 110 1700 СЧ
// ’71700’(М6)
// GENERATED/FROM-LST nakopl.lst:1261 N_GEN 1189 КОМАНДА 14 000 0000 ЗП (М14)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3110170060000000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 003315 ---
// GENERATED/FROM-LST nakopl.lst:1262 N_GEN 1190 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nakopl.lst:1263 N_GEN 1191 КОМАНДА 06 100 1700 ЗП
// ’71700’(М6)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000031001700
    emit_word(W_0717, f);
    // === SECTION: G03434 ===
    // --- WORD 0718 @ 003316 ---
// GENERATED/FROM-LST nakopl.lst:1264 N_GEN 1192 КОМАНДА 06 25 00001 G03434 СЛИА
// 1(М6)
// GENERATED/FROM-LST nakopl.lst:1265 N_GEN 1193 КОМАНДА 16 37 03312 ЦИКЛ
// G03430(М16)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000173703312
    emit_word(W_0718, f);
    // --- WORD 0719 @ 003317 ---
// GENERATED/FROM-LST nakopl.lst:1266 N_GEN 1194 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1267 N_GEN 1195 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700177
    emit_word(W_0719, f);
    // === SECTION: G03436 ===
    // --- WORD 0720 @ 003320 ---
// GENERATED/FROM-LST nakopl.lst:1268 N_GEN 1196 КОМАНДА 00 010 0000  G03436 СЧ
// GENERATED/FROM-LST nakopl.lst:1269 N_GEN 1197 КОМАНДА 00 000 0000 ЗП ПАМЯТЬ
// GENERATED/N2 R: +СБОР80/ПАМЯТЬ=000232 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000232
    emit_word(W_0720, f);
    // --- WORD 0721 @ 003321 ---
// GENERATED/FROM-LST nakopl.lst:1270 N_GEN 1198 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0721, f);
    // === SECTION: G03440 ===
    // --- WORD 0722 @ 003322 ---
// GENERATED/FROM-LST nakopl.lst:1272 N_GEN 1199 КОМАНДА 00 22 00000 G03440 МОДА
// GENERATED/FROM-LST nakopl.lst:1273 N_GEN 1200 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ=001374 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101374
    emit_word(W_0722, f);
    // --- WORD 0723 @ 003323 ---
// GENERATED/FROM-LST nakopl.lst:1274 N_GEN 1201 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakopl.lst:1275 N_GEN 1202 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0723, f);
    // --- WORD 0724 @ 003324 ---
// GENERATED/FROM-LST nakopl.lst:1276 N_GEN 1203 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST nakopl.lst:1277 N_GEN 1204 КОМАНДА 00 015 3453 ИЛИ D03570
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000153453
    emit_word(W_0724, f);
    // --- WORD 0725 @ 003325 ---
// GENERATED/FROM-LST nakopl.lst:1278 N_GEN 1205 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1279 N_GEN 1206 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0725, f);
    // --- WORD 0726 @ 003326 ---
// GENERATED/FROM-LST nakopl.lst:1280 N_GEN 1207 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakopl.lst:1281 N_GEN 1208 КОМАНДА 00 020 3454 СБР D03571
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500203454
    emit_word(W_0726, f);
    // --- WORD 0727 @ 003327 ---
// GENERATED/FROM-LST nakopl.lst:1282 N_GEN 1209 КОМАНДА 00 021 3455 РЗБ D03572
// GENERATED/FROM-LST nakopl.lst:1283 N_GEN 1210 КОМАНДА 00 015 3456 ИЛИ D03573
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021345500153456
    emit_word(W_0727, f);
    // --- WORD 0728 @ 003330 ---
// GENERATED/FROM-LST nakopl.lst:1284 N_GEN 1211 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakopl.lst:1285 N_GEN 1212 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0728, f);
    // --- WORD 0729 @ 003331 ---
// GENERATED/FROM-LST nakopl.lst:1286 N_GEN 1213 КОМАНДА 14 30 00000 ПБ (М14)
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0729, f);
    // === SECTION: D03450 ===
    // --- WORD 0730 @ 003332 ---
// GENERATED/FROM-LST nakopl.lst:1288 N_GEN 1214 КОМАНДА 0000000000 000007
// D03450 КОНД П’7’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_0730, f);
    // === SECTION: D03451 ===
    // --- WORD 0731 @ 003333 ---
// GENERATED/FROM-LST nakopl.lst:1289 N_GEN 1215 КОМАНДА 0010060000 401175
// D03451 КОНД В’0010060000401175’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010060000401175
    emit_word(W_0731, f);
    // === SECTION: D03452 ===
    // --- WORD 0732 @ 003334 ---
// GENERATED/FROM-LST nakopl.lst:1290 N_GEN 1216 КОМАНДА 0000000000 014000
// D03452 КОНД В’0000000000014000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000014000
    emit_word(W_0732, f);
    // === SECTION: D03453 ===
    // --- WORD 0733 @ 003335 ---
// GENERATED/FROM-LST nakopl.lst:1291 N_GEN 1217 КОМАНДА 0010050000 401442
// D03453 КОНД В’0010050000401442’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010050000401442
    emit_word(W_0733, f);
    // === SECTION: D03454 ===
    // --- WORD 0734 @ 003336 ---
// GENERATED/FROM-LST nakopl.lst:1292 N_GEN 1218 КОМАНДА 1362706211 230050
// D03454 КОНД П’ПОТЕРИ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362706211230050
    emit_word(W_0734, f);
    // === SECTION: D03455 ===
    // --- WORD 0735 @ 003337 ---
// GENERATED/FROM-LST nakopl.lst:1293 N_GEN 1219 КОМАНДА 0010030000 401234
// D03455 КОНД В’0010030000401234’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010030000401234
    emit_word(W_0735, f);
    // === SECTION: D03456 ===
    // --- WORD 0736 @ 003340 ---
// GENERATED/FROM-LST nakopl.lst:1294 N_GEN 1220 КОМАНДА 0010330000 401433
// D03456 КОНД В’0010330000401433’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010330000401433
    emit_word(W_0736, f);
    // === SECTION: D03457 ===
    // --- WORD 0737 @ 003341 ---
// GENERATED/FROM-LST nakopl.lst:1295 N_GEN 1221 КОМАНДА 0000000000 003777
// D03457 КОНД В’0000000000003777’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003777
    emit_word(W_0737, f);
    // === SECTION: D03460 ===
    // --- WORD 0738 @ 003342 ---
// GENERATED/FROM-LST nakopl.lst:1296 N_GEN 1222 КОМАНДА 0000000000 000012
// D03460 КОНД П’+’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    emit_word(W_0738, f);
    // === SECTION: D03461 ===
    // --- WORD 0739 @ 003343 ---
// GENERATED/FROM-LST nakopl.lst:1297 N_GEN 1223 КОМАНДА 0000000000 000017
// D03461 КОНД П’ ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0739, f);
    // === SECTION: D03462 ===
    // --- WORD 0740 @ 003344 ---
// GENERATED/FROM-LST nakopl.lst:1298 N_GEN 1224 КОМАНДА 0010040000 401240
// D03462 КОНД В’0010040000401240’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010040000401240
    emit_word(W_0740, f);
    // === SECTION: D03463 ===
    // --- WORD 0741 @ 003345 ---
// GENERATED/FROM-LST nakopl.lst:1299 N_GEN 1225 КОМАНДА 4114000000 000000
// D03463 КОНД В’4114000000000000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4114000000000000
    emit_word(W_0741, f);
    // === SECTION: D03464 ===
    // --- WORD 0742 @ 003346 ---
// GENERATED/FROM-LST nakopl.lst:1300 N_GEN 1226 КОМАНДА 0000000000 000003
// D03464 КОНД П’3’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0742, f);
    // === SECTION: D03465 ===
    // --- WORD 0743 @ 003347 ---
// GENERATED/FROM-LST nakopl.lst:1301 N_GEN 1227 КОМАНДА 1422706013 237052
// D03465 КОНД П’СОРНЯК’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422706013237052
    emit_word(W_0743, f);
    // === SECTION: D03350 ===
    // --- WORD 0744 @ 003350 ---
// GENERATED/FROM-LST nakopl.lst:1302 N_GEN 1228 КОМАНДА 0000000000 007777
// D03350 КОНД В’0000000000007777’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007777
    emit_word(W_0744, f);
    // === SECTION: D03351 ===
    // --- WORD 0745 @ 003351 ---
// GENERATED/FROM-LST nakopl.lst:1303 N_GEN 1229 КОМАНДА 7777777777 770000
// D03351 КОНД В’0000000000007777’В’-1’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777770000
    emit_word(W_0745, f);
    // === SECTION: D03466 ===
    // --- WORD 0746 @ 003352 ---
// GENERATED/FROM-LST nakopl.lst:1304 N_GEN 1230 КОМАНДА 0020002000 200020
// D03466 КОНД В’0020002000200020’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020002000200020
    emit_word(W_0746, f);
    // === SECTION: D03467 ===
    // --- WORD 0747 @ 003353 ---
// GENERATED/FROM-LST nakopl.lst:1305 N_GEN 1231 КОМАНДА 7740774077 407740
// D03467 КОНД В’7740774077407740’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7740774077407740
    emit_word(W_0747, f);
    // === SECTION: D03470 ===
    // --- WORD 0748 @ 003354 ---
// GENERATED/FROM-LST nakopl.lst:1306 N_GEN 1232 КОМАНДА 0000000000 000014
// D03470 КОНД П’/’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000014
    emit_word(W_0748, f);
    // === SECTION: D03471 ===
    // --- WORD 0749 @ 003355 ---
// GENERATED/FROM-LST nakopl.lst:1307 N_GEN 1233 КОМАНДА 0000000000 000060
// D03471 КОНД П’Р’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000060
    emit_word(W_0749, f);
    // === SECTION: D03472 ===
    // --- WORD 0750 @ 003356 ---
// GENERATED/FROM-LST nakopl.lst:1308 N_GEN 1234 КОМАНДА 0000000000 001777
// D03472 КОНД В’0000000000001777’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001777
    emit_word(W_0750, f);
    // === SECTION: D03473 ===
    // --- WORD 0751 @ 003357 ---
// GENERATED/FROM-LST nakopl.lst:1309 N_GEN 1235 КОМАНДА 0000000000 000700
// D03473 КОНД В’0000000000000700’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000700
    emit_word(W_0751, f);
    // === SECTION: D03474 ===
    // --- WORD 0752 @ 003360 ---
// GENERATED/FROM-LST nakopl.lst:1310 N_GEN 1236 КОМАНДА 7777777777 777777
// D03474 КОНД В’7777777777777777’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0752, f);
    // === SECTION: D03361 ===
    // --- WORD 0753 @ 003361 ---
// GENERATED/FROM-LST nakopl.lst:1311 N_GEN 1237 КОМАНДА 6000000000 000000
// D03361 КОНД В’6000000000000000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6000000000000000
    emit_word(W_0753, f);
    // === SECTION: D03362 ===
    // --- WORD 0754 @ 003362 ---
// GENERATED/FROM-LST nakopl.lst:1312 N_GEN 1238 КОМАНДА 5000000000 000000
// D03362 КОНД В’5000000000000000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5000000000000000
    emit_word(W_0754, f);
    // === SECTION: D03500 ===
    // --- WORD 0755 @ 003363 ---
// GENERATED/FROM-LST nakopl.lst:1313 N_GEN 1239 КОМАНДА 0000000000 000077
// D03500 КОНД П’D’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_0755, f);
    // === SECTION: D03501 ===
    // --- WORD 0756 @ 003364 ---
// GENERATED/FROM-LST nakopl.lst:1316 N_GEN 1240 КОМАНДА 0000000000 000777
// D03501 КОНД В’0000000000000777’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000777
    emit_word(W_0756, f);
    // === SECTION: D03502 ===
    // --- WORD 0757 @ 003365 ---
// GENERATED/FROM-LST nakopl.lst:1317 N_GEN 1241 КОМАНДА 0000000000 000177
// D03502 КОНД В’0000000000000177’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000177
    emit_word(W_0757, f);
    // === SECTION: D03503 ===
    // --- WORD 0758 @ 003366 ---
// GENERATED/FROM-LST nakopl.lst:1318 N_GEN 1242 КОМАНДА 0000000000 000037
// D03503 КОНД П’:’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0758, f);
    // === SECTION: D03504 ===
    // --- WORD 0759 @ 003367 ---
// GENERATED/FROM-LST nakopl.lst:1319 N_GEN 1243 КОМАНДА 0000000000 075000
// D03504 КОНД В’0000000000075000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000075000
    emit_word(W_0759, f);
    // === SECTION: D03505 ===
    // --- WORD 0760 @ 003370 ---
// GENERATED/FROM-LST nakopl.lst:1320 N_GEN 1244 КОМАНДА 0000000000 034000
// D03505 КОНД П’Ш0’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000034000
    emit_word(W_0760, f);
    // === SECTION: D03506 ===
    // --- WORD 0761 @ 003371 ---
// GENERATED/FROM-LST nakopl.lst:1321 N_GEN 1245 КОМАНДА 1362005211 231072
// D03506 КОНД П’ПАКЕТЫ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362005211231072
    emit_word(W_0761, f);
    // === SECTION: D03507 ===
    // --- WORD 0762 @ 003372 ---
// GENERATED/FROM-LST nakopl.lst:1322 N_GEN 1246 КОМАНДА 0000370000 401310
// D03507 КОНД В’0000370000401310’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000401310
    emit_word(W_0762, f);
    // === SECTION: D03510 ===
    // --- WORD 0763 @ 003373 ---
// GENERATED/FROM-LST nakopl.lst:1323 N_GEN 1247 КОМАНДА 1003006512 021041
// D03510 КОНД П’АРХИВБ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003006512021041
    emit_word(W_0763, f);
    // === SECTION: D03511 ===
    // --- WORD 0764 @ 003374 ---
// GENERATED/FROM-LST nakopl.lst:1324 N_GEN 1248 КОМАНДА 0777777777 777777
// D03511 КОНД П’:00000’М32В’377’М24В’377’М16В’377’М8В’377’В’377’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0777777777777777
    emit_word(W_0764, f);
    // === SECTION: D03512 ===
    // --- WORD 0765 @ 003375 ---
// GENERATED/FROM-LST nakopl.lst:1325 N_GEN 1249 КОМАНДА 0000741707 607417
// D03512 КОНД П’ : ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741707607417
    emit_word(W_0765, f);
    // === SECTION: D03513 ===
    // --- WORD 0766 @ 003376 ---
// GENERATED/FROM-LST nakopl.lst:1326 N_GEN 1250 КОМАНДА 1422604513 235017
// D03513 КОНД П’СМЕНЫ ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422604513235017
    emit_word(W_0766, f);
    // === SECTION: D03514 ===
    // --- WORD 0767 @ 003377 ---
// GENERATED/FROM-LST nakopl.lst:1327 N_GEN 1251 КОМАНДА 0364240003 607417
// D03514 КОНД П’ N0 ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0364240003607417
    emit_word(W_0767, f);
    // === SECTION: D03515 ===
    // --- WORD 0768 @ 003400 ---
// GENERATED/FROM-LST nakopl.lst:1328 N_GEN 1252 КОМАНДА 0020440000 021416
// D03515 КОНД П’1900Г.’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020440000021416
    emit_word(W_0768, f);
    // === SECTION: D03516 ===
    // --- WORD 0769 @ 003401 ---
// GENERATED/FROM-LST nakopl.lst:1329 N_GEN 1253 КОМАНДА 0000001600 000016
// D03516 КОНД П’.00.’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000016
    emit_word(W_0769, f);
    // === SECTION: D03517 ===
    // --- WORD 0770 @ 003402 ---
// GENERATED/FROM-LST nakopl.lst:1330 N_GEN 1254 КОМАНДА 3720000000 000000
// D03517 КОНД М40В’175’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3720000000000000
    emit_word(W_0770, f);
    // === SECTION: D03520 ===
    // --- WORD 0771 @ 003403 ---
// GENERATED/FROM-LST nakopl.lst:1331 N_GEN 1255 КОМАНДА 0760741700 007417
// D03520 КОНД П’: 0 ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741700007417
    emit_word(W_0771, f);
    // === SECTION: D03521 ===
    // --- WORD 0772 @ 003404 ---
// GENERATED/FROM-LST nakopl.lst:1332 N_GEN 1256 КОМАНДА 0760000000 000000
// D03521 КОНД П’:00000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760000000000000
    emit_word(W_0772, f);
    // === SECTION: D03522 ===
    // --- WORD 0773 @ 003405 ---
// GENERATED/FROM-LST nakopl.lst:1333 N_GEN 1257 КОМАНДА 0361741703 607417
// D03522 КОНД П’ : ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361741703607417
    emit_word(W_0773, f);
    // === SECTION: D03523 ===
    // --- WORD 0774 @ 003406 ---
// GENERATED/FROM-LST nakopl.lst:1334 N_GEN 1258 КОМАНДА 0000000000 007437
// D03523 КОНД П’ :’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007437
    emit_word(W_0774, f);
    // === SECTION: D03524 ===
    // --- WORD 0775 @ 003407 ---
// GENERATED/FROM-LST nakopl.lst:1335 N_GEN 1259 КОМАНДА 4415400000 000000
// D03524 КОНД М40В’220’М32В’330’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4415400000000000
    emit_word(W_0775, f);
    // === SECTION: D03525 ===
    // --- WORD 0776 @ 003410 ---
// GENERATED/FROM-LST nakopl.lst:1336 N_GEN 1260 КОМАНДА 0360740000 000000
// D03525 КОНД П’ 0000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0776, f);
    // === SECTION: D03526 ===
    // --- WORD 0777 @ 003411 ---
// GENERATED/FROM-LST nakopl.lst:1337 N_GEN 1261 КОМАНДА 0760741703 607417
// D03526 КОНД П’: ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607417
    emit_word(W_0777, f);
    // === SECTION: D03527 ===
    // --- WORD 0778 @ 003412 ---
// GENERATED/FROM-LST nakopl.lst:1338 N_GEN 1262 КОМАНДА 4252000000 000000
// D03527 КОНД М40В’212’М32В’240’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4252000000000000
    emit_word(W_0778, f);
    // === SECTION: D03530 ===
    // --- WORD 0779 @ 003413 ---
// GENERATED/FROM-LST nakopl.lst:1339 N_GEN 1263 КОМАНДА 0760000000 000017
// D03530 КОНД П’:0000 ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760000000000017
    emit_word(W_0779, f);
    // === SECTION: D03531 ===
    // --- WORD 0780 @ 003414 ---
// GENERATED/FROM-LST nakopl.lst:1340 N_GEN 1264 КОМАНДА 0767640000 000000
// D03531 КОНД П’:00000’М32В’175’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0767640000000000
    emit_word(W_0780, f);
    // === SECTION: D03532 ===
    // --- WORD 0781 @ 003415 ---
// GENERATED/FROM-LST nakopl.lst:1341 N_GEN 1265 КОМАНДА 0267617037 200000
// D03532 КОНД П’-00000’М32В’174’М24В’170’М16В’175’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267617037200000
    emit_word(W_0781, f);
    // === SECTION: D03533 ===
    // --- WORD 0782 @ 003416 ---
// GENERATED/FROM-LST nakopl.lst:1342 N_GEN 1266 КОМАНДА 0267617037 217417
// D03533 КОНД П’-000: ’М32В’174’М24В’170’М16В’175’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267617037217417
    emit_word(W_0782, f);
    // === SECTION: D03534 ===
    // --- WORD 0783 @ 003417 ---
// GENERATED/FROM-LST nakopl.lst:1343 N_GEN 1267 КОМАНДА 3700203703 676012
// D03534 КОНД П’4: 0+’М40В’174’М8В’174’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700203703676012
    emit_word(W_0783, f);
    // === SECTION: D03535 ===
    // --- WORD 0784 @ 003420 ---
// GENERATED/FROM-LST nakopl.lst:1344 N_GEN 1268 КОМАНДА 0760757402 417417
// D03535 КОНД П’: 0+: ’М24В’174’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757402417417
    emit_word(W_0784, f);
    // === SECTION: D03536 ===
    // --- WORD 0785 @ 003421 ---
// GENERATED/FROM-LST nakopl.lst:1345 N_GEN 1269 КОМАНДА 3700503703 676005
// D03536 КОНД П’+: 05’М40В’174’М8В’174’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700503703676005
    emit_word(W_0785, f);
    // === SECTION: D03537 ===
    // --- WORD 0786 @ 003422 ---
// GENERATED/FROM-LST nakopl.lst:1346 N_GEN 1270 КОМАНДА 0760757402 017417
// D03537 КОНД П’: 08: ’М24В’174’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757402017417
    emit_word(W_0786, f);
    // === SECTION: D03540 ===
    // --- WORD 0787 @ 003423 ---
// GENERATED/FROM-LST nakopl.lst:1347 N_GEN 1271 КОМАНДА 3700243703 676012
// D03540 КОНД П’5: 0+’М40В’174’М8В’174’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700243703676012
    emit_word(W_0787, f);
    // === SECTION: D03541 ===
    // --- WORD 0788 @ 003424 ---
// GENERATED/FROM-LST nakopl.lst:1348 N_GEN 1272 КОМАНДА 3700503703 676012
// D03541 КОНД П’+: 0+’М40В’174’М8В’174’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700503703676012
    emit_word(W_0788, f);
    // === SECTION: D03542 ===
    // --- WORD 0789 @ 003425 ---
// GENERATED/FROM-LST nakopl.lst:1349 N_GEN 1273 КОМАНДА 0760757401 017575
// D03542 КОНД П’: 04:0’М24В’174’В’175’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757401017575
    emit_word(W_0789, f);
    // === SECTION: D03543 ===
    // --- WORD 0790 @ 003426 ---
// GENERATED/FROM-LST nakopl.lst:1350 N_GEN 1274 КОМАНДА 0762406213 421417
// D03543 КОНД П’:ИТОГ ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762406213421417
    emit_word(W_0790, f);
    // === SECTION: D03544 ===
    // --- WORD 0791 @ 003427 ---
// GENERATED/FROM-LST nakopl.lst:1351 N_GEN 1275 КОМАНДА 0010050000 510000
// D03544 КОНД П’F200’М32В’201’М8В’220’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010050000510000
    emit_word(W_0791, f);
    // === SECTION: D03545 ===
    // --- WORD 0792 @ 003430 ---
// GENERATED/FROM-LST nakopl.lst:1352 N_GEN 1276 КОМАНДА 1322246315 631045
// D03545 КОНД П’НЕУЧТЕ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246315631045
    emit_word(W_0792, f);
    // === SECTION: D03546 ===
    // --- WORD 0793 @ 003431 ---
// GENERATED/FROM-LST nakopl.lst:1353 N_GEN 1277 КОМАНДА 1322640011 207442
// D03546 КОНД П’НН0Е В’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322640011207442
    emit_word(W_0793, f);
    // === SECTION: D03547 ===
    // --- WORD 0794 @ 003432 ---
// GENERATED/FROM-LST nakopl.lst:1354 N_GEN 1278 КОМАНДА 1402245417 407457
// D03547 КОНД П’РЕМЯ П’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402245417407457
    emit_word(W_0794, f);
    // === SECTION: D03550 ===
    // --- WORD 0795 @ 003433 ---
// GENERATED/FROM-LST nakopl.lst:1355 N_GEN 1279 КОМАНДА 1342547311 627042
// D03550 КОНД П’ОЛЬЗОВ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342547311627042
    emit_word(W_0795, f);
    // === SECTION: D03551 ===
    // --- WORD 0796 @ 003434 ---
// GENERATED/FROM-LST nakopl.lst:1356 N_GEN 1280 КОМАНДА 1003104512 637017
// D03551 КОНД П’АТЕЛЯ ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003104512637017
    emit_word(W_0796, f);
    // === SECTION: D03552 ===
    // --- WORD 0797 @ 003435 ---
// GENERATED/FROM-LST nakopl.lst:1357 N_GEN 1281 КОМАНДА 0767641703 631022
// D03552 КОНД П’:0 Т(’М32В’175’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0767641703631022
    emit_word(W_0797, f);
    // === SECTION: D03553 ===
    // --- WORD 0798 @ 003436 ---
// GENERATED/FROM-LST nakopl.lst:1358 N_GEN 1282 КОМАНДА 1423145404 612462
// D03553 КОНД П’СУМ)=Т’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423145404612462
    emit_word(W_0798, f);
    // === SECTION: D03554 ===
    // --- WORD 0799 @ 003437 ---
// GENERATED/FROM-LST nakopl.lst:1359 N_GEN 1283 КОМАНДА 0442706104 605062
// D03554 КОНД П’(ОС)+Т’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0442706104605062
    emit_word(W_0799, f);
    // === SECTION: D03555 ===
    // --- WORD 0800 @ 003440 ---
// GENERATED/FROM-LST nakopl.lst:1360 N_GEN 1284 КОМАНДА 0443004511 011412
// D03555 КОНД П’(РЕД)+’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0443004511011412
    emit_word(W_0800, f);
    // === SECTION: D03556 ===
    // --- WORD 0801 @ 003441 ---
// GENERATED/FROM-LST nakopl.lst:1361 N_GEN 1285 КОМАНДА 1441105713 422052
// D03556 КОНД П’Т(ПОДК’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1441105713422052
    emit_word(W_0801, f);
    // === SECTION: D03557 ===
    // --- WORD 0802 @ 003442 ---
// GENERATED/FROM-LST nakopl.lst:1362 N_GEN 1286 КОМАНДА 0460740000 000000
// D03557 КОНД П’) 0000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0460740000000000
    emit_word(W_0802, f);
    // === SECTION: D03560 ===
    // --- WORD 0803 @ 003443 ---
// GENERATED/FROM-LST nakopl.lst:1363 N_GEN 1287 КОМАНДА 0767641737 012057
// D03560 КОНД В’0767641737012057’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0767641737012057
    emit_word(W_0803, f);
    // === SECTION: D03561 ===
    // --- WORD 0804 @ 003444 ---
// GENERATED/FROM-LST nakopl.lst:1364 N_GEN 1288 КОМАНДА 1342205210 033452
// D03561 КОНД П’ОДКАЧК’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342205210033452
    emit_word(W_0804, f);
    // === SECTION: D03562 ===
    // --- WORD 0805 @ 003445 ---
// GENERATED/FROM-LST nakopl.lst:1365 N_GEN 1289 КОМАНДА 1000740000 000000
// D03562 КОНД П’А 0000’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000740000000000
    emit_word(W_0805, f);
    // === SECTION: D03563 ===
    // --- WORD 0806 @ 003446 ---
// GENERATED/FROM-LST nakopl.lst:1366 N_GEN 1290 КОМАНДА 0000000000 000001
// D03563 КОНД П’1’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0806, f);
    // === SECTION: D03564 ===
    // --- WORD 0807 @ 003447 ---
// GENERATED/FROM-LST nakopl.lst:1367 N_GEN 1291 КОМАНДА 7777777777 777400
// D03564 КОНД В’7777777777777400’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777400
    emit_word(W_0807, f);
    // === SECTION: D03565 ===
    // --- WORD 0808 @ 003450 ---
// GENERATED/FROM-LST nakopl.lst:1368 N_GEN 1292 КОМАНДА 0360741703 600000
// D03565 КОНД П’ 00’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703600000
    emit_word(W_0808, f);
    // === SECTION: D03566 ===
    // --- WORD 0809 @ 003451 ---
// GENERATED/FROM-LST nakopl.lst:1369 N_GEN 1293 КОМАНДА 0360741703 607400
// D03566 КОНД П’ 0’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607400
    emit_word(W_0809, f);
    // === SECTION: D03567 ===
    // --- WORD 0810 @ 003452 ---
// GENERATED/FROM-LST nakopl.lst:1370 N_GEN 1294 КОМАНДА 0361757200 000000
// D03567 КОНД П’ :0000’М24В’172’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361757200000000
    emit_word(W_0810, f);
    // === SECTION: D03570 ===
    // --- WORD 0811 @ 003453 ---
// GENERATED/FROM-LST nakopl.lst:1371 N_GEN 1295 КОМАНДА 0760741700 000016
// D03570 КОНД П’: 00.’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741700000016
    emit_word(W_0811, f);
    // === SECTION: D03571 ===
    // --- WORD 0812 @ 003454 ---
// GENERATED/FROM-LST nakopl.lst:1372 N_GEN 1296 КОМАНДА 0000001703 607417
// D03571 КОНД П’ ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0812, f);
    // === SECTION: D03572 ===
    // --- WORD 0813 @ 003455 ---
// GENERATED/FROM-LST nakopl.lst:1373 N_GEN 1297 КОМАНДА 0360740003 607400
// D03572 КОНД П’ 0 0’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360740003607400
    emit_word(W_0813, f);
    // === SECTION: D03573 ===
    // --- WORD 0814 @ 003456 ---
// GENERATED/FROM-LST nakopl.lst:1374 N_GEN 1298 КОМАНДА 0000001600 000017
// D03573 КОНД П’.00 ’
// GENERATED/FROM-LST: no nakopl.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000017
    emit_word(W_0814, f);
    fclose(f);
    return 0;
}
