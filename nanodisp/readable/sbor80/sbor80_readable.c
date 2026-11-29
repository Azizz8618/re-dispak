// sbor80_readable.c - editable C source for СБОР80 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/sbor80.lst
// SHA256 LST : 8ceb2d6151ef740b561d86caea901ebf0eb51ca2b6b420bcf8212b9f2e282f91
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/sbor80.be
// SHA256 BE  : 8d794fe86d9c856cde6a9a5fddbfe8e5807a0b9e64f30e0513a7ca0706f87091
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/sbor80.be.tab
// SHA256 TAB : 447140d590fd6d642b967d60f81e49f310d3e43c3b779b787d9bf9850661e787
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/sbor80.from_nano.bin
// SHA256 REF : 9da275392d9dbedaab4ccc4ceba559bf6ff809a34dc47865d2220e3c77ac6edf
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/sbor80.etalon.bin
// SHA256 ETALON:
// 9da275392d9dbedaab4ccc4ceba559bf6ff809a34dc47865d2220e3c77ac6edf
// ЗОНА зонгп 431311 (1311, cache G1311-L1, offset 0o1).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real sbor80.be lines are tagged
// COMMENT-SOURCE sbor80.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01710 (968 words, 5808 bytes), base 000001(8), src 'sbor80'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: sbor80.lst / sbor80.be; owner/address from sbor80.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/serp-port/sbor80.readable.c.bin";
static const char *SYM_SHKAEK1 = "ШКАЭК1"; // owner НАКЗАД; sbor80.be ВНЕШ
static const char *SYM_VRETEK = "ВРЕТЕК"; // owner НАКЗАД; sbor80.be ВНЕШ
static const char *SYM_VYDUS = "ВЫДУС"; // owner ВЫДАЧ1; sbor80.be ВНЕШ
static const char *SYM_NAK = "НАК"; // owner НАКОПЛ; sbor80.be ВНЕШ
static const char *SYM_PODGOT = "ПОДГОТ"; // owner НАКЗАД; sbor80.be ВНЕШ
static const char *SYM_PERZAD = "ПЕРЗАД"; // owner НАКЗАД; sbor80.be ВНЕШ
static const char *SYM_VYDSM = "ВЫДСМ"; // owner НАКОПЛ; sbor80.be ВНЕШ
static const char *SYM_VYDINT = "ВЫДИНТ"; // owner НАКЗАД; sbor80.be ВНЕШ
static const char *SYM_VYDM = "ВЫДМ"; // owner ВЫДАЧ1; sbor80.be ВНЕШ
static const char *TEXT_00 = "_ А^ Т _ У^ >^";
// N_GEN 0034 sbor80.lst:23 OBJECT 0012006200131636 [PROVED]
static const char *TEXT_01 = "_ _ ’^ 9 _ _";
// N_GEN 0036 sbor80.lst:25 OBJECT 0000023302200000 [PROVED]
static const char *TEXT_02 = "_ 0^ *^ _ У^ >^";
// N_GEN 0037 sbor80.lst:27 OBJECT 0010023100131636 [PROVED]
static const char *TEXT_03 = "_ _ *^ 3 0^ *^";
// N_GEN 0039 sbor80.lst:29 OBJECT 0000023100700231 [PROVED]
static const char *TEXT_04 = ": 0^ 5 _ 3^ :^";
// N_GEN 0041 sbor80.lst:31 OBJECT 0770000500101637 [PROVED]
static const char *TEXT_05 = "9 _ _ 2 0^ N";
// N_GEN 0043 sbor80.lst:34 OBJECT 0220000000500105 [PROVED]
static const char *TEXT_06 = "_ )^ А^ _ _ ]^";
// N_GEN 0044 sbor80.lst:35 OBJECT 0011164000000230 [PROVED]
static const char *TEXT_07 = "9 _ _ ≠^ 5^ С";
// N_GEN 0046 sbor80.lst:38 OBJECT 0220000047102461 [TESTED]
static const char *TEXT_08 = "9 _ _ ≠^ 5^ ⊃^";
// N_GEN 0048 sbor80.lst:42 OBJECT 0220000047102722 [TESTED]
static const char *TEXT_09 = "9 _ _ ≠^ 3^ ‘";
// N_GEN 0050 sbor80.lst:46 OBJECT 0220000047101432 [PROVED]
static const char *TEXT_10 = "9 _ _ ≠^ 0^ ×";
// N_GEN 0051 sbor80.lst:48 OBJECT 0220000047100024 [PROVED]
static const char *TEXT_11 = "9 _ _ ≠^ 0^ ×";
// N_GEN 0052 sbor80.lst:50 OBJECT 0220000047100024 [PROVED]
static const char *TEXT_12 = "9 _ _ ≠^ 0^ :";
// N_GEN 0053 sbor80.lst:52 OBJECT 0220000047100037 [PROVED]
static const char *TEXT_13 = "9 _ _ ≠^ 0^ >";
// N_GEN 0054 sbor80.lst:54 OBJECT 0220000047100036 [PROVED]
static const char *TEXT_14 = "9 _ _ 3 F^ _";
// N_GEN 0055 sbor80.lst:56 OBJECT 0220000000740000 [PROVED]
static const char *TEXT_15 = "_ 0^ ‘^ - 0^ ≠";
// N_GEN 0056 sbor80.lst:57 OBJECT 0010023202700034 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: sbor80.lst КОМАНДА/N ГЕН; sbor80.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 968 // ДЛИНА ПРОГ=01710
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_002016_SHKAEK1 = 1038;
// 0002016(8) ШКАЭК1 owner НАКЗАД; sbor80.be ВНЕШ
static const int A_002017_VRETEK = 1039;
// 0002017(8) ВРЕТЕК owner НАКЗАД; sbor80.be ВНЕШ
static const int A_002176_VYDUS = 1150;
// 0002176(8) ВЫДУС owner ВЫДАЧ1; sbor80.be ВНЕШ
static const int A_002176_NAK = 1150;
// 0002176(8) НАК owner НАКОПЛ; sbor80.be ВНЕШ
static const int A_002461_PODGOT = 1329;
// 0002461(8) ПОДГОТ owner НАКЗАД; sbor80.be ВНЕШ
static const int A_002722_PERZAD = 1490;
// 0002722(8) ПЕРЗАД owner НАКЗАД; sbor80.be ВНЕШ
static const int A_003007_VYDSM = 1543;
// 0003007(8) ВЫДСМ owner НАКОПЛ; sbor80.be ВНЕШ
static const int A_003576_VYDINT = 1918;
// 0003576(8) ВЫДИНТ owner НАКЗАД; sbor80.be ВНЕШ
static const int A_004475_VYDM = 2365;
// 0004475(8) ВЫДМ owner ВЫДАЧ1; sbor80.be ВНЕШ
static const long long W_0000 = 2130355847167;
// N_GEN 0030 sbor80.lst:19 OBJECT 0037000306477777 [PROVED]
static const long long W_0001 = 618374627481;
// N_GEN 0032 sbor80.lst:21 OBJECT 0010777200000231 [PROVED]
static const long long W_0002 = 688033674142;
// N_GEN 0034 sbor80.lst:23 OBJECT 0012006200131636 [PROVED]
static const long long W_0003 = 2601058304;
// N_GEN 0036 sbor80.lst:25 OBJECT 0000023302200000 [PROVED]
static const long long W_0004 = 552322773918;
// N_GEN 0037 sbor80.lst:27 OBJECT 0010023100131636 [PROVED]
static const long long W_0005 = 2567143577;
// N_GEN 0039 sbor80.lst:29 OBJECT 0000023100700231 [PROVED]
static const long long W_0006 = 34634700194719;
// N_GEN 0041 sbor80.lst:31 OBJECT 0770000500101637 [PROVED]
static const long long W_0007 = 9895604813893;
// N_GEN 0043 sbor80.lst:34 OBJECT 0220000000500105 [PROVED]
static const long long W_0008 = 634044547224;
// N_GEN 0044 sbor80.lst:35 OBJECT 0011164000000230 [PROVED]
static const long long W_0009 = 9895614907697;
// N_GEN 0046 sbor80.lst:38 OBJECT 0220000047102461 [TESTED] N2 R:
// +НАКЗАД/ПОДГОТ=002461 +extra 00000
static const long long W_0010 = 9895614907002;
// N_GEN 0047 sbor80.lst:40 OBJECT 0220000047101172 [PROVED]
static const long long W_0011 = 9895614907858;
// N_GEN 0048 sbor80.lst:42 OBJECT 0220000047102722 [TESTED] N2 R:
// +НАКЗАД/ПЕРЗАД=002722 +extra 00000
static const long long W_0012 = 9895614908286;
// N_GEN 0049 sbor80.lst:44 OBJECT 0220000047103576 [TESTED] N2 R:
// +НАКЗАД/ВЫДИНТ=003576 +extra 00000
static const long long W_0013 = 9895614907162;
// N_GEN 0050 sbor80.lst:46 OBJECT 0220000047101432 [PROVED]
static const long long W_0014 = 9895614906388;
// N_GEN 0051 sbor80.lst:48 OBJECT 0220000047100024 [PROVED]
static const long long W_0015 = 9895614906388;
// N_GEN 0052 sbor80.lst:50 OBJECT 0220000047100024 [PROVED]
static const long long W_0016 = 9895614906399;
// N_GEN 0053 sbor80.lst:52 OBJECT 0220000047100037 [PROVED]
static const long long W_0017 = 9895614906398;
// N_GEN 0054 sbor80.lst:54 OBJECT 0220000047100036 [PROVED]
static const long long W_0018 = 9895604895744;
// N_GEN 0055 sbor80.lst:56 OBJECT 0220000000740000 [PROVED]
static const long long W_0019 = 552340258844;
// N_GEN 0056 sbor80.lst:57 OBJECT 0010023202700034 [PROVED]
static const long long W_0020 = 552322765729;
// N_GEN 0058 sbor80.lst:59 OBJECT 0010023100111641 [PROVED]
static const long long W_0021 = 689761735586;
// N_GEN 0060 sbor80.lst:61 OBJECT 0012023100151642 [PROVED]
static const long long W_0022 = 757407416473;
// N_GEN 0062 sbor80.lst:63 OBJECT 0013013100000231 [PROVED]
static const long long W_0023 = 9895604879513;
// N_GEN 0064 sbor80.lst:66 OBJECT 0220000000700231 [PROVED]
static const long long W_0024 = 552322773081;
// N_GEN 0065 sbor80.lst:67 OBJECT 0010023100130131 [PROVED]
static const long long W_0025 = 2566946905;
// N_GEN 0067 sbor80.lst:69 OBJECT 0000023100100131 [PROVED]
static const long long W_0026 = 2584281088;
// N_GEN 0069 sbor80.lst:71 OBJECT 0000023202200000 [PROVED]
static const long long W_0027 = 4964579577918;
// N_GEN 0070 sbor80.lst:73 OBJECT 0110175000110076 [PROVED]
static const long long W_0028 = 12670271751294;
// N_GEN 0072 sbor80.lst:75 OBJECT 0270300703002176 [TESTED] N2 L:
// +НАКОПЛ/ВЫДСМ=003007 +extra 00000
static const long long W_0029 = 551383957523;
// N_GEN 0074 sbor80.lst:77 OBJECT 0010014102700023 [PROVED]
static const long long W_0030 = 552340258856;
// N_GEN 0076 sbor80.lst:81 OBJECT 0010023202700050 [PROVED]
static const long long W_0031 = 551248986266;
// N_GEN 0078 sbor80.lst:83 OBJECT 0010013100000232 [PROVED]
static const long long W_0032 = 29137041391771;
// N_GEN 0080 sbor80.lst:85 OBJECT 0647777700100233 [PROVED]
static const long long W_0033 = 634061365403;
// N_GEN 0082 sbor80.lst:87 OBJECT 0011164100120233 [PROVED]
static const long long W_0034 = 688033674147;
// N_GEN 0084 sbor80.lst:89 OBJECT 0012006200131643 [PROVED]
static const long long W_0035 = 2567503872;
// N_GEN 0086 sbor80.lst:91 OBJECT 0000023102200000 [PROVED]
static const long long W_0036 = 9895604879513;
// N_GEN 0087 sbor80.lst:94 OBJECT 0220000000700231 [PROVED]
static const long long W_0037 = 552322773918;
// N_GEN 0088 sbor80.lst:95 OBJECT 0010023100131636 [PROVED]
static const long long W_0038 = 2568978469;
// N_GEN 0090 sbor80.lst:97 OBJECT 0000023107700045 [PROVED]
static const long long W_0039 = 4964579577916;
// N_GEN 0092 sbor80.lst:99 OBJECT 0110175000110074 [PROVED]
static const long long W_0040 = 12684062622846;
// N_GEN 0094 sbor80.lst:101 OBJECT 0270447503002176 [TESTED] N2 L:
// +ВЫДАЧ1/ВЫДМ=004475 +extra 00000
static const long long W_0041 = 140737488355328;
// N_GEN sbor80.lst:0 OBJECT 4000000000000000 [ASSUMED]
static const long long W_0042 = 70368744177664;
// N_GEN sbor80.lst:0 OBJECT 2000000000000000 [ASSUMED]
static const long long W_0043 = 35184372088832;
// N_GEN sbor80.lst:0 OBJECT 1000000000000000 [ASSUMED]
static const long long W_0044 = 17592186044416;
// N_GEN sbor80.lst:0 OBJECT 0400000000000000 [ASSUMED]
static const long long W_0045 = 8796093022208;
// N_GEN sbor80.lst:0 OBJECT 0200000000000000 [ASSUMED]
static const long long W_0046 = 4398046511104;
// N_GEN sbor80.lst:0 OBJECT 0100000000000000 [ASSUMED]
static const long long W_0047 = 2199023255552;
// N_GEN sbor80.lst:0 OBJECT 0040000000000000 [ASSUMED]
static const long long W_0048 = 1099511627776;
// N_GEN sbor80.lst:0 OBJECT 0020000000000000 [ASSUMED]
static const long long W_0049 = 549755813888;
// N_GEN sbor80.lst:0 OBJECT 0010000000000000 [ASSUMED]
static const long long W_0050 = 274877906944;
// N_GEN sbor80.lst:0 OBJECT 0004000000000000 [ASSUMED]
static const long long W_0051 = 137438953472;
// N_GEN sbor80.lst:0 OBJECT 0002000000000000 [ASSUMED]
static const long long W_0052 = 68719476736;
// N_GEN sbor80.lst:0 OBJECT 0001000000000000 [ASSUMED]
static const long long W_0053 = 34359738368;
// N_GEN sbor80.lst:0 OBJECT 0000400000000000 [ASSUMED]
static const long long W_0054 = 17179869184;
// N_GEN sbor80.lst:0 OBJECT 0000200000000000 [ASSUMED]
static const long long W_0055 = 8589934592;
// N_GEN sbor80.lst:0 OBJECT 0000100000000000 [ASSUMED]
static const long long W_0056 = 4294967296;
// N_GEN sbor80.lst:0 OBJECT 0000040000000000 [ASSUMED]
static const long long W_0057 = 2147483648;
// N_GEN sbor80.lst:0 OBJECT 0000020000000000 [ASSUMED]
static const long long W_0058 = 1073741824;
// N_GEN sbor80.lst:0 OBJECT 0000010000000000 [ASSUMED]
static const long long W_0059 = 536870912;
// N_GEN sbor80.lst:0 OBJECT 0000004000000000 [ASSUMED]
static const long long W_0060 = 268435456;
// N_GEN sbor80.lst:0 OBJECT 0000002000000000 [ASSUMED]
static const long long W_0061 = 134217728;
// N_GEN sbor80.lst:0 OBJECT 0000001000000000 [ASSUMED]
static const long long W_0062 = 67108864;
// N_GEN sbor80.lst:0 OBJECT 0000000400000000 [ASSUMED]
static const long long W_0063 = 33554432;
// N_GEN sbor80.lst:0 OBJECT 0000000200000000 [ASSUMED]
static const long long W_0064 = 16777216;
// N_GEN sbor80.lst:0 OBJECT 0000000100000000 [ASSUMED]
static const long long W_0065 = 8388608;
// N_GEN sbor80.lst:0 OBJECT 0000000040000000 [ASSUMED]
static const long long W_0066 = 4194304;
// N_GEN sbor80.lst:0 OBJECT 0000000020000000 [ASSUMED]
static const long long W_0067 = 2097152;
// N_GEN sbor80.lst:0 OBJECT 0000000010000000 [ASSUMED]
static const long long W_0068 = 1048576;
// N_GEN sbor80.lst:0 OBJECT 0000000004000000 [ASSUMED]
static const long long W_0069 = 524288;
// N_GEN sbor80.lst:0 OBJECT 0000000002000000 [ASSUMED]
static const long long W_0070 = 262144;
// N_GEN sbor80.lst:0 OBJECT 0000000001000000 [ASSUMED]
static const long long W_0071 = 131072;
// N_GEN sbor80.lst:0 OBJECT 0000000000400000 [ASSUMED]
static const long long W_0072 = 65536;
// N_GEN sbor80.lst:0 OBJECT 0000000000200000 [ASSUMED]
static const long long W_0073 = 32768;
// N_GEN sbor80.lst:0 OBJECT 0000000000100000 [ASSUMED]
static const long long W_0074 = 16384;
// N_GEN sbor80.lst:0 OBJECT 0000000000040000 [ASSUMED]
static const long long W_0075 = 8192;
// N_GEN sbor80.lst:0 OBJECT 0000000000020000 [ASSUMED]
static const long long W_0076 = 4096;
// N_GEN sbor80.lst:0 OBJECT 0000000000010000 [ASSUMED]
static const long long W_0077 = 2048;
// N_GEN sbor80.lst:0 OBJECT 0000000000004000 [ASSUMED]
static const long long W_0078 = 1024;
// N_GEN sbor80.lst:0 OBJECT 0000000000002000 [ASSUMED]
static const long long W_0079 = 512;
// N_GEN sbor80.lst:0 OBJECT 0000000000001000 [ASSUMED]
static const long long W_0080 = 256;
// N_GEN sbor80.lst:0 OBJECT 0000000000000400 [ASSUMED]
static const long long W_0081 = 128;
// N_GEN sbor80.lst:0 OBJECT 0000000000000200 [ASSUMED]
static const long long W_0082 = 64;
// N_GEN sbor80.lst:0 OBJECT 0000000000000100 [ASSUMED]
static const long long W_0083 = 32;
// N_GEN sbor80.lst:0 OBJECT 0000000000000040 [ASSUMED]
static const long long W_0084 = 16;
// N_GEN sbor80.lst:0 OBJECT 0000000000000020 [ASSUMED]
static const long long W_0085 = 8;
// N_GEN sbor80.lst:0 OBJECT 0000000000000010 [ASSUMED]
static const long long W_0086 = 4;
// N_GEN sbor80.lst:0 OBJECT 0000000000000004 [ASSUMED]
static const long long W_0087 = 2;
// N_GEN sbor80.lst:0 OBJECT 0000000000000002 [ASSUMED]
static const long long W_0088 = 1;
// N_GEN sbor80.lst:0 OBJECT 0000000000000001 [ASSUMED]
static const long long W_0089 = 0;
// N_GEN 0193 sbor80.lst:104 OBJECT 0000000000000000 [PROVED]
static const long long W_0090 = 0;
// N_GEN 0194 sbor80.lst:105 OBJECT 0000000000000000 [PROVED]
static const long long W_0091 = 0;
// N_GEN 0195 sbor80.lst:106 OBJECT 0000000000000000 [PROVED]
static const long long W_0092 = 558345916479;
// N_GEN 0196 sbor80.lst:107 OBJECT 0010100000510077 [PROVED]
static const long long W_0093 = 33286164542;
// N_GEN 0197 sbor80.lst:108 OBJECT 0000370000510076 [PROVED]
static const long long W_0094 = 0;
// N_GEN 0198 sbor80.lst:109 OBJECT 0000000000000000 [PROVED]
static const long long W_0095 = 140737488355338;
// N_GEN 0199 sbor80.lst:110 OBJECT 4000000000000012 [PROVED]
static const long long W_0096 = 0;
// N_GEN 0200 sbor80.lst:111 OBJECT 0000000000000000 [PROVED]
static const long long W_0097 = 149464861900800;
// N_GEN 0201 sbor80.lst:112 OBJECT 4177000000000000 [PROVED]
static const long long W_0098 = 0;
// N_GEN 0202 sbor80.lst:113 OBJECT 0000000000000000 [PROVED]
static const long long W_0099 = 0;
// N_GEN 0203 sbor80.lst:114 OBJECT 0000000000000000 [PROVED]
static const long long W_0100 = 549755944960;
// N_GEN 0204 sbor80.lst:115 OBJECT 0010000000400000 [PROVED]
static const long long W_0101 = 281474959933440;
// N_GEN 0205 sbor80.lst:116 OBJECT 7777777700000000 [PROVED]
static const long long W_0102 = 35183298347008;
// N_GEN 0206 sbor80.lst:117 OBJECT 0777770000000000 [PROVED]
static const long long W_0103 = 17587891077120;
// N_GEN 0207 sbor80.lst:118 OBJECT 0377740000000000 [PROVED]
static const long long W_0104 = 4294901760;
// N_GEN 0208 sbor80.lst:119 OBJECT 0000037777600000 [PROVED]
static const long long W_0105 = 1073709056;
// N_GEN 0209 sbor80.lst:120 OBJECT 0000007777700000 [PROVED]
static const long long W_0106 = 281474976709632;
// N_GEN 0210 sbor80.lst:121 OBJECT 7777777777776000 [PROVED]
static const long long W_0107 = 1099494850560;
// N_GEN 0211 sbor80.lst:122 OBJECT 0017777700000000 [PROVED]
static const long long W_0108 = 140737488355327;
// N_GEN 0212 sbor80.lst:123 OBJECT 3777777777777777 [PROVED]
static const long long W_0109 = 17592186044415;
// N_GEN 0213 sbor80.lst:124 OBJECT 0377777777777777 [PROVED]
static const long long W_0110 = 1099511627775;
// N_GEN 0214 sbor80.lst:125 OBJECT 0017777777777777 [PROVED]
static const long long W_0111 = 4294967295;
// N_GEN 0215 sbor80.lst:126 OBJECT 0000037777777777 [PROVED]
static const long long W_0112 = 1073741823;
// N_GEN 0216 sbor80.lst:127 OBJECT 0000007777777777 [PROVED]
static const long long W_0113 = 16777215;
// N_GEN 0217 sbor80.lst:128 OBJECT 0000000077777777 [PROVED]
static const long long W_0114 = 2097151;
// N_GEN 0218 sbor80.lst:129 OBJECT 0000000007777777 [PROVED]
static const long long W_0115 = 65535;
// N_GEN 0219 sbor80.lst:130 OBJECT 0000000000177777 [PROVED]
static const long long W_0116 = 32767;
// N_GEN 0220 sbor80.lst:131 OBJECT 0000000000077777 [PROVED]
static const long long W_0117 = 228698418577408;
// N_GEN 0221 sbor80.lst:132 OBJECT 6400000000000000 [PROVED]
static const long long W_0118 = 229248174391296;
// N_GEN 0222 sbor80.lst:133 OBJECT 6410000000000000 [PROVED]
static const long long W_0119 = 18691698720776;
// N_GEN 0223 sbor80.lst:134 OBJECT 0420000004000010 [PROVED]
static const long long W_0120 = 5497558138880;
// N_GEN 0224 sbor80.lst:135 OBJECT 0120000000000000 [PROVED]
static const long long W_0121 = 37108519534600;
// N_GEN 0225 sbor80.lst:136 OBJECT 1034000010000010 [PROVED]
static const long long W_0122 = 5497558138880;
// N_GEN 0226 sbor80.lst:137 OBJECT 0120000000000000 [PROVED]
static const long long W_0123 = 53876072906944;
// N_GEN 0227 sbor80.lst:138 OBJECT 1420000014000300 [PROVED]
static const long long W_0124 = 5497558138880;
// N_GEN 0228 sbor80.lst:139 OBJECT 0120000000000000 [PROVED]
static const long long W_0125 = 579820716048;
// N_GEN 0229 sbor80.lst:140 OBJECT 0010340000400020 [PROVED]
static const long long W_0126 = 30064902160;
// N_GEN 0230 sbor80.lst:141 OBJECT 0000340000400020 [PROVED]
static const long long W_0127 = 37581688284222;
// N_GEN 0231 sbor80.lst:142 OBJECT 1042705313422076 [PROVED]
static const long long W_0128 = 176525840220160;
// N_GEN 0232 sbor80.lst:143 OBJECT 5010624000000000 [PROVED]
static const long long W_0129 = 168092135063552;
// N_GEN 0233 sbor80.lst:146 OBJECT 4616040000000000 [PROVED]
static const long long W_0130 = 163371966005248;
// N_GEN 0234 sbor80.lst:147 OBJECT 4511300000000000 [PROVED]
static const long long W_0131 = 154962420039680;
// N_GEN 0235 sbor80.lst:148 OBJECT 4317000000000000 [PROVED]
static const long long W_0132 = 150220776144896;
// N_GEN 0236 sbor80.lst:149 OBJECT 4212000000000000 [PROVED]
static const long long W_0133 = 281474439839744;
// N_GEN 0237 sbor80.lst:150 OBJECT 7777774000000000 [PROVED]
static const long long W_0134 = 28991164416;
// N_GEN 0238 sbor80.lst:151 OBJECT 0000330000410000 [PROVED]
static const long long W_0135 = 33286128445;
// N_GEN 0239 sbor80.lst:152 OBJECT 0000370000401475 [PROVED]
static const long long W_0136 = 32212386598;
// N_GEN 0240 sbor80.lst:153 OBJECT 0000360000401446 [PROVED]
static const long long W_0137 = 31138644826;
// N_GEN 0241 sbor80.lst:154 OBJECT 0000350000401532 [PROVED]
static const long long W_0138 = 281474959932415;
// N_GEN 0242 sbor80.lst:155 OBJECT 7777777677775777 [PROVED]
static const long long W_0139 = 5497591693312;
// N_GEN 0243 sbor80.lst:156 OBJECT 0120000200000000 [PROVED]
static const long long W_0140 = 16557351571215;
// N_GEN 0244 sbor80.lst:157 OBJECT 0360741703607417 [PROVED]
static const long long W_0141 = 4330384257087;
// N_GEN 0245 sbor80.lst:158 OBJECT 0077007700770077 [PROVED]
static const long long W_0142 = 187649984473770;
// N_GEN 0246 sbor80.lst:159 OBJECT 5252525252525252 [PROVED]
static const long long W_0143 = 580894457873;
// N_GEN 0247 sbor80.lst:160 OBJECT 0010350000400021 [PROVED]
static const long long W_0144 = 580894457856;
// N_GEN 0248 sbor80.lst:161 OBJECT 0010350000400000 [PROVED]
static const long long W_0145 = 581968203776;
// N_GEN 0249 sbor80.lst:162 OBJECT 0010360000410000 [PROVED]
static const long long W_0146 = 581968204232;
// N_GEN 0250 sbor80.lst:163 OBJECT 0010360000410710 [PROVED]
static const long long W_0147 = 32212390344;
// N_GEN 0251 sbor80.lst:164 OBJECT 0000360000410710 [PROVED]
static const long long W_0148 = 581968200475;
// N_GEN 0252 sbor80.lst:165 OBJECT 0010360000401433 [PROVED]
static const long long W_0149 = 32212386587;
// N_GEN 0253 sbor80.lst:166 OBJECT 0000360000401433 [PROVED]
static const long long W_0150 = 555124658662;
// N_GEN 0254 sbor80.lst:167 OBJECT 0010050000410746 [PROVED]
static const long long W_0151 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0152 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0153 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0154 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0155 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0156 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0157 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0158 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0159 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0160 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0161 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0162 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0163 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0165 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0167 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0169 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0170 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0171 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0173 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 3472883927;
// N_GEN 0308 sbor80.lst:223 OBJECT 0000031700000327 [PROVED]
static const long long W_0205 = 1649278976000;
// N_GEN 0310 sbor80.lst:225 OBJECT 0030000054000000 [PROVED]
static const long long W_0206 = 51883978993696;
// N_GEN 0311 sbor80.lst:226 OBJECT 1363005610630040 [PROVED]
static const long long W_0207 = 48568028044081;
// N_GEN 0312 sbor80.lst:227 OBJECT 1302604003615461 [PROVED]
static const long long W_0208 = 36482258042907;
// N_GEN 0313 sbor80.lst:228 OBJECT 1022706002000033 [PROVED]
static const long long W_0209 = 15458160160817;
// N_GEN 0314 sbor80.lst:229 OBJECT 0340744211230061 [PROVED]
static const long long W_0210 = 44247005466369;
// N_GEN sbor80.lst:0 OBJECT 1203701702607401 [PROVED]
static const long long W_0211 = 1104059248178;
// N_GEN sbor80.lst:0 OBJECT 0020041703627062 [PROVED]
static const long long W_0212 = 16557098995200;
// N_GEN sbor80.lst:0 OBJECT 0360740000207000 [PROVED]
static const long long W_0213 = 6657216677895;
// N_GEN sbor80.lst:0 OBJECT 0140700102204007 [PROVED]
static const long long W_0214 = 38543289159439;
// N_GEN sbor80.lst:0 OBJECT 1060701703607417 [PROVED]
static const long long W_0215 = 36533715341103;
// N_GEN 0315 sbor80.lst:235 OBJECT 1023505310007457 [PROVED]
static const long long W_0216 = 40888712505393;
// N_GEN sbor80.lst:0 OBJECT 1123004513624061 [PROVED]
static const long long W_0217 = 65263560757114;
// N_GEN 0316 sbor80.lst:237 OBJECT 1665553326607572 [PROVED]
static const long long W_0218 = 3623878874;
// N_GEN 0317 sbor80.lst:238 OBJECT 0000033000000332 [PROVED]
static const long long W_0219 = 2199034789888;
// N_GEN 0319 sbor80.lst:240 OBJECT 0040000054000000 [PROVED]
static const long long W_0220 = 55027961964847;
// N_GEN 0320 sbor80.lst:241 OBJECT 1440606210024457 [PROVED]
static const long long W_0221 = 81578793567232;
// N_GEN 0321 sbor80.lst:242 OBJECT 2243101300602000 [PROVED]
static const long long W_0222 = 54074800621892;
// N_GEN 0322 sbor80.lst:243 OBJECT 1422710522044504 [PROVED]
static const long long W_0223 = 35395078143010;
// N_GEN 0323 sbor80.lst:244 OBJECT 1003041703636042 [PROVED]
static const long long W_0224 = 46326373891106;
// N_GEN 0324 sbor80.lst:245 OBJECT 1242106303636042 [PROVED]
static const long long W_0225 = 16557940224044;
// N_GEN 0325 sbor80.lst:246 OBJECT 0360746211230054 [PROVED]
static const long long W_0226 = 44174278343183;
// N_GEN sbor80.lst:0 OBJECT 1202644012635017 [PROVED]
static const long long W_0227 = 60632861058831;
// N_GEN sbor80.lst:0 OBJECT 1562246011223417 [PROVED]
static const long long W_0228 = 35395078143010;
// N_GEN sbor80.lst:0 OBJECT 1003041703636042 [PROVED]
static const long long W_0229 = 48444093763343;
// N_GEN sbor80.lst:0 OBJECT 1300750500007417 [PROVED]
static const long long W_0230 = 16557351571215;
// N_GEN sbor80.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0231 = 234881038;
// N_GEN sbor80.lst:0 OBJECT 0000001600000016 [PROVED]
static const long long W_0232 = 1138166342414;
// N_GEN 0326 sbor80.lst:253 OBJECT 0020440000021416 [PROVED]
static const long long W_0233 = 37633109538592;
// N_GEN 0327 sbor80.lst:254 OBJECT 1043504410033440 [PROVED]
static const long long W_0234 = 51883878460431;
// N_GEN 0328 sbor80.lst:255 OBJECT 1363005011226017 [PROVED]
static const long long W_0235 = 50818291541298;
// N_GEN 0329 sbor80.lst:256 OBJECT 1343401615622462 [PROVED]
static const long long W_0236 = 50720075034914;
// N_GEN 0330 sbor80.lst:257 OBJECT 1342046003430442 [PROVED]
static const long long W_0237 = 37589791809569;
// N_GEN 0331 sbor80.lst:258 OBJECT 1043001614020041 [PROVED]
static const long long W_0238 = 37590177431055;
// N_GEN 0332 sbor80.lst:259 OBJECT 1043004513037017 [PROVED]
static const long long W_0239 = 52914553762362;
// N_GEN 0333 sbor80.lst:260 OBJECT 1402004113431072 [PROVED]
static const long long W_0240 = 16630936440607;
// N_GEN 0334 sbor80.lst:261 OBJECT 0362006103607437 [PROVED]
static const long long W_0241 = 22;
// N_GEN 0335 sbor80.lst:262 OBJECT 0000000000000026 [PROVED]
static const long long W_0242 = 16691185066282;
// N_GEN 0336 sbor80.lst:263 OBJECT 0362707012020452 [PROVED]
static const long long W_0243 = 44045429706527;
// N_GEN 0337 sbor80.lst:264 OBJECT 1200744014207437 [PROVED]
static const long long W_0244 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN sbor80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 105553116266496;
// N_GEN 0339 sbor80.lst:266 OBJECT 3000000000000000 [PROVED]
static const long long W_0247 = 112150186033152;
// N_GEN 0340 sbor80.lst:267 OBJECT 3140000000000000 [PROVED]
static const long long W_0248 = 114349209288704;
// N_GEN 0341 sbor80.lst:268 OBJECT 3200000000000000 [PROVED]
static const long long W_0249 = 129742372077568;
// N_GEN 0342 sbor80.lst:269 OBJECT 3540000000000000 [PROVED]
static const long long W_0250 = 61745325412100;
// N_GEN 0343 sbor80.lst:270 OBJECT 1602406414007404 [PROVED]
static const long long W_0251 = 1103941404937;
// N_GEN 0344 sbor80.lst:271 OBJECT 0020041002204411 [PROVED]
static const long long W_0252 = 9925770674253;
// N_GEN 0345 sbor80.lst:272 OBJECT 0220340602200115 [PROVED]
static const long long W_0253 = 47451621752843;
// N_GEN 0346 sbor80.lst:273 OBJECT 1262406103600013 [PROVED]
static const long long W_0254 = 1105100681253;
// N_GEN 0347 sbor80.lst:276 OBJECT 0020051510430045 [PROVED]
static const long long W_0255 = 16505564375845;
// N_GEN 0348 sbor80.lst:277 OBJECT 0360140023225445 [PROVED]
static const long long W_0256 = 49542531650050;
// N_GEN 0349 sbor80.lst:278 OBJECT 1320740500011002 [PROVED]
static const long long W_0257 = 30182942511;
// N_GEN 0350 sbor80.lst:279 OBJECT 0000340702623457 [PROVED]
static const long long W_0258 = 21222157266226;
// N_GEN 0351 sbor80.lst:280 OBJECT 0464645311226462 [PROVED]
static const long long W_0259 = 16509872243200;
// N_GEN 0352 sbor80.lst:281 OBJECT 0360200104401000 [PROVED]
static const long long W_0260 = 7726833282835;
// N_GEN 0353 sbor80.lst:282 OBJECT 0160341311627423 [PROVED]
static const long long W_0261 = 84847702642436;
// N_GEN 0354 sbor80.lst:283 OBJECT 2322544513207404 [PROVED]
static const long long W_0262 = 77309937664;
// N_GEN 0355 sbor80.lst:284 OBJECT 0001100002004000 [PROVED]
static const long long W_0263 = 12262921424165;
// N_GEN 0356 sbor80.lst:285 OBJECT 0262345704646445 [PROVED]
static const long long W_0264 = 4096;
// N_GEN 0357 sbor80.lst:286 OBJECT 0000000000010000 [PROVED]
static const long long W_0265 = 9964357910528;
// N_GEN 0358 sbor80.lst:287 OBJECT 0221000200700000 [PROVED]
static const long long W_0266 = 9895605436480;
// N_GEN 0359 sbor80.lst:288 OBJECT 0220000003000100 [PROVED]
static const long long W_0267 = 549755977855;
// N_GEN 0360 sbor80.lst:289 OBJECT 0010000000500177 [PROVED]
static const long long W_0268 = 99348404460123;
// N_GEN 0361 sbor80.lst:290 OBJECT 2645553226655133 [PROVED]
static const long long W_0269 = 40863093564726;
// N_GEN 0362 sbor80.lst:291 OBJECT 1122505613222466 [PROVED]
static const long long W_0270 = 0;
// N_GEN 0363 sbor80.lst:292 OBJECT 0000000000000000 [PROVED]
static const long long W_0271 = 34149540569644;
// N_GEN 0364 sbor80.lst:293 OBJECT 0760741717021054 [PROVED]
static const long long W_0272 = 0;
// N_GEN 0365 sbor80.lst:294 OBJECT 0000000000000000 [PROVED]
static const long long W_0273 = 16557351571215;
// N_GEN 0366 sbor80.lst:295 OBJECT 0360741703607417 [PROVED]
static const long long W_0274 = 16557351571215;
// N_GEN sbor80.lst:0 OBJECT 0360741703607417 [ASSUMED]
static const long long W_0275 = 16557351571215;
// N_GEN sbor80.lst:0 OBJECT 0360741703607417 [ASSUMED]
static const long long W_0276 = 19985022853153;
// N_GEN 0367 sbor80.lst:296 OBJECT 0442644014020041 [PROVED]
static const long long W_0277 = 50792989986571;
// N_GEN sbor80.lst:0 OBJECT 1343105210007413 [PROVED]
static const long long W_0278 = 16518478693647;
// N_GEN sbor80.lst:0 OBJECT 0360300203402417 [PROVED]
static const long long W_0279 = 48589588532495;
// N_GEN sbor80.lst:0 OBJECT 1303044512406417 [PROVED]
static const long long W_0280 = 54018578059019;
// N_GEN sbor80.lst:0 OBJECT 1422045612007413 [PROVED]
static const long long W_0281 = 16518478693647;
// N_GEN sbor80.lst:0 OBJECT 0360300203402417 [PROVED]
static const long long W_0282 = 48589588534141;
// N_GEN 0368 sbor80.lst:302 OBJECT 1303044512411575 [PROVED]
static const long long W_0283 = 12142065244285;
// N_GEN 0369 sbor80.lst:303 OBJECT 0260541337054175 [PROVED]
static const long long W_0284 = 34278908632847;
// N_GEN 0370 sbor80.lst:304 OBJECT 0762645613017417 [PROVED]
static const long long W_0285 = 49616269609759;
// N_GEN 0371 sbor80.lst:305 OBJECT 1322006010005437 [PROVED]
static const long long W_0286 = 17025622675233;
// N_GEN 0372 sbor80.lst:306 OBJECT 0367602614207441 [PROVED]
static const long long W_0287 = 16690497195900;
// N_GEN 0373 sbor80.lst:307 OBJECT 0362701712007574 [PROVED]
static const long long W_0288 = 18825101444127;
// N_GEN 0374 sbor80.lst:308 OBJECT 0421741737002037 [PROVED]
static const long long W_0289 = 16559179435900;
// N_GEN 0375 sbor80.lst:309 OBJECT 0360757400407574 [PROVED]
static const long long W_0290 = 2345859886142;
// N_GEN 0376 sbor80.lst:310 OBJECT 0042106011226076 [PROVED]
static const long long W_0291 = 16699371892274;
// N_GEN 0377 sbor80.lst:311 OBJECT 0363004010227062 [PROVED]
static const long long W_0292 = 63838179499901;
// N_GEN 0378 sbor80.lst:312 OBJECT 1640757400617575 [PROVED]
static const long long W_0293 = 34278874554127;
// N_GEN 0379 sbor80.lst:313 OBJECT 0762645411017417 [PROVED]
static const long long W_0294 = 36482293833759;
// N_GEN 0380 sbor80.lst:314 OBJECT 1022706212420037 [PROVED]
static const long long W_0295 = 12142065241213;
// N_GEN 0381 sbor80.lst:315 OBJECT 0260541337046175 [PROVED]
static const long long W_0296 = 34149537643520;
// N_GEN 0382 sbor80.lst:316 OBJECT 0760741703676000 [PROVED]
static const long long W_0297 = 34151365680911;
// N_GEN 0383 sbor80.lst:317 OBJECT 0760757401217417 [PROVED]
static const long long W_0298 = 1306494897935;
// N_GEN 0384 sbor80.lst:318 OBJECT 0023006112407417 [PROVED]
static const long long W_0299 = 35395430453034;
// N_GEN sbor80.lst:0 OBJECT 1003044403607452 [PROVED]
static const long long W_0300 = 53936738537231;
// N_GEN sbor80.lst:0 OBJECT 1420704011007417 [PROVED]
static const long long W_0301 = 50818792230702;
// N_GEN sbor80.lst:0 OBJECT 1343405403607456 [PROVED]
static const long long W_0302 = 61740944396079;
// N_GEN sbor80.lst:0 OBJECT 1602345703607457 [PROVED]
static const long long W_0303 = 46240172543759;
// N_GEN sbor80.lst:0 OBJECT 1240704103607417 [PROVED]
static const long long W_0304 = 54078471089968;
// N_GEN 0385 sbor80.lst:324 OBJECT 1422744003627460 [PROVED]
static const long long W_0305 = 50814431596319;
// N_GEN sbor80.lst:0 OBJECT 1343345011207437 [PROVED]
static const long long W_0306 = 37594471804447;
// N_GEN sbor80.lst:0 OBJECT 1043044510627037 [PROVED]
static const long long W_0307 = 16557872855333;
// N_GEN sbor80.lst:0 OBJECT 0360745610234445 [PROVED]
static const long long W_0308 = 40746607386383;
// N_GEN sbor80.lst:0 OBJECT 1120741703617417 [PROVED]
static const long long W_0309 = 16557890482725;
// N_GEN sbor80.lst:0 OBJECT 0360745713431045 [PROVED]
static const long long W_0310 = 52948609470239;
// N_GEN sbor80.lst:0 OBJECT 1402401703607437 [PROVED]
static const long long W_0311 = 137486390811005;
// N_GEN 0386 sbor80.lst:331 OBJECT 3720541337054575 [PROVED]
static const long long W_0312 = 34151365484303;
// N_GEN 0387 sbor80.lst:332 OBJECT 0760757400417417 [PROVED]
static const long long W_0313 = 136361437789231;
// N_GEN 0388 sbor80.lst:333 OBJECT 3700243703676057 [PROVED]
static const long long W_0314 = 34151365615375;
// N_GEN 0389 sbor80.lst:334 OBJECT 0760757401017417 [PROVED]
static const long long W_0315 = 136378617658370;
// N_GEN 0390 sbor80.lst:335 OBJECT 3700443703676002 [PROVED]
static const long long W_0316 = 16559179767677;
// N_GEN 0391 sbor80.lst:336 OBJECT 0360757401617575 [PROVED]
static const long long W_0317 = 12629225316145;
// N_GEN 0392 sbor80.lst:337 OBJECT 0267617037217461 [PROVED]
static const long long W_0318 = 48538182491938;
// N_GEN 0393 sbor80.lst:338 OBJECT 1302245510017442 [PROVED]
static const long long W_0319 = 52936214187814;
// N_GEN sbor80.lst:0 OBJECT 1402245417407446 [PROVED]
static const long long W_0320 = 44148726439695;
// N_GEN sbor80.lst:0 OBJECT 1202345512017417 [PROVED]
static const long long W_0321 = 16557890482725;
// N_GEN 0394 sbor80.lst:343 OBJECT 0360745713431045 [PROVED]
static const long long W_0322 = 52948609474353;
// N_GEN sbor80.lst:0 OBJECT 1402401703617461 [PROVED]
static const long long W_0323 = 60632892846610;
// N_GEN sbor80.lst:0 OBJECT 1562246202431022 [PROVED]
static const long long W_0324 = 54095852543783;
// N_GEN sbor80.lst:0 OBJECT 1423145404617447 [PROVED]
static const long long W_0325 = 35412779481631;
// N_GEN sbor80.lst:0 OBJECT 1003245611035037 [PROVED]
static const long long W_0326 = 16712543117357;
// N_GEN 0395 sbor80.lst:348 OBJECT 0363146114420055 [PROVED]
static const long long W_0327 = 50723800682272;
// N_GEN sbor80.lst:0 OBJECT 1342101607607440 [PROVED]
static const long long W_0328 = 59576347991823;
// N_GEN sbor80.lst:0 OBJECT 1542746303617417 [PROVED]
static const long long W_0329 = 16557353674767;
// N_GEN 0396 sbor80.lst:351 OBJECT 0360741713624017 [PROVED]
static const long long W_0330 = 16557351575311;
// N_GEN sbor80.lst:0 OBJECT 0360741703617417 [PROVED]
static const long long W_0331 = 16557353675535;
// N_GEN 0397 sbor80.lst:353 OBJECT 0360741713625417 [PROVED]
static const long long W_0332 = 16557351575311;
// N_GEN sbor80.lst:0 OBJECT 0360741703617417 [PROVED]
static const long long W_0333 = 16557956801066;
// N_GEN 0398 sbor80.lst:355 OBJECT 0360746310421052 [PROVED]
static const long long W_0334 = 16557351575311;
// N_GEN sbor80.lst:0 OBJECT 0360741703617417 [PROVED]
static const long long W_0335 = 16557354004780;
// N_GEN 0399 sbor80.lst:357 OBJECT 0360741715030454 [PROVED]
static const long long W_0336 = 16557351575330;
// N_GEN sbor80.lst:0 OBJECT 0360741703617442 [PROVED]
static const long long W_0337 = 63939952123773;
// N_GEN 0400 sbor80.lst:359 OBJECT 1642345610417575 [PROVED]
static const long long W_0338 = 34149537615631;
// N_GEN 0401 sbor80.lst:360 OBJECT 0760741703607417 [PROVED]
static const long long W_0339 = 34149537615662;
// N_GEN sbor80.lst:0 OBJECT 0760741703607456 [PROVED]
static const long long W_0340 = 16703380459279;
// N_GEN sbor80.lst:0 OBJECT 0363041703607417 [PROVED]
static const long long W_0341 = 34248676555048;
// N_GEN sbor80.lst:0 OBJECT 0762304414634450 [PROVED]
static const long long W_0342 = 45145242546482;
// N_GEN sbor80.lst:0 OBJECT 1220746211230462 [PROVED]
static const long long W_0343 = 34151366008591;
// N_GEN 0402 sbor80.lst:365 OBJECT 0760757402417417 [PROVED]
static const long long W_0344 = 16557351599105;
// N_GEN 0403 sbor80.lst:366 OBJECT 0360741703676001 [PROVED]
static const long long W_0345 = 34150025989928;
// N_GEN 0404 sbor80.lst:367 OBJECT 0760745412607450 [PROVED]
static const long long W_0346 = 16682257948431;
// N_GEN sbor80.lst:0 OBJECT 0362604403617417 [PROVED]
static const long long W_0347 = 19980507615007;
// N_GEN sbor80.lst:0 OBJECT 0442602303607437 [PROVED]
static const long long W_0348 = 16557351776012;
// N_GEN sbor80.lst:0 OBJECT 0360741704427414 [PROVED]
static const long long W_0349 = 46261345390367;
// N_GEN sbor80.lst:0 OBJECT 1241141703607437 [PROVED]
static const long long W_0350 = 20011077545506;
// N_GEN 0405 sbor80.lst:372 OBJECT 0443146112627042 [PROVED]
static const long long W_0351 = 15595230335775;
// N_GEN sbor80.lst:0 OBJECT 0342741412411437 [PROVED]
static const long long W_0352 = 16557351776012;
// N_GEN sbor80.lst:0 OBJECT 0360741704427414 [PROVED]
static const long long W_0353 = 46261345390367;
// N_GEN sbor80.lst:0 OBJECT 1241141703607437 [PROVED]
static const long long W_0354 = 20011077545506;
// N_GEN sbor80.lst:0 OBJECT 0443146112627042 [PROVED]
static const long long W_0355 = 15595230335775;
// N_GEN sbor80.lst:0 OBJECT 0342741412411437 [PROVED]
static const long long W_0356 = 16557873893151;
// N_GEN sbor80.lst:0 OBJECT 0360745614207437 [PROVED]
static const long long W_0357 = 137486390818685;
// N_GEN 0406 sbor80.lst:379 OBJECT 3720541337073575 [PROVED]
static const long long W_0358 = 12628319346447;
// N_GEN 0407 sbor80.lst:380 OBJECT 0267610237217417 [PROVED]
static const long long W_0359 = 16557351575311;
// N_GEN 0408 sbor80.lst:381 OBJECT 0360741703617417 [PROVED]
static const long long W_0360 = 16557351575311;
// N_GEN sbor80.lst:0 OBJECT 0360741703617417 [ASSUMED]
static const long long W_0361 = 16557351575311;
// N_GEN sbor80.lst:0 OBJECT 0360741703617417 [ASSUMED]
static const long long W_0362 = 16557351575311;
// N_GEN sbor80.lst:0 OBJECT 0360741703617417 [ASSUMED]
static const long long W_0363 = 17025437011766;
// N_GEN 0409 sbor80.lst:382 OBJECT 0367601310007466 [PROVED]
static const long long W_0364 = 16694792883983;
// N_GEN 0410 sbor80.lst:383 OBJECT 0362741714607417 [PROVED]
static const long long W_0365 = 17025453723434;
// N_GEN 0411 sbor80.lst:384 OBJECT 0367601407607452 [PROVED]
static const long long W_0366 = 16729151339787;
// N_GEN 0412 sbor80.lst:385 OBJECT 0363341707676413 [PROVED]
static const long long W_0367 = 16557890277151;
// N_GEN 0413 sbor80.lst:386 OBJECT 0360745712607437 [PROVED]
static const long long W_0368 = 16557890080543;
// N_GEN 0414 sbor80.lst:387 OBJECT 0360745712007437 [PROVED]
static const long long W_0369 = 16557672697631;
// N_GEN 0415 sbor80.lst:388 OBJECT 0360744214607437 [PROVED]
static const long long W_0370 = 16558177390367;
// N_GEN 0416 sbor80.lst:389 OBJECT 0360750022007437 [PROVED]
static const long long W_0371 = 12627792047150;
// N_GEN 0417 sbor80.lst:390 OBJECT 0267604303626056 [PROVED]
static const long long W_0372 = 43100525109007;
// N_GEN 0418 sbor80.lst:391 OBJECT 1163143737217417 [PROVED]
static const long long W_0373 = 16557351575311;
// N_GEN 0419 sbor80.lst:392 OBJECT 0360741703617417 [PROVED]
static const long long W_0374 = 16557351575311;
// N_GEN sbor80.lst:0 OBJECT 0360741703617417 [ASSUMED]
static const long long W_0375 = 16557351575311;
// N_GEN 0420 sbor80.lst:393 OBJECT 0360741703617417 [PROVED]
static const long long W_0376 = 16557351575341;
// N_GEN 0421 sbor80.lst:394 OBJECT 0360741703617455 [PROVED]
static const long long W_0377 = 40896932556338;
// N_GEN 0422 sbor80.lst:395 OBJECT 1123101710627062 [PROVED]
static const long long W_0378 = 50724319665967;
// N_GEN 0423 sbor80.lst:396 OBJECT 1342105503417457 [PROVED]
static const long long W_0379 = 52974917266222;
// N_GEN 0424 sbor80.lst:397 OBJECT 1402705710025456 [PROVED]
static const long long W_0380 = 16703799893806;
// N_GEN 0425 sbor80.lst:398 OBJECT 0363045003617456 [PROVED]
static const long long W_0381 = 55182278856232;
// N_GEN 0426 sbor80.lst:399 OBJECT 1443004010207050 [PROVED]
static const long long W_0382 = 49693395525391;
// N_GEN 0427 sbor80.lst:400 OBJECT 1323104514017417 [PROVED]
static const long long W_0383 = 16557351575421;
// N_GEN 0428 sbor80.lst:401 OBJECT 0360741703617575 [PROVED]
static const long long W_0384 = 12142065238141;
// N_GEN 0429 sbor80.lst:402 OBJECT 0260541337040175 [PROVED]
static const long long W_0385 = 12629141430031;
// N_GEN 0430 sbor80.lst:403 OBJECT 0267616337217417 [PROVED]
static const long long W_0386 = 136361437789187;
// N_GEN 0431 sbor80.lst:406 OBJECT 3700243703676003 [PROVED]
static const long long W_0387 = 34151367191055;
// N_GEN 0432 sbor80.lst:407 OBJECT 0760757407025017 [PROVED]
static const long long W_0388 = 65146923023;
// N_GEN 0433 sbor80.lst:408 OBJECT 0000745303624017 [PROVED]
static const long long W_0389 = 60538185789711;
// N_GEN 0434 sbor80.lst:409 OBJECT 1560744503630417 [PROVED]
static const long long W_0390 = 55040577318415;
// N_GEN 0435 sbor80.lst:410 OBJECT 1440744203627017 [PROVED]
static const long long W_0391 = 16703381638958;
// N_GEN 0436 sbor80.lst:411 OBJECT 0363041710207456 [PROVED]
static const long long W_0392 = 16651842096911;
// N_GEN 0437 sbor80.lst:412 OBJECT 0362241710407417 [PROVED]
static const long long W_0393 = 51742243753770;
// N_GEN 0438 sbor80.lst:413 OBJECT 1360745603607452 [PROVED]
static const long long W_0394 = 16711972622122;
// N_GEN 0439 sbor80.lst:414 OBJECT 0363141714207452 [PROVED]
static const long long W_0395 = 16630367915900;
// N_GEN 0440 sbor80.lst:415 OBJECT 0362001713007574 [PROVED]
static const long long W_0396 = 18825101444383;
// N_GEN 0441 sbor80.lst:416 OBJECT 0421741737002437 [PROVED]
static const long long W_0397 = 137572855458853;
// N_GEN 0442 sbor80.lst:417 OBJECT 3721745513426045 [PROVED]
static const long long W_0398 = 52841505697324;
// N_GEN 0443 sbor80.lst:418 OBJECT 1400743713227054 [PROVED]
static const long long W_0399 = 16542005731889;
// N_GEN 0444 sbor80.lst:419 OBJECT 0360557430021061 [PROVED]
static const long long W_0400 = 40833026826109;
// N_GEN 0445 sbor80.lst:420 OBJECT 1122145603617575 [PROVED]
static const long long W_0401 = 34151365680911;
// N_GEN 0446 sbor80.lst:421 OBJECT 0760757401217417 [PROVED]
static const long long W_0402 = 136352847854593;
// N_GEN 0447 sbor80.lst:422 OBJECT 3700143703676001 [PROVED]
static const long long W_0403 = 64678203151;
// N_GEN 0448 sbor80.lst:423 OBJECT 0000741707607417 [PROVED]
static const long long W_0404 = 1164189830927;
// N_GEN 0449 sbor80.lst:424 OBJECT 0020741707607417 [PROVED]
static const long long W_0405 = 2263701458703;
// N_GEN 0450 sbor80.lst:425 OBJECT 0040741707607417 [PROVED]
static const long long W_0406 = 3363213086479;
// N_GEN 0451 sbor80.lst:426 OBJECT 0060741707607417 [PROVED]
static const long long W_0407 = 4462724714255;
// N_GEN 0452 sbor80.lst:427 OBJECT 0100741707607417 [PROVED]
static const long long W_0408 = 5562236342031;
// N_GEN 0453 sbor80.lst:428 OBJECT 0120741707607417 [PROVED]
static const long long W_0409 = 6661747969807;
// N_GEN 0454 sbor80.lst:429 OBJECT 0140741707607417 [PROVED]
static const long long W_0410 = 7761259597583;
// N_GEN 0455 sbor80.lst:430 OBJECT 0160741707607417 [PROVED]
static const long long W_0411 = 8860771225359;
// N_GEN 0456 sbor80.lst:431 OBJECT 0200741707607417 [PROVED]
static const long long W_0412 = 9960282853135;
// N_GEN 0457 sbor80.lst:432 OBJECT 0220741707607417 [PROVED]
static const long long W_0413 = 1099765321487;
// N_GEN 0458 sbor80.lst:433 OBJECT 0020001707607417 [PROVED]
static const long long W_0414 = 1104060288783;
// N_GEN 0459 sbor80.lst:434 OBJECT 0020041707607417 [PROVED]
static const long long W_0415 = 1108355256079;
// N_GEN 0460 sbor80.lst:435 OBJECT 0020101707607417 [PROVED]
static const long long W_0416 = 1112650223375;
// N_GEN 0461 sbor80.lst:436 OBJECT 0020141707607417 [PROVED]
static const long long W_0417 = 1116945190671;
// N_GEN 0462 sbor80.lst:437 OBJECT 0020201707607417 [PROVED]
static const long long W_0418 = 1121240157967;
// N_GEN 0463 sbor80.lst:438 OBJECT 0020241707607417 [PROVED]
static const long long W_0419 = 16559179439997;
// N_GEN 0464 sbor80.lst:439 OBJECT 0360757400417575 [PROVED]
static const long long W_0420 = 34287263556914;
// N_GEN 0465 sbor80.lst:440 OBJECT 0762744012422462 [PROVED]
static const long long W_0421 = 35318374937136;
// N_GEN 0466 sbor80.lst:441 OBJECT 1001746314231060 [PROVED]
static const long long W_0422 = 34149284970511;
// N_GEN 0467 sbor80.lst:442 OBJECT 0760740000000017 [PROVED]
static const long long W_0423 = 34149352079375;
// N_GEN 0468 sbor80.lst:443 OBJECT 0760740400000017 [PROVED]
static const long long W_0424 = 34149301747712;
// N_GEN 0469 sbor80.lst:444 OBJECT 0760740100000000 [PROVED]
static const long long W_0425 = 34149302009856;
// N_GEN 0470 sbor80.lst:445 OBJECT 0760740101000000 [PROVED]
static const long long W_0426 = 34149318524928;
// N_GEN 0471 sbor80.lst:446 OBJECT 0760740200000000 [PROVED]
static const long long W_0427 = 34149318787072;
// N_GEN 0472 sbor80.lst:447 OBJECT 0760740201000000 [PROVED]
static const long long W_0428 = 34149335302144;
// N_GEN 0473 sbor80.lst:448 OBJECT 0760740300000000 [PROVED]
static const long long W_0429 = 34149335564288;
// N_GEN 0474 sbor80.lst:449 OBJECT 0760740301000000 [PROVED]
static const long long W_0430 = 34149352079360;
// N_GEN 0475 sbor80.lst:450 OBJECT 0760740400000000 [PROVED]
static const long long W_0431 = 34149352341504;
// N_GEN 0476 sbor80.lst:451 OBJECT 0760740401000000 [PROVED]
static const long long W_0432 = 34149368856576;
// N_GEN 0477 sbor80.lst:452 OBJECT 0760740500000000 [PROVED]
static const long long W_0433 = 34149369118720;
// N_GEN 0478 sbor80.lst:453 OBJECT 0760740501000000 [PROVED]
static const long long W_0434 = 34149385633792;
// N_GEN 0479 sbor80.lst:454 OBJECT 0760740600000000 [PROVED]
static const long long W_0435 = 34149385895936;
// N_GEN 0480 sbor80.lst:455 OBJECT 0760740601000000 [PROVED]
static const long long W_0436 = 34149402411008;
// N_GEN 0481 sbor80.lst:456 OBJECT 0760740700000000 [PROVED]
static const long long W_0437 = 34149402673152;
// N_GEN 0482 sbor80.lst:457 OBJECT 0760740701000000 [PROVED]
static const long long W_0438 = 34295870530850;
// N_GEN 0483 sbor80.lst:458 OBJECT 0763044113422442 [PROVED]
static const long long W_0439 = 16627917590396;
// N_GEN 0484 sbor80.lst:459 OBJECT 0361757507607574 [PROVED]
static const long long W_0440 = 5630961910559;
// N_GEN 0485 sbor80.lst:460 OBJECT 0121741737001437 [PROVED]
static const long long W_0441 = 16505677221663;
// N_GEN 0486 sbor80.lst:461 OBJECT 0360140701607437 [PROVED]
static const long long W_0442 = 16522857090847;
// N_GEN 0487 sbor80.lst:462 OBJECT 0360340701607437 [PROVED]
static const long long W_0443 = 16497020176159;
// N_GEN 0488 sbor80.lst:463 OBJECT 0360040301603437 [PROVED]
static const long long W_0444 = 16497087285023;
// N_GEN 0489 sbor80.lst:464 OBJECT 0360040701603437 [PROVED]
static const long long W_0445 = 16501315143455;
// N_GEN 0490 sbor80.lst:465 OBJECT 0360100301603437 [PROVED]
static const long long W_0446 = 16501382252319;
// N_GEN 0491 sbor80.lst:466 OBJECT 0360100701603437 [PROVED]
static const long long W_0447 = 16505610110751;
// N_GEN 0492 sbor80.lst:467 OBJECT 0360140301603437 [PROVED]
static const long long W_0448 = 16505677219615;
// N_GEN 0493 sbor80.lst:468 OBJECT 0360140701603437 [PROVED]
static const long long W_0449 = 16509905078047;
// N_GEN 0494 sbor80.lst:471 OBJECT 0360200301603437 [PROVED]
static const long long W_0450 = 16509972186911;
// N_GEN 0495 sbor80.lst:472 OBJECT 0360200701603437 [PROVED]
static const long long W_0451 = 16514200045343;
// N_GEN 0496 sbor80.lst:473 OBJECT 0360240301603437 [PROVED]
static const long long W_0452 = 16514267154207;
// N_GEN 0497 sbor80.lst:474 OBJECT 0360240701603437 [PROVED]
static const long long W_0453 = 16518495012639;
// N_GEN 0498 sbor80.lst:475 OBJECT 0360300301603437 [PROVED]
static const long long W_0454 = 16518562121503;
// N_GEN 0499 sbor80.lst:476 OBJECT 0360300701603437 [PROVED]
static const long long W_0455 = 16522789979935;
// N_GEN 0500 sbor80.lst:477 OBJECT 0360340301603437 [PROVED]
static const long long W_0456 = 16522840048415;
// N_GEN 0501 sbor80.lst:478 OBJECT 0360340600601437 [PROVED]
static const long long W_0457 = 16559179571069;
// N_GEN 0502 sbor80.lst:479 OBJECT 0360757401017575 [PROVED]
static const long long W_0458 = 12142065250685;
// N_GEN 0503 sbor80.lst:480 OBJECT 0260541337070575 [PROVED]
static const long long W_0459 = 34151365680911;
// N_GEN 0504 sbor80.lst:481 OBJECT 0760757401217417 [PROVED]
static const long long W_0460 = 16557358710815;
// N_GEN 0505 sbor80.lst:482 OBJECT 0360741737000037 [PROVED]
static const long long W_0461 = 16557351571231;
// N_GEN 0506 sbor80.lst:483 OBJECT 0360741703607437 [PROVED]
static const long long W_0462 = 16559179571069;
// N_GEN 0507 sbor80.lst:484 OBJECT 0360757401017575 [PROVED]
static const long long W_0463 = 34227368306733;
// N_GEN 0508 sbor80.lst:485 OBJECT 0762045610224055 [PROVED]
static const long long W_0464 = 63905072947983;
// N_GEN 0509 sbor80.lst:486 OBJECT 1641741713021417 [PROVED]
static const long long W_0465 = 34149284970511;
// N_GEN 0510 sbor80.lst:487 OBJECT 0760740000000017 [PROVED]
static const long long W_0466 = 34149285232655;
// N_GEN 0511 sbor80.lst:488 OBJECT 0760740001000017 [PROVED]
static const long long W_0467 = 34149301747727;
// N_GEN 0512 sbor80.lst:489 OBJECT 0760740100000017 [PROVED]
static const long long W_0468 = 34149302009871;
// N_GEN 0513 sbor80.lst:490 OBJECT 0760740101000017 [PROVED]
static const long long W_0469 = 34149318524943;
// N_GEN 0514 sbor80.lst:491 OBJECT 0760740200000017 [PROVED]
static const long long W_0470 = 34149318787087;
// N_GEN 0515 sbor80.lst:492 OBJECT 0760740201000017 [PROVED]
static const long long W_0471 = 34149335302159;
// N_GEN 0516 sbor80.lst:493 OBJECT 0760740300000017 [PROVED]
static const long long W_0472 = 34149335564303;
// N_GEN 0517 sbor80.lst:494 OBJECT 0760740301000017 [PROVED]
static const long long W_0473 = 34149352079375;
// N_GEN 0518 sbor80.lst:495 OBJECT 0760740400000017 [PROVED]
static const long long W_0474 = 34149352341519;
// N_GEN 0519 sbor80.lst:496 OBJECT 0760740401000017 [PROVED]
static const long long W_0475 = 34149368856591;
// N_GEN 0520 sbor80.lst:497 OBJECT 0760740500000017 [PROVED]
static const long long W_0476 = 34149369118735;
// N_GEN 0521 sbor80.lst:498 OBJECT 0760740501000017 [PROVED]
static const long long W_0477 = 34149385633807;
// N_GEN 0522 sbor80.lst:499 OBJECT 0760740600000017 [PROVED]
static const long long W_0478 = 34149385895951;
// N_GEN 0523 sbor80.lst:500 OBJECT 0760740601000017 [PROVED]
static const long long W_0479 = 34149402411023;
// N_GEN 0524 sbor80.lst:501 OBJECT 0760740700000017 [PROVED]
static const long long W_0480 = 34149402673167;
// N_GEN 0525 sbor80.lst:502 OBJECT 0760740701000017 [PROVED]
static const long long W_0481 = 34295870530850;
// N_GEN 0526 sbor80.lst:503 OBJECT 0763044113422442 [PROVED]
static const long long W_0482 = 16627917590396;
// N_GEN 0527 sbor80.lst:504 OBJECT 0361757507607574 [PROVED]
static const long long W_0483 = 5630961910559;
// N_GEN 0528 sbor80.lst:505 OBJECT 0121741737001437 [PROVED]
static const long long W_0484 = 16492725210911;
// N_GEN 0529 sbor80.lst:506 OBJECT 0360000301607437 [PROVED]
static const long long W_0485 = 16492792319775;
// N_GEN 0530 sbor80.lst:507 OBJECT 0360000701607437 [PROVED]
static const long long W_0486 = 16497020178207;
// N_GEN 0531 sbor80.lst:508 OBJECT 0360040301607437 [PROVED]
static const long long W_0487 = 16497087287071;
// N_GEN 0532 sbor80.lst:509 OBJECT 0360040701607437 [PROVED]
static const long long W_0488 = 16501315145503;
// N_GEN 0533 sbor80.lst:510 OBJECT 0360100301607437 [PROVED]
static const long long W_0489 = 16501382254367;
// N_GEN 0534 sbor80.lst:511 OBJECT 0360100701607437 [PROVED]
static const long long W_0490 = 16505610112799;
// N_GEN 0535 sbor80.lst:512 OBJECT 0360140301607437 [PROVED]
static const long long W_0491 = 16505677221663;
// N_GEN 0536 sbor80.lst:513 OBJECT 0360140701607437 [PROVED]
static const long long W_0492 = 16509905080095;
// N_GEN 0537 sbor80.lst:514 OBJECT 0360200301607437 [PROVED]
static const long long W_0493 = 16509972188959;
// N_GEN 0538 sbor80.lst:515 OBJECT 0360200701607437 [PROVED]
static const long long W_0494 = 16514200047391;
// N_GEN 0539 sbor80.lst:516 OBJECT 0360240301607437 [PROVED]
static const long long W_0495 = 16514267156255;
// N_GEN 0540 sbor80.lst:517 OBJECT 0360240701607437 [PROVED]
static const long long W_0496 = 16518495014687;
// N_GEN 0541 sbor80.lst:518 OBJECT 0360300301607437 [PROVED]
static const long long W_0497 = 16518562123551;
// N_GEN 0542 sbor80.lst:519 OBJECT 0360300701607437 [PROVED]
static const long long W_0498 = 16522789981983;
// N_GEN 0543 sbor80.lst:520 OBJECT 0360340301607437 [PROVED]
static const long long W_0499 = 16522857090847;
// N_GEN 0544 sbor80.lst:521 OBJECT 0360340701607437 [PROVED]
static const long long W_0500 = 16559179571069;
// N_GEN 0545 sbor80.lst:522 OBJECT 0360757401017575 [PROVED]
static const long long W_0501 = 12628134797071;
// N_GEN 0546 sbor80.lst:523 OBJECT 0267606737217417 [PROVED]
static const long long W_0502 = 136361437789194;
// N_GEN 0547 sbor80.lst:524 OBJECT 3700243703676012 [PROVED]
static const long long W_0503 = 34151366008591;
// N_GEN 0548 sbor80.lst:525 OBJECT 0760757402417417 [PROVED]
static const long long W_0504 = 136361490261292;
// N_GEN 0549 sbor80.lst:526 OBJECT 3700244214022454 [PROVED]
static const long long W_0505 = 68234952843566;
// N_GEN 0550 sbor80.lst:527 OBJECT 1740746010020456 [PROVED]
static const long long W_0506 = 55224949277727;
// N_GEN 0551 sbor80.lst:528 OBJECT 1443501737002037 [PROVED]
static const long long W_0507 = 17025320689966;
// N_GEN 0552 sbor80.lst:529 OBJECT 0367600414220456 [PROVED]
static const long long W_0508 = 44045142293508;
// N_GEN 0553 sbor80.lst:530 OBJECT 1200741703676004 [PROVED]
static const long long W_0509 = 137572353642284;
// N_GEN 0554 sbor80.lst:531 OBJECT 3721741721207454 [PROVED]
static const long long W_0510 = 36348829314336;
// N_GEN 0555 sbor80.lst:532 OBJECT 1020743703626440 [PROVED]
static const long long W_0511 = 52914553762346;
// N_GEN 0556 sbor80.lst:533 OBJECT 1402004113431052 [PROVED]
static const long long W_0512 = 35249317678863;
// N_GEN 0557 sbor80.lst:536 OBJECT 1000743703607417 [PROVED]
static const long long W_0513 = 16703684487183;
// N_GEN 0558 sbor80.lst:537 OBJECT 0363044113424017 [PROVED]
static const long long W_0514 = 16557291608189;
// N_GEN 0559 sbor80.lst:538 OBJECT 0360741337014175 [PROVED]
static const long long W_0515 = 34151365680911;
// N_GEN 0560 sbor80.lst:539 OBJECT 0760757401217417 [PROVED]
static const long long W_0516 = 136382912625674;
// N_GEN 0561 sbor80.lst:540 OBJECT 3700503703676012 [PROVED]
static const long long W_0517 = 34149537623585;
// N_GEN 0562 sbor80.lst:541 OBJECT 0760741703627041 [PROVED]
static const long long W_0518 = 62831698317071;
// N_GEN 0563 sbor80.lst:542 OBJECT 1622244503607417 [PROVED]
static const long long W_0519 = 34149537623854;
// N_GEN 0564 sbor80.lst:543 OBJECT 0760741703627456 [PROVED]
static const long long W_0520 = 55135303110415;
// N_GEN 0565 sbor80.lst:544 OBJECT 1442246012007417 [PROVED]
static const long long W_0521 = 34151365487649;
// N_GEN 0566 sbor80.lst:545 OBJECT 0760757400426041 [PROVED]
static const long long W_0522 = 66505157665;
// N_GEN 0567 sbor80.lst:546 OBJECT 0000757401026041 [PROVED]
static const long long W_0523 = 1164188782461;
// N_GEN 0568 sbor80.lst:547 OBJECT 0020741703607575 [PROVED]
static const long long W_0524 = 12142065235325;
// N_GEN 0569 sbor80.lst:548 OBJECT 0260541337032575 [PROVED]
static const long long W_0525 = 34149537643523;
// N_GEN 0570 sbor80.lst:549 OBJECT 0760741703676003 [PROVED]
static const long long W_0526 = 34149537643528;
// N_GEN 0571 sbor80.lst:550 OBJECT 0760741703676010 [PROVED]
static const long long W_0527 = 34149537643528;
// N_GEN 0572 sbor80.lst:551 OBJECT 0760741703676010 [PROVED]
static const long long W_0528 = 34149537643528;
// N_GEN 0573 sbor80.lst:552 OBJECT 0760741703676010 [PROVED]
static const long long W_0529 = 34151366008701;
// N_GEN 0574 sbor80.lst:553 OBJECT 0760757402417575 [PROVED]
static const long long W_0530 = 19985022853153;
// N_GEN 0575 sbor80.lst:554 OBJECT 0442644014020041 [PROVED]
static const long long W_0531 = 50792989986571;
// N_GEN 0576 sbor80.lst:555 OBJECT 1343105210007413 [PROVED]
static const long long W_0532 = 16497070509868;
// N_GEN 0577 sbor80.lst:556 OBJECT 0360040601607454 [PROVED]
static const long long W_0533 = 54035689049905;
// N_GEN 0578 sbor80.lst:557 OBJECT 1422245203207461 [PROVED]
static const long long W_0534 = 36482124286735;
// N_GEN 0579 sbor80.lst:558 OBJECT 1022705003605417 [PROVED]
static const long long W_0535 = 1125399866417;
// N_GEN 0580 sbor80.lst:559 OBJECT 0020300703626061 [PROVED]
static const long long W_0536 = 40862638542717;
// N_GEN 0581 sbor80.lst:560 OBJECT 1122502303407575 [PROVED]
static const long long W_0537 = 12142065241725;
// N_GEN 0582 sbor80.lst:561 OBJECT 0260541337047175 [PROVED]
static const long long W_0538 = 34278908632847;
// N_GEN 0583 sbor80.lst:562 OBJECT 0762645613017417 [PROVED]
static const long long W_0539 = 49616269609743;
// N_GEN 0584 sbor80.lst:563 OBJECT 1322006010005417 [PROVED]
static const long long W_0540 = 34149540243505;
// N_GEN 0585 sbor80.lst:564 OBJECT 0760741715624061 [PROVED]
static const long long W_0541 = 47476822183695;
// N_GEN 0586 sbor80.lst:565 OBJECT 1262701707607417 [PROVED]
static const long long W_0542 = 17025438125857;
// N_GEN 0587 sbor80.lst:566 OBJECT 0367601314207441 [PROVED]
static const long long W_0543 = 16492928700284;
// N_GEN 0588 sbor80.lst:567 OBJECT 0360001712007574 [PROVED]
static const long long W_0544 = 13327543305506;
// N_GEN 0589 sbor80.lst:568 OBJECT 0301741737002442 [PROVED]
static const long long W_0545 = 52936214187824;
// N_GEN 0590 sbor80.lst:569 OBJECT 1402245417407460 [PROVED]
static const long long W_0546 = 35326881053199;
// N_GEN 0591 sbor80.lst:570 OBJECT 1002045614435017 [PROVED]
static const long long W_0547 = 16559179439997;
// N_GEN 0592 sbor80.lst:571 OBJECT 0360757400417575 [PROVED]
static const long long W_0548 = 34150025469711;
// N_GEN 0593 sbor80.lst:572 OBJECT 0760745410617417 [PROVED]
static const long long W_0549 = 36482293833743;
// N_GEN 0594 sbor80.lst:573 OBJECT 1022706212420017 [PROVED]
static const long long W_0550 = 34150058896421;
// N_GEN 0595 sbor80.lst:574 OBJECT 0760745610226045 [PROVED]
static const long long W_0551 = 49676164205323;
// N_GEN 0596 sbor80.lst:575 OBJECT 1322704207605413 [PROVED]
static const long long W_0552 = 12142065235581;
// N_GEN 0597 sbor80.lst:576 OBJECT 0260541337033175 [PROVED]
static const long long W_0553 = 34151365484303;
// N_GEN 0598 sbor80.lst:577 OBJECT 0760757400417417 [PROVED]
static const long long W_0554 = 136365732756487;
// N_GEN 0599 sbor80.lst:578 OBJECT 3700303703676007 [PROVED]
static const long long W_0555 = 34266023801392;
// N_GEN 0600 sbor80.lst:579 OBJECT 0762505613231060 [PROVED]
static const long long W_0556 = 50763211284542;
// N_GEN 0601 sbor80.lst:580 OBJECT 1342547313220076 [PROVED]
static const long long W_0557 = 16557923840806;
// N_GEN 0602 sbor80.lst:581 OBJECT 0360746112631446 [PROVED]
static const long long W_0558 = 15604340630048;
// N_GEN 0603 sbor80.lst:582 OBJECT 0343045313421040 [PROVED]
static const long long W_0559 = 16557353348653;
// N_GEN 0604 sbor80.lst:583 OBJECT 0360741712427055 [PROVED]
static const long long W_0560 = 15591287819807;
// N_GEN 0605 sbor80.lst:584 OBJECT 0342704113007037 [PROVED]
static const long long W_0561 = 16557353607481;
// N_GEN 0606 sbor80.lst:585 OBJECT 0360741713420471 [PROVED]
static const long long W_0562 = 40841096662815;
// N_GEN 0607 sbor80.lst:586 OBJECT 1122241703607437 [PROVED]
static const long long W_0563 = 16557353676338;
// N_GEN 0608 sbor80.lst:587 OBJECT 0360741713627062 [PROVED]
static const long long W_0564 = 40888760733471;
// N_GEN 0609 sbor80.lst:588 OBJECT 1123005003607437 [PROVED]
static const long long W_0565 = 16557351571325;
// N_GEN 0610 sbor80.lst:589 OBJECT 0360741703607575 [PROVED]
static const long long W_0566 = 34151365484303;
// N_GEN 0611 sbor80.lst:590 OBJECT 0760757400417417 [PROVED]
static const long long W_0567 = 136365732756487;
// N_GEN 0612 sbor80.lst:591 OBJECT 3700303703676007 [PROVED]
static const long long W_0568 = 34151365488947;
// N_GEN 0613 sbor80.lst:592 OBJECT 0760757400430463 [PROVED]
static const long long W_0569 = 48568028068870;
// N_GEN 0614 sbor80.lst:593 OBJECT 1302604003676006 [PROVED]
static const long long W_0570 = 60533824825650;
// N_GEN 0615 sbor80.lst:594 OBJECT 1560704110024462 [PROVED]
static const long long W_0571 = 17025337276430;
// N_GEN 0616 sbor80.lst:595 OBJECT 0367600513434016 [PROVED]
static const long long W_0572 = 60632758951695;
// N_GEN 0617 sbor80.lst:596 OBJECT 1562245203617417 [PROVED]
static const long long W_0573 = 136382912625672;
// N_GEN 0618 sbor80.lst:597 OBJECT 3700503703676010 [PROVED]
static const long long W_0574 = 16559179308925;
// N_GEN 0619 sbor80.lst:598 OBJECT 0360757400017575 [PROVED]
static const long long W_0575 = 12142065241725;
// N_GEN 0620 sbor80.lst:601 OBJECT 0260541337047175 [PROVED]
static const long long W_0576 = 34151365484303;
// N_GEN 0621 sbor80.lst:602 OBJECT 0760757400417417 [PROVED]
static const long long W_0577 = 136365732756487;
// N_GEN 0622 sbor80.lst:603 OBJECT 3700303703676007 [PROVED]
static const long long W_0578 = 34151367515919;
// N_GEN 0623 sbor80.lst:604 OBJECT 0760757410217417 [PROVED]
static const long long W_0579 = 136382912625672;
// N_GEN 0624 sbor80.lst:605 OBJECT 3700503703676010 [PROVED]
static const long long W_0580 = 16559179308925;
// N_GEN 0625 sbor80.lst:606 OBJECT 0360757400017575 [PROVED]
static const long long W_0581 = 12142065241725;
// N_GEN 0626 sbor80.lst:607 OBJECT 0260541337047175 [PROVED]
static const long long W_0582 = 66117465739077;
// N_GEN 0627 sbor80.lst:608 OBJECT 1702105403607505 [PROVED]
static const long long W_0583 = 64678203151;
// N_GEN 0628 sbor80.lst:609 OBJECT 0000741707607417 [PROVED]
static const long long W_0584 = 16686571982639;
// N_GEN 0629 sbor80.lst:610 OBJECT 0362644514407457 [PROVED]
static const long long W_0585 = 50732877555232;
// N_GEN 0630 sbor80.lst:611 OBJECT 1342205311223040 [PROVED]
static const long long W_0586 = 62831765433889;
// N_GEN 0631 sbor80.lst:612 OBJECT 1622245103627041 [PROVED]
static const long long W_0587 = 52914553762346;
// N_GEN 0632 sbor80.lst:613 OBJECT 1402004113431052 [PROVED]
static const long long W_0588 = 40747180105778;
// N_GEN 0633 sbor80.lst:614 OBJECT 1120746114420062 [PROVED]
static const long long W_0589 = 44191760001576;
// N_GEN 0634 sbor80.lst:615 OBJECT 1203046212025050 [PROVED]
static const long long W_0590 = 16695310627116;
// N_GEN 0635 sbor80.lst:616 OBJECT 0362745603630454 [PROVED]
static const long long W_0591 = 40875743514234;
// N_GEN 0636 sbor80.lst:617 OBJECT 1122644013007172 [PROVED]
static const long long W_0592 = 9781117520;
// N_GEN 0637 sbor80.lst:618 OBJECT 0000110700001120 [PROVED]
static const long long W_0593 = 11534336;
// N_GEN 0639 sbor80.lst:620 OBJECT 0000000054000000 [PROVED]
static const long long W_0594 = 66117465739077;
// N_GEN 0640 sbor80.lst:621 OBJECT 1702105403607505 [PROVED]
static const long long W_0595 = 64678203151;
// N_GEN 0641 sbor80.lst:622 OBJECT 0000741707607417 [PROVED]
static const long long W_0596 = 16686571982639;
// N_GEN 0642 sbor80.lst:623 OBJECT 0362644514407457 [PROVED]
static const long long W_0597 = 50732877555232;
// N_GEN 0643 sbor80.lst:624 OBJECT 1342205311223040 [PROVED]
static const long long W_0598 = 62831765433889;
// N_GEN 0644 sbor80.lst:625 OBJECT 1622245103627041 [PROVED]
static const long long W_0599 = 52914553762346;
// N_GEN 0645 sbor80.lst:626 OBJECT 1402004113431052 [PROVED]
static const long long W_0600 = 40747180105778;
// N_GEN 0646 sbor80.lst:627 OBJECT 1120746114420062 [PROVED]
static const long long W_0601 = 44191760001576;
// N_GEN 0647 sbor80.lst:628 OBJECT 1203046212025050 [PROVED]
static const long long W_0602 = 16695310627633;
// N_GEN 0648 sbor80.lst:629 OBJECT 0362745603631461 [PROVED]
static const long long W_0603 = 55182514270514;
// N_GEN 0649 sbor80.lst:630 OBJECT 1443005612230462 [PROVED]
static const long long W_0604 = 37521573416826;
// N_GEN 0650 sbor80.lst:631 OBJECT 1042005403407572 [PROVED]
static const long long W_0605 = 9982444125;
// N_GEN 0651 sbor80.lst:632 OBJECT 0000112300001135 [PROVED]
static const long long W_0606 = 11534336;
// N_GEN 0653 sbor80.lst:634 OBJECT 0000000054000000 [PROVED]
static const long long W_0607 = 498226692096;
// N_GEN 0654 sbor80.lst:635 OBJECT 0007200050000000 [PROVED]
static const long long W_0608 = 15204352;
// N_GEN 0655 sbor80.lst:636 OBJECT 0000000072000000 [PROVED]
static const long long W_0609 = 54096071831858;
// N_GEN 0656 sbor80.lst:637 OBJECT 1423147111230462 [PROVED]
static const long long W_0610 = 37603465367342;
// N_GEN 0657 sbor80.lst:638 OBJECT 1043147514407456 [PROVED]
static const long long W_0611 = 39776466120741;
// N_GEN 0658 sbor80.lst:639 OBJECT 1102645610430045 [PROVED]
static const long long W_0612 = 48538183347727;
// N_GEN 0659 sbor80.lst:640 OBJECT 1302245513227017 [PROVED]
static const long long W_0613 = 48533384728364;
// N_GEN 0660 sbor80.lst:641 OBJECT 1302201712007454 [PROVED]
static const long long W_0614 = 47344247581998;
// N_GEN 0661 sbor80.lst:642 OBJECT 1260746103626456 [PROVED]
static const long long W_0615 = 48538233744399;
// N_GEN 0662 sbor80.lst:643 OBJECT 1302246013426017 [PROVED]
static const long long W_0616 = 0;
// N_GEN 0663 sbor80.lst:644 OBJECT 0000000000000000 [PROVED]
static const long long W_0617 = 10234102377;
// N_GEN 0664 sbor80.lst:645 OBJECT 0000114200001151 [PROVED]
static const long long W_0618 = 11534336;
// N_GEN 0666 sbor80.lst:647 OBJECT 0000000054000000 [PROVED]
static const long long W_0619 = 36503533662757;
// N_GEN 0667 sbor80.lst:648 OBJECT 1023144412031045 [PROVED]
static const long long W_0620 = 16759771050538;
// N_GEN 0668 sbor80.lst:649 OBJECT 0363706014631052 [PROVED]
static const long long W_0621 = 44174276516699;
// N_GEN 0669 sbor80.lst:650 OBJECT 1202644003655533 [PROVED]
static const long long W_0622 = 134140418588672;
// N_GEN 0670 sbor80.lst:651 OBJECT 3640000000000000 [PROVED]
static const long long W_0623 = 10401874543;
// N_GEN 0671 sbor80.lst:652 OBJECT 0000115400001157 [PROVED]
static const long long W_0624 = 11534336;
// N_GEN 0673 sbor80.lst:654 OBJECT 0000000054000000 [PROVED]
static const long long W_0625 = 61745325412100;
// N_GEN 0674 sbor80.lst:655 OBJECT 1602406414007404 [PROVED]
static const long long W_0626 = 1121070350594;
// N_GEN 0675 sbor80.lst:656 OBJECT 0020240500000402 [PROVED]
static const long long W_0627 = 3315799033639;
// N_GEN 0676 sbor80.lst:657 OBJECT 0060200501403447 [PROVED]
static const long long W_0628 = 1294270464;
// N_GEN 0677 sbor80.lst:658 OBJECT 0000011511200000 [PROVED]
static const long long W_0629 = 3072;
// N_GEN 0678 sbor80.lst:659 OBJECT 0000000000006000 [PROVED]
static const long long W_0630 = 0;
// N_GEN 0679 sbor80.lst:660 OBJECT 0000000000000000 [PROVED]
static const long long W_0631 = 99348404460123;
// N_GEN 0680 sbor80.lst:661 OBJECT 2645553226655133 [PROVED]
static const long long W_0632 = 40863093564726;
// N_GEN 0681 sbor80.lst:662 OBJECT 1122505613222466 [PROVED]
static const long long W_0633 = 275341778912115;
// N_GEN 0682 sbor80.lst:663 OBJECT 7646600073101563 [PROVED]
static const long long W_0634 = 566935683701;
// N_GEN 0684 sbor80.lst:667 OBJECT 0010200000001165 [PROVED]
static const long long W_0635 = 46179488542728;
// N_GEN 0686 sbor80.lst:669 OBJECT 1240000000530010 [PROVED]
static const long long W_0636 = 895348409084;
// N_GEN 0688 sbor80.lst:671 OBJECT 0015016673101374 [PROVED]
static const long long W_0637 = 2650833935;
// N_GEN 0690 sbor80.lst:673 OBJECT 0000023600102017 [TESTED] N2 R:
// +НАКЗАД/ВРЕТЕК=002017 +extra 00000
static const long long W_0638 = 3422847999;
// N_GEN 0692 sbor80.lst:675 OBJECT 0000031401101777 [PROVED]
static const long long W_0639 = 634111656127;
// N_GEN 0694 sbor80.lst:677 OBJECT 0011164400000277 [PROVED]
static const long long W_0640 = 551383958164;
// N_GEN 0696 sbor80.lst:679 OBJECT 0010014102701224 [PROVED]
static const long long W_0641 = 4964579582095;
// N_GEN 0698 sbor80.lst:681 OBJECT 0110175000120217 [PROVED]
static const long long W_0642 = 12655223536644;
// N_GEN 0700 sbor80.lst:683 OBJECT 0270120606476004 [PROVED]
static const long long W_0643 = 46196634715150;
// N_GEN 0702 sbor80.lst:685 OBJECT 1240177600102016 [TESTED] N2 R:
// +НАКЗАД/ШКАЭК1=002016 +extra 00000
static const long long W_0644 = 4415210390158;
// N_GEN 0704 sbor80.lst:687 OBJECT 0100177703001216 [PROVED]
static const long long W_0645 = 4964579577898;
// N_GEN 0706 sbor80.lst:689 OBJECT 0110175000110052 [PROVED]
static const long long W_0646 = 12105534831715;
// N_GEN 0708 sbor80.lst:691 OBJECT 0260121206476143 [PROVED]
static const long long W_0647 = 46195041059035;
// N_GEN 0710 sbor80.lst:693 OBJECT 1240163700640333 [PROVED]
static const long long W_0648 = 13205112422400;
// N_GEN 0712 sbor80.lst:695 OBJECT 0300121602200000 [PROVED]
static const long long W_0649 = 9895604879504;
// N_GEN 0713 sbor80.lst:698 OBJECT 0220000000700220 [PROVED]
static const long long W_0650 = 4964982235279;
// N_GEN 0714 sbor80.lst:699 OBJECT 0110200000120217 [PROVED]
static const long long W_0651 = 12655391308899;
// N_GEN 0716 sbor80.lst:701 OBJECT 0270122006476143 [PROVED]
static const long long W_0652 = 46195041435648;
// N_GEN 0718 sbor80.lst:703 OBJECT 1240163702200000 [PROVED]
static const long long W_0653 = 551249248256;
// N_GEN 0719 sbor80.lst:705 OBJECT 0010013101000000 [PROVED]
static const long long W_0654 = 565409218561;
// N_GEN 0721 sbor80.lst:707 OBJECT 0010164501000001 [PROVED]
static const long long W_0655 = 2336496485012;
// N_GEN 0723 sbor80.lst:709 OBJECT 0042000202601224 [PROVED]
static const long long W_0656 = 549756403712;
// N_GEN 0725 sbor80.lst:711 OBJECT 0010000002200000 [PROVED]
static const long long W_0657 = 39582421417983;
// N_GEN 0726 sbor80.lst:713 OBJECT 1100000012577777 [PROVED]
static const long long W_0658 = 34645656272896;
// N_GEN 0728 sbor80.lst:715 OBJECT 0770122202200000 [PROVED]
static const long long W_0659 = 9895604813900;
// N_GEN 0729 sbor80.lst:718 OBJECT 0220000000500114 [PROVED]
static const long long W_0660 = 3120685112;
// N_GEN 0730 sbor80.lst:719 OBJECT 0000027200360070 [PROVED]
static const long long W_0661 = 5102052085862;
// N_GEN 0732 sbor80.lst:721 OBJECT 0112175200110146 [PROVED]
static const long long W_0662 = 12105767977060;
// N_GEN 0734 sbor80.lst:723 OBJECT 0260123000000144 [PROVED]
static const long long W_0663 = 4964613849755;
// N_GEN 0736 sbor80.lst:725 OBJECT 0110175202701233 [PROVED]
static const long long W_0664 = 552876499024;
// N_GEN 0738 sbor80.lst:727 OBJECT 0010027200360120 [PROVED]
static const long long W_0665 = 4414857871360;
// N_GEN 0740 sbor80.lst:731 OBJECT 0100175202200000 [PROVED]
static const long long W_0666 = 552876499000;
// N_GEN 0741 sbor80.lst:733 OBJECT 0010027200360070 [PROVED]
static const long long W_0667 = 5102052085862;
// N_GEN 0743 sbor80.lst:735 OBJECT 0112175200110146 [PROVED]
static const long long W_0668 = 5102052312042;
// N_GEN 0745 sbor80.lst:737 OBJECT 0112175201001752 [PROVED]
static const long long W_0669 = 2063194915003;
// N_GEN 0747 sbor80.lst:739 OBJECT 0036014000000273 [PROVED]
static const long long W_0670 = 2062674858918;
// N_GEN 0749 sbor80.lst:741 OBJECT 0036010100111646 [PROVED]
static const long long W_0671 = 3187703995;
// N_GEN 0751 sbor80.lst:743 OBJECT 0000027600100273 [PROVED]
static const long long W_0672 = 634162110518;
// N_GEN 0753 sbor80.lst:745 OBJECT 0011164700360066 [PROVED]
static const long long W_0673 = 896540868798;
// N_GEN 0755 sbor80.lst:747 OBJECT 0015027600000276 [PROVED]
static const long long W_0674 = 552876413864;
// N_GEN 0757 sbor80.lst:749 OBJECT 0010027200111650 [PROVED]
static const long long W_0675 = 896540868798;
// N_GEN 0759 sbor80.lst:751 OBJECT 0015027600000276 [PROVED]
static const long long W_0676 = 567170827263;
// N_GEN 0761 sbor80.lst:753 OBJECT 0010201601001777 [TESTED] N2 L:
// +НАКЗАД/ШКАЭК1=002016 +extra 00000
static const long long W_0677 = 4964579577920;
// N_GEN 0763 sbor80.lst:755 OBJECT 0110175000110100 [PROVED]
static const long long W_0678 = 12106036625613;
// N_GEN 0765 sbor80.lst:757 OBJECT 0260125000640315 [PROVED]
static const long long W_0679 = 28587317690362;
// N_GEN 0767 sbor80.lst:759 OBJECT 0640000072477772 [PROVED]
static const long long W_0680 = 4964580626497;
// N_GEN 0769 sbor80.lst:761 OBJECT 0110175004110101 [PROVED]
static const long long W_0681 = 258385536286719;
// N_GEN 0771 sbor80.lst:763 OBJECT 7260002206577777 [PROVED]
static const long long W_0682 = 263344460382208;
// N_GEN 0773 sbor80.lst:765 OBJECT 7370125100740000 [PROVED]
static const long long W_0683 = 895333036034;
// N_GEN 0775 sbor80.lst:767 OBJECT 0015016600370002 [PROVED]
static const long long W_0684 = 274892226555;
// N_GEN 0777 sbor80.lst:769 OBJECT 0004000066477773 [PROVED]
static const long long W_0685 = 3036734377;
// N_GEN 0779 sbor80.lst:771 OBJECT 0000026500161651 [PROVED]
static const long long W_0686 = 3087040708;
// N_GEN 0781 sbor80.lst:773 OBJECT 0000027000100304 [PROVED]
static const long long W_0687 = 2062792261828;
// N_GEN 0783 sbor80.lst:775 OBJECT 0036011000000304 [PROVED]
static const long long W_0688 = 552842838135;
// N_GEN 0785 sbor80.lst:777 OBJECT 0010027000040167 [PROVED]
static const long long W_0689 = 345593934761;
// N_GEN 0787 sbor80.lst:779 OBJECT 0005016700171651 [PROVED]
static const long long W_0690 = 415353553015;
// N_GEN 0789 sbor80.lst:781 OBJECT 0006026500040167 [PROVED]
static const long long W_0691 = 2061987008708;
// N_GEN 0791 sbor80.lst:783 OBJECT 0036003000150304 [PROVED]
static const long long W_0692 = 3288367288;
// N_GEN 0793 sbor80.lst:785 OBJECT 0000030400100270 [PROVED]
static const long long W_0693 = 359335166651;
// N_GEN 0795 sbor80.lst:787 OBJECT 0005165202701273 [PROVED]
static const long long W_0694 = 552857469614;
// N_GEN 0797 sbor80.lst:789 OBJECT 0010027067701256 [PROVED]
static const long long W_0695 = 13205867397120;
// N_GEN 0799 sbor80.lst:791 OBJECT 0300127302200000 [PROVED]
static const long long W_0696 = 2062792315819;
// N_GEN 0800 sbor80.lst:793 OBJECT 0036011000151653 [PROVED]
static const long long W_0697 = 3288924160;
// N_GEN 0802 sbor80.lst:797 OBJECT 0000030402200000 [PROVED]
static const long long W_0698 = 553058796217;
// N_GEN 0803 sbor80.lst:799 OBJECT 0010030467701271 [PROVED]
static const long long W_0699 = 2130369576960;
// N_GEN 0805 sbor80.lst:801 OBJECT 0037000373000000 [PROVED]
static const long long W_0700 = 257285855904451;
// N_GEN 0807 sbor80.lst:803 OBJECT 7240001003001303 [PROVED]
static const long long W_0701 = 257285990122179;
// N_GEN 0809 sbor80.lst:805 OBJECT 7240002003001303 [PROVED]
static const long long W_0702 = 257286124339907;
// N_GEN 0811 sbor80.lst:807 OBJECT 7240003003001303 [PROVED]
static const long long W_0703 = 257286258557635;
// N_GEN 0813 sbor80.lst:809 OBJECT 7240004003001303 [PROVED]
static const long long W_0704 = 257286392775363;
// N_GEN 0815 sbor80.lst:811 OBJECT 7240005003001303 [PROVED]
static const long long W_0705 = 257286526795776;
// N_GEN 0817 sbor80.lst:813 OBJECT 7240006002200000 [PROVED]
static const long long W_0706 = 195576715018241;
// N_GEN 0818 sbor80.lst:815 OBJECT 5436010050000001 [PROVED]
static const long long W_0707 = 1717997457408;
// N_GEN 0820 sbor80.lst:817 OBJECT 0031000050150000 [PROVED]
static const long long W_0708 = 175921875275787;
// N_GEN 0822 sbor80.lst:819 OBJECT 5000000070450013 [PROVED]
static const long long W_0709 = 2336646795339;
// N_GEN 0824 sbor80.lst:821 OBJECT 0042001300110113 [PROVED]
static const long long W_0710 = 276527186640848;
// N_GEN 0826 sbor80.lst:823 OBJECT 7670000056577720 [PROVED]
static const long long W_0711 = 187466765828096;
// N_GEN 0828 sbor80.lst:825 OBJECT 5250000177000000 [PROVED]
static const long long W_0712 = 3036815375;
// N_GEN 0830 sbor80.lst:827 OBJECT 0000026500420017 [PROVED]
static const long long W_0713 = 3054043136;
// N_GEN 0832 sbor80.lst:829 OBJECT 0000026602200000 [PROVED]
static const long long W_0714 = 552793112758;
// N_GEN 0833 sbor80.lst:831 OBJECT 0010026502300266 [PROVED]
static const long long W_0715 = 12094627926956;
// N_GEN 0835 sbor80.lst:833 OBJECT 0260000000051654 [PROVED]
static const long long W_0716 = 3037430480;
// N_GEN 0837 sbor80.lst:835 OBJECT 0000026502701320 [PROVED]
static const long long W_0717 = 229248188710913;
// N_GEN 0839 sbor80.lst:837 OBJECT 6410000066500001 [PROVED]
static const long long W_0718 = 274889903440578;
// N_GEN 0841 sbor80.lst:839 OBJECT 7640131303001302 [PROVED]
static const long long W_0719 = 290648621070;
// N_GEN 0843 sbor80.lst:841 OBJECT 0004165400400016 [PROVED]
static const long long W_0720 = 552809398287;
// N_GEN 0845 sbor80.lst:843 OBJECT 0010026600400017 [PROVED]
static const long long W_0721 = 229248189858492;
// N_GEN 0847 sbor80.lst:845 OBJECT 6410000073001274 [PROVED]
static const long long W_0722 = 2336529343405;
// N_GEN 0849 sbor80.lst:847 OBJECT 0042000400061655 [PROVED]
static const long long W_0723 = 2199241392128;
// N_GEN 0851 sbor80.lst:849 OBJECT 0040001500100000 [PROVED]
static const long long W_0724 = 3078225924;
// N_GEN 0853 sbor80.lst:851 OBJECT 0000026736400004 [PROVED]
static const long long W_0725 = 128127464497240;
// N_GEN 0855 sbor80.lst:853 OBJECT 3510400000360130 [PROVED]
static const long long W_0726 = 3036778496;
// N_GEN 0857 sbor80.lst:855 OBJECT 0000026500310000 [PROVED]
static const long long W_0727 = 2063060742327;
// N_GEN 0859 sbor80.lst:857 OBJECT 0036013000130267 [PROVED]
static const long long W_0728 = 758950920375;
// N_GEN 0861 sbor80.lst:861 OBJECT 0013026500000267 [PROVED]
static const long long W_0729 = 134690205827798;
// N_GEN 0863 sbor80.lst:863 OBJECT 3650000167701326 [PROVED]
static const long long W_0730 = 620387893431;
// N_GEN 0865 sbor80.lst:865 OBJECT 0011016200000267 [PROVED]
static const long long W_0731 = 259484744744960;
// N_GEN 0867 sbor80.lst:867 OBJECT 7300000002200000 [PROVED]
static const long long W_0732 = 552707326700;
// N_GEN 0868 sbor80.lst:869 OBJECT 0010025773101354 [PROVED]
static const long long W_0733 = 12465513390;
// N_GEN 0870 sbor80.lst:871 OBJECT 0000134700121656 [PROVED]
static const long long W_0734 = 12656748561327;
// N_GEN 0872 sbor80.lst:873 OBJECT 0270134100101657 [PROVED]
static const long long W_0735 = 12466061312;
// N_GEN 0874 sbor80.lst:875 OBJECT 0000134702200000 [PROVED]
static const long long W_0736 = 9895604863722;
// N_GEN 0875 sbor80.lst:878 OBJECT 0220000000641352 [PROVED]
static const long long W_0737 = 136339442434048;
// N_GEN 0876 sbor80.lst:879 OBJECT 3700000002200000 [PROVED]
static const long long W_0738 = 49637191921186;
// N_GEN 0877 sbor80.lst:881 OBJECT 1322241714227042 [PROVED]
static const long long W_0739 = 51815207873067;
// N_GEN 0878 sbor80.lst:882 OBJECT 1362005303625053 [PROVED]
static const long long W_0740 = 67306686385959;
// N_GEN 0879 sbor80.lst:883 OBJECT 1723341710407447 [PROVED]
static const long long W_0741 = 50771430163727;
// N_GEN 0880 sbor80.lst:884 OBJECT 1342644503642417 [PROVED]
static const long long W_0742 = 0;
// N_GEN 0881 sbor80.lst:885 OBJECT 0000000000000000 [PROVED]
static const long long W_0743 = 16647967549984;
// N_GEN 0882 sbor80.lst:886 OBJECT 0362205014225040 [PROVED]
static const long long W_0744 = 16501264679802;
// N_GEN 0883 sbor80.lst:887 OBJECT 0360100001201572 [PROVED]
static const long long W_0745 = 12398363369;
// N_GEN 0884 sbor80.lst:888 OBJECT 0000134300001351 [PROVED]
static const long long W_0746 = 11534336;
// N_GEN 0886 sbor80.lst:890 OBJECT 0000000054000000 [PROVED]
static const long long W_0747 = 240243206905890;
// N_GEN 0887 sbor80.lst:891 OBJECT 6647777300360042 [PROVED]
static const long long W_0748 = 1184068796612;
// N_GEN 0889 sbor80.lst:893 OBJECT 0021166000000304 [PROVED]
static const long long W_0749 = 12107261272136;
// N_GEN 0891 sbor80.lst:895 OBJECT 0260136100360110 [PROVED]
static const long long W_0750 = 245753431752900;
// N_GEN 0893 sbor80.lst:897 OBJECT 6770135600100304 [PROVED]
static const long long W_0751 = 259484744744960;
// N_GEN 0895 sbor80.lst:899 OBJECT 7300000002200000 [PROVED]
static const long long W_0752 = 552121991168;
// N_GEN 0896 sbor80.lst:901 OBJECT 0010021502200000 [PROVED]
static const long long W_0753 = 2062806909682;
// N_GEN 0897 sbor80.lst:903 OBJECT 0036011067701362 [PROVED]
static const long long W_0754 = 689560408260;
// N_GEN 0899 sbor80.lst:905 OBJECT 0012021500150304 [PROVED]
static const long long W_0755 = 259484744744960;
// N_GEN 0901 sbor80.lst:907 OBJECT 7300000002200000 [PROVED]
static const long long W_0756 = 3036713905;
// N_GEN 0902 sbor80.lst:909 OBJECT 0000026500111661 [PROVED]
static const long long W_0757 = 2062523826335;
// N_GEN 0904 sbor80.lst:911 OBJECT 0036007000000237 [PROVED]
static const long long W_0758 = 552792527794;
// N_GEN 0906 sbor80.lst:913 OBJECT 0010026500111662 [PROVED]
static const long long W_0759 = 2062725206175;
// N_GEN 0908 sbor80.lst:915 OBJECT 0036010400150237 [PROVED]
static const long long W_0760 = 2667610293;
// N_GEN 0910 sbor80.lst:917 OBJECT 0000023700100265 [PROVED]
static const long long W_0761 = 2062440010675;
// N_GEN 0912 sbor80.lst:919 OBJECT 0036006300211663 [PROVED]
static const long long W_0762 = 3119251456;
// N_GEN 0914 sbor80.lst:921 OBJECT 0000027173000000 [PROVED]
static const long long W_0763 = 895332967348;
// N_GEN 0916 sbor80.lst:923 OBJECT 0015016600161664 [PROVED]
static const long long W_0764 = 276858208256;
// N_GEN 0918 sbor80.lst:927 OBJECT 0004016602200000 [PROVED]
static const long long W_0765 = 240243224150016;
// N_GEN 0919 sbor80.lst:929 OBJECT 6647777402200000 [PROVED]
static const long long W_0766 = 3050365061;
// N_GEN 0920 sbor80.lst:931 OBJECT 0000026564160205 [PROVED]
static const long long W_0767 = 276871250085;
// N_GEN 0922 sbor80.lst:933 OBJECT 0004016664000245 [PROVED]
static const long long W_0768 = 2130317471877;
// N_GEN 0924 sbor80.lst:935 OBJECT 0037000064170205 [PROVED]
static const long long W_0769 = 2130354135221;
// N_GEN 0926 sbor80.lst:937 OBJECT 0037000300060265 [PROVED]
static const long long W_0770 = 245753716932774;
// N_GEN 0928 sbor80.lst:939 OBJECT 6770137700000246 [PROVED]
static const long long W_0771 = 240243207372800;
// N_GEN 0930 sbor80.lst:941 OBJECT 6647777302200000 [PROVED]
static const long long W_0772 = 2062537511078;
// N_GEN 0931 sbor80.lst:943 OBJECT 0036007064150246 [PROVED]
static const long long W_0773 = 245753817632878;
// N_GEN 0933 sbor80.lst:945 OBJECT 6770140500110156 [PROVED]
static const long long W_0774 = 259484744744960;
// N_GEN 0935 sbor80.lst:947 OBJECT 7300000002200000 [PROVED]
static const long long W_0775 = 2130354143232;
// N_GEN 0936 sbor80.lst:949 OBJECT 0037000300100000 [PROVED]
static const long long W_0776 = 1032402866240;
// N_GEN 0938 sbor80.lst:951 OBJECT 0017014000310100 [PROVED]
static const long long W_0777 = 1593868380;
// N_GEN 0940 sbor80.lst:953 OBJECT 0000013700100134 [PROVED]
static const long long W_0778 = 2062590935132;
// N_GEN 0942 sbor80.lst:955 OBJECT 0036007400000134 [PROVED]
static const long long W_0779 = 1717986963551;
// N_GEN 0944 sbor80.lst:957 OBJECT 0031000000130137 [PROVED]
static const long long W_0780 = 245753900171264;
// N_GEN 0946 sbor80.lst:959 OBJECT 6770141173000000 [PROVED]
static const long long W_0781 = 88510686073781;
// N_GEN 0948 sbor80.lst:961 OBJECT 2410000000111665 [PROVED]
static const long long W_0782 = 3092291584;
// N_GEN 0950 sbor80.lst:963 OBJECT 0000027024120000 [PROVED]
static const long long W_0783 = 12107898683573;
// N_GEN 0952 sbor80.lst:965 OBJECT 0260142700000265 [PROVED]
static const long long W_0784 = 211862146777269;
// N_GEN 0954 sbor80.lst:967 OBJECT 6013000000000265 [PROVED]
static const long long W_0785 = 634426228736;
// N_GEN 0956 sbor80.lst:969 OBJECT 0011166660000000 [PROVED]
static const long long W_0786 = 690231509943;
// N_GEN 0958 sbor80.lst:971 OBJECT 0012026500201667 [PROVED]
static const long long W_0787 = 1184216690688;
// N_GEN 0960 sbor80.lst:973 OBJECT 0021167064130000 [PROVED]
static const long long W_0788 = 634464030904;
// N_GEN 0962 sbor80.lst:975 OBJECT 0011167100150270 [PROVED]
static const long long W_0789 = 228698419167232;
// N_GEN 0964 sbor80.lst:977 OBJECT 6400000002200000 [PROVED]
static const long long W_0790 = 99505833410561;
// N_GEN 0965 sbor80.lst:979 OBJECT 2650000166500001 [PROVED]
static const long long W_0791 = 222651129758478;
// N_GEN 0967 sbor80.lst:981 OBJECT 6250000137701416 [PROVED]
static const long long W_0792 = 259484744744960;
// N_GEN 0969 sbor80.lst:983 OBJECT 7300000002200000 [PROVED]
static const long long W_0793 = 552960286809;
// N_GEN 0970 sbor80.lst:985 OBJECT 0010027700060131 [PROVED]
static const long long W_0794 = 2199058520064;
// N_GEN 0972 sbor80.lst:987 OBJECT 0040000206414000 [PROVED]
static const long long W_0795 = 116548232577978;
// N_GEN 0974 sbor80.lst:991 OBJECT 3240000000101672 [PROVED]
static const long long W_0796 = 3255369728;
// N_GEN 0976 sbor80.lst:993 OBJECT 0000030202200000 [PROVED]
static const long long W_0797 = 2336562995262;
// N_GEN 0977 sbor80.lst:995 OBJECT 0042000600360076 [PROVED]
static const long long W_0798 = 2199237882784;
// N_GEN 0979 sbor80.lst:997 OBJECT 0040001462571640 [PROVED]
static const long long W_0799 = 213580231901181;
// N_GEN 0981 sbor80.lst:999 OBJECT 6044000566477775 [PROVED]
static const long long W_0800 = 211655989068589;
// N_GEN 0983 sbor80.lst:1001 OBJECT 6010000002601455 [PROVED]
static const long long W_0801 = 2063362724795;
// N_GEN 0985 sbor80.lst:1003 OBJECT 0036015200111673 [PROVED]
static const long long W_0802 = 3036730300;
// N_GEN 0987 sbor80.lst:1005 OBJECT 0000026500151674 [PROVED]
static const long long W_0803 = 2902687917;
// N_GEN 0989 sbor80.lst:1007 OBJECT 0000025500700255 [PROVED]
static const long long W_0804 = 18141954482176;
// N_GEN 0991 sbor80.lst:1009 OBJECT 0410000060120000 [PROVED]
static const long long W_0805 = 634531808045;
// N_GEN 0993 sbor80.lst:1011 OBJECT 0011167502601455 [PROVED]
static const long long W_0806 = 222651136049953;
// N_GEN 0995 sbor80.lst:1013 OBJECT 6250000167701441 [PROVED]
static const long long W_0807 = 257835448549391;
// N_GEN 0997 sbor80.lst:1015 OBJECT 7247777624440017 [PROVED]
static const long long W_0808 = 90435033300992;
// N_GEN 0999 sbor80.lst:1017 OBJECT 2444001402200000 [PROVED]
static const long long W_0809 = 211656020852736;
// N_GEN 1000 sbor80.lst:1019 OBJECT 6010000174000000 [PROVED]
static const long long W_0810 = 222651137098538;
// N_GEN 1002 sbor80.lst:1021 OBJECT 6250000173701452 [PROVED]
static const long long W_0811 = 549768396800;
// N_GEN 1004 sbor80.lst:1023 OBJECT 0010000060000000 [PROVED]
static const long long W_0812 = 565828386989;
// N_GEN 1006 sbor80.lst:1025 OBJECT 0010167600000255 [PROVED]
static const long long W_0813 = 9895604879533;
// N_GEN 1008 sbor80.lst:1028 OBJECT 0220000000700255 [PROVED]
static const long long W_0814 = 2336562925610;
// N_GEN 1009 sbor80.lst:1029 OBJECT 0042000600150052 [PROVED]
static const long long W_0815 = 1046562836544;
// N_GEN 1011 sbor80.lst:1031 OBJECT 0017165400310100 [PROVED]
static const long long W_0816 = 2199259217921;
// N_GEN 1013 sbor80.lst:1033 OBJECT 0040001604100001 [PROVED]
static const long long W_0817 = 248353262703547;
// N_GEN 1015 sbor80.lst:1035 OBJECT 7036010000111673 [PROVED]
static const long long W_0818 = 3221947238;
// N_GEN 1017 sbor80.lst:1037 OBJECT 0000030002601546 [PROVED]
static const long long W_0819 = 211655989101366;
// N_GEN 1019 sbor80.lst:1039 OBJECT 6010000002701466 [PROVED]
static const long long W_0820 = 552977039541;
// N_GEN 1021 sbor80.lst:1041 OBJECT 0010030000000265 [PROVED]
static const long long W_0821 = 552792535129;
// N_GEN 1023 sbor80.lst:1043 OBJECT 0010026500130131 [PROVED]
static const long long W_0822 = 3036718015;
// N_GEN 1025 sbor80.lst:1045 OBJECT 0000026500121677 [PROVED]
static const long long W_0823 = 12658241733568;
// N_GEN 1027 sbor80.lst:1047 OBJECT 0270147200101700 [PROVED]
static const long long W_0824 = 3037265920;
// N_GEN 1029 sbor80.lst:1049 OBJECT 0000026502200000 [PROVED]
static const long long W_0825 = 552792544188;
// N_GEN 1030 sbor80.lst:1051 OBJECT 0010026500151674 [PROVED]
static const long long W_0826 = 2902458531;
// N_GEN 1032 sbor80.lst:1053 OBJECT 0000025500000243 [PROVED]
static const long long W_0827 = 549762368448;
// N_GEN 1034 sbor80.lst:1057 OBJECT 0010000031001700 [PROVED]
static const long long W_0828 = 109967417442273;
// N_GEN 1036 sbor80.lst:1059 OBJECT 3100171066477741 [PROVED]
static const long long W_0829 = 9895604879533;
// N_GEN 1038 sbor80.lst:1062 OBJECT 0220000000700255 [PROVED]
static const long long W_0830 = 18141941899407;
// N_GEN 1039 sbor80.lst:1063 OBJECT 0410000000120217 [PROVED]
static const long long W_0831 = 12109090947085;
// N_GEN 1041 sbor80.lst:1065 OBJECT 0260153604100015 [PROVED]
static const long long W_0832 = 703318393670;
// N_GEN 1043 sbor80.lst:1067 OBJECT 0012170102601506 [PROVED]
static const long long W_0833 = 552658395158;
// N_GEN 1045 sbor80.lst:1069 OBJECT 0010025500360026 [PROVED]
static const long long W_0834 = 1184370840515;
// N_GEN 1047 sbor80.lst:1071 OBJECT 0021170200151703 [PROVED]
static const long long W_0835 = 12465685226;
// N_GEN 1049 sbor80.lst:1073 OBJECT 0000134700641352 [PROVED]
static const long long W_0836 = 13208602083328;
// N_GEN 1051 sbor80.lst:1075 OBJECT 0300153602200000 [PROVED]
static const long long W_0837 = 18141941981284;
// N_GEN 1052 sbor80.lst:1077 OBJECT 0410000000360144 [PROVED]
static const long long W_0838 = 634111656679;
// N_GEN 1054 sbor80.lst:1079 OBJECT 0011164400001347 [PROVED]
static const long long W_0839 = 117098005274630;
// N_GEN 1056 sbor80.lst:1081 OBJECT 3250000100420006 [PROVED]
static const long long W_0840 = 117647727436519;
// N_GEN 1058 sbor80.lst:1083 OBJECT 3257777700121347 [PROVED]
static const long long W_0841 = 12658846760960;
// N_GEN 1060 sbor80.lst:1085 OBJECT 0270153604100000 [PROVED]
static const long long W_0842 = 634532134912;
// N_GEN 1062 sbor80.lst:1087 OBJECT 0011167504000000 [PROVED]
static const long long W_0843 = 552658310075;
// N_GEN 1064 sbor80.lst:1089 OBJECT 0010025500111673 [PROVED]
static const long long W_0844 = 3036798998;
// N_GEN 1066 sbor80.lst:1091 OBJECT 0000026500360026 [PROVED]
static const long long W_0845 = 18485540290560;
// N_GEN 1068 sbor80.lst:1093 OBJECT 0415000004000000 [PROVED]
static const long long W_0846 = 2063060734916;
// N_GEN 1070 sbor80.lst:1095 OBJECT 0036013000111704 [PROVED]
static const long long W_0847 = 690332828502;
// N_GEN 1072 sbor80.lst:1097 OBJECT 0012027302601526 [PROVED]
static const long long W_0848 = 552491221848;
// N_GEN 1074 sbor80.lst:1099 OBJECT 0010024302601530 [PROVED]
static const long long W_0849 = 552658310075;
// N_GEN 1076 sbor80.lst:1101 OBJECT 0010025500111673 [PROVED]
static const long long W_0850 = 690416714584;
// N_GEN 1078 sbor80.lst:1103 OBJECT 0012030002601530 [PROVED]
static const long long W_0851 = 18141948412864;
// N_GEN 1080 sbor80.lst:1105 OBJECT 0410000031001700 [PROVED]
static const long long W_0852 = 13208501420032;
// N_GEN 1082 sbor80.lst:1107 OBJECT 0300153002200000 [PROVED]
static const long long W_0853 = 110517025440600;
// N_GEN 1083 sbor80.lst:1109 OBJECT 3110170002601530 [PROVED]
static const long long W_0854 = 549755814051;
// N_GEN 1085 sbor80.lst:1111 OBJECT 0010000000000243 [PROVED]
static const long long W_0855 = 9895604879554;
// N_GEN 1087 sbor80.lst:1114 OBJECT 0220000000700302 [PROVED]
static const long long W_0856 = 550467064776;
// N_GEN 1088 sbor80.lst:1115 OBJECT 0010005231151710 [PROVED]
static const long long W_0857 = 109967403155650;
// N_GEN 1090 sbor80.lst:1117 OBJECT 3100171000100302 [PROVED]
static const long long W_0858 = 757407416514;
// N_GEN 1092 sbor80.lst:1121 OBJECT 0013013100000302 [PROVED]
static const long long W_0859 = 552658310075;
// N_GEN 1094 sbor80.lst:1123 OBJECT 0010025500111673 [PROVED]
static const long long W_0860 = 690416714597;
// N_GEN 1096 sbor80.lst:1125 OBJECT 0012030002601545 [PROVED]
static const long long W_0861 = 552658317401;
// N_GEN 1098 sbor80.lst:1127 OBJECT 0010025500130131 [PROVED]
static const long long W_0862 = 2902496187;
// N_GEN 1100 sbor80.lst:1129 OBJECT 0000025500111673 [PROVED]
static const long long W_0863 = 703284872035;
// N_GEN 1102 sbor80.lst:1131 OBJECT 0012167702701543 [PROVED]
static const long long W_0864 = 552658310085;
// N_GEN 1104 sbor80.lst:1133 OBJECT 0010025500111705 [PROVED]
static const long long W_0865 = 909459325101;
// N_GEN 1106 sbor80.lst:1135 OBJECT 0015170000000255 [PROVED]
static const long long W_0866 = 245754780484552;
// N_GEN 1108 sbor80.lst:1137 OBJECT 6770147631101710 [PROVED]
static const long long W_0867 = 619180655462;
// N_GEN 1110 sbor80.lst:1139 OBJECT 0011005202601546 [PROVED]
static const long long W_0868 = 2336670143432;
// N_GEN 1112 sbor80.lst:1141 OBJECT 0042001431151710 [PROVED]
static const long long W_0869 = 109967410102273;
// N_GEN 1114 sbor80.lst:1143 OBJECT 3100171032500001 [PROVED]
static const long long W_0870 = 52240190570690;
// N_GEN 1116 sbor80.lst:1145 OBJECT 1370143600100302 [PROVED]
static const long long W_0871 = 634682344351;
// N_GEN 1118 sbor80.lst:1147 OBJECT 0011170601001637 [PROVED]
static const long long W_0872 = 550813094888;
// N_GEN 1120 sbor80.lst:1149 OBJECT 0010007701151750 [PROVED]
static const long long W_0873 = 4414823759969;
// N_GEN 1122 sbor80.lst:1151 OBJECT 0100175000100141 [PROVED]
static const long long W_0874 = 170974058348671;
// N_GEN 1124 sbor80.lst:1153 OBJECT 4670000000700177 [PROVED]
static const long long W_0875 = 171523814522880;
// N_GEN 1126 sbor80.lst:1155 OBJECT 4700000002200000 [PROVED]
static const long long W_0876 = 264449709614017;
// N_GEN 1127 sbor80.lst:1157 OBJECT 7410177700121701 [PROVED]
static const long long W_0877 = 258385246845954;
// N_GEN 1129 sbor80.lst:1159 OBJECT 7260000066476002 [PROVED]
static const long long W_0878 = 549756403712;
// N_GEN 1131 sbor80.lst:1161 OBJECT 0010000002200000 [PROVED]
static const long long W_0879 = 263882805314416;
// N_GEN 1132 sbor80.lst:1163 OBJECT 7400000067701560 [PROVED]
static const long long W_0880 = 565894447104;
// N_GEN 1134 sbor80.lst:1165 OBJECT 0010170174000000 [PROVED]
static const long long W_0881 = 259484744744960;
// N_GEN 1136 sbor80.lst:1167 OBJECT 7300000002200000 [PROVED]
static const long long W_0882 = 552169274369;
// N_GEN 1137 sbor80.lst:1169 OBJECT 0010021766476001 [PROVED]
static const long long W_0883 = 263882805314420;
// N_GEN 1139 sbor80.lst:1171 OBJECT 7400000067701564 [PROVED]
static const long long W_0884 = 259484744744960;
// N_GEN 1141 sbor80.lst:1173 OBJECT 7300000002200000 [PROVED]
static const long long W_0885 = 64321314494464;
// N_GEN 1142 sbor80.lst:1175 OBJECT 1647777106414000 [PROVED]
static const long long W_0886 = 553010631622;
// N_GEN 1144 sbor80.lst:1177 OBJECT 0010030200111706 [PROVED]
static const long long W_0887 = 5100808110080;
// N_GEN 1146 sbor80.lst:1179 OBJECT 0112163766600000 [PROVED]
static const long long W_0888 = 553010631623;
// N_GEN 1148 sbor80.lst:1181 OBJECT 0010030200111707 [PROVED]
static const long long W_0889 = 690449601480;
// N_GEN 1150 sbor80.lst:1183 OBJECT 0012030200151710 [PROVED]
static const long long W_0890 = 3254812672;
// N_GEN 1152 sbor80.lst:1187 OBJECT 0000030200100000 [PROVED]
static const long long W_0891 = 3037265920;
// N_GEN 1154 sbor80.lst:1189 OBJECT 0000026502200000 [PROVED]
static const long long W_0892 = 9895604879554;
// N_GEN 1155 sbor80.lst:1192 OBJECT 0220000000700302 [PROVED]
static const long long W_0893 = 18142160004033;
// N_GEN 1156 sbor80.lst:1193 OBJECT 0410001500121701 [PROVED]
static const long long W_0894 = 12109694141416;
// N_GEN 1158 sbor80.lst:1195 OBJECT 0260160201101750 [PROVED]
static const long long W_0895 = 619499455367;
// N_GEN 1160 sbor80.lst:1197 OBJECT 0011007502701607 [PROVED]
static const long long W_0896 = 13207461232640;
// N_GEN 1162 sbor80.lst:1199 OBJECT 0300143202200000 [PROVED]
static const long long W_0897 = 18141941981284;
// N_GEN 1163 sbor80.lst:1201 OBJECT 0410000000360144 [PROVED]
static const long long W_0898 = 634111697089;
// N_GEN 1165 sbor80.lst:1203 OBJECT 0011164400120301 [PROVED]
static const long long W_0899 = 12109812367360;
// N_GEN 1167 sbor80.lst:1205 OBJECT 0260161104100000 [PROVED]
static const long long W_0900 = 2063262061476;
// N_GEN 1169 sbor80.lst:1207 OBJECT 0036014400111644 [PROVED]
static const long long W_0901 = 415569248256;
// N_GEN 1171 sbor80.lst:1209 OBJECT 0006030166700000 [PROVED]
static const long long W_0902 = 551252852735;
// N_GEN 1173 sbor80.lst:1211 OBJECT 0010013116577777 [PROVED]
static const long long W_0903 = 13209541607424;
// N_GEN 1175 sbor80.lst:1213 OBJECT 0300162602200000 [PROVED]
static const long long W_0904 = 4964579577918;
// N_GEN 1176 sbor80.lst:1215 OBJECT 0110175000110076 [PROVED]
static const long long W_0905 = 12659652067328;
// N_GEN 1178 sbor80.lst:1217 OBJECT 0270161604100000 [PROVED]
static const long long W_0906 = 2063060734916;
// N_GEN 1180 sbor80.lst:1219 OBJECT 0036013000111704 [PROVED]
static const long long W_0907 = 690332861333;
// N_GEN 1182 sbor80.lst:1221 OBJECT 0012027302701625 [PROVED]
static const long long W_0908 = 13209289949184;
// N_GEN 1184 sbor80.lst:1223 OBJECT 0300160702200000 [PROVED]
static const long long W_0909 = 552793244562;
// N_GEN 1185 sbor80.lst:1225 OBJECT 0010026502701622 [PROVED]
static const long long W_0910 = 18141941981272;
// N_GEN 1187 sbor80.lst:1227 OBJECT 0410000000360130 [PROVED]
static const long long W_0911 = 634648527029;
// N_GEN 1189 sbor80.lst:1229 OBJECT 0011170400000265 [PROVED]
static const long long W_0912 = 13209524830208;
// N_GEN 1191 sbor80.lst:1231 OBJECT 0300162502200000 [PROVED]
static const long long W_0913 = 18141941981272;
// N_GEN 1192 sbor80.lst:1233 OBJECT 0410000000360130 [PROVED]
static const long long W_0914 = 634648567989;
// N_GEN 1194 sbor80.lst:1235 OBJECT 0011170400120265 [PROVED]
static const long long W_0915 = 241342802886656;
// N_GEN 1196 sbor80.lst:1237 OBJECT 6670000002200000 [PROVED]
static const long long W_0916 = 29154238038942;
// N_GEN 1197 sbor80.lst:1239 OBJECT 0650200000101636 [PROVED]
static const long long W_0917 = 759169024194;
// N_GEN 1199 sbor80.lst:1241 OBJECT 0013030200000302 [PROVED]
static const long long W_0918 = 634682385311;
// N_GEN 1201 sbor80.lst:1243 OBJECT 0011170601121637 [PROVED]
static const long long W_0919 = 240793046778856;
// N_GEN 1203 sbor80.lst:1245 OBJECT 6660000001101750 [PROVED]
static const long long W_0920 = 619516232605;
// N_GEN 1205 sbor80.lst:1247 OBJECT 0011007602701635 [PROVED]
static const long long W_0921 = 552993947662;
// N_GEN 1207 sbor80.lst:1251 OBJECT 0010030100400016 [PROVED]
static const long long W_0922 = 258385230726080;
// N_GEN 1209 sbor80.lst:1253 OBJECT 7257777771101700 [PROVED]
static const long long W_0923 = 22728981282816;
// N_GEN 1211 sbor80.lst:1255 OBJECT 0512600066600000 [PROVED]
static const long long W_0924 = 69833986932736;
// N_GEN 1213 sbor80.lst:1257 OBJECT 1770157577000000 [PROVED]
static const long long W_0925 = 1073741825;
// N_GEN 1215 sbor80.lst:1259 OBJECT 0000010000000001 [PROVED]
static const long long W_0926 = 167936;
// N_GEN 1216 sbor80.lst:1260 OBJECT 0000000000510000 [PROVED]
static const long long W_0927 = 65535;
// N_GEN 1217 sbor80.lst:1261 OBJECT 0000000000177777 [PROVED]
static const long long W_0928 = 33285996544;
// N_GEN 1218 sbor80.lst:1262 OBJECT 0000370000000000 [PROVED]
static const long long W_0929 = 1073741824;
// N_GEN 1219 sbor80.lst:1263 OBJECT 0000010000000000 [PROVED]
static const long long W_0930 = 1073741827;
// N_GEN 1220 sbor80.lst:1264 OBJECT 0000010000000003 [PROVED]
static const long long W_0931 = 7;
// N_GEN 1221 sbor80.lst:1265 OBJECT 0000000000000007 [PROVED]
static const long long W_0932 = 17412;
// N_GEN 1222 sbor80.lst:1266 OBJECT 0000000000042004 [PROVED]
static const long long W_0933 = 1008;
// N_GEN 1223 sbor80.lst:1267 OBJECT 0000000000001760 [PROVED]
static const long long W_0934 = 31;
// N_GEN 1224 sbor80.lst:1268 OBJECT 0000000000000037 [PROVED]
static const long long W_0935 = 16711680;
// N_GEN 1225 sbor80.lst:1269 OBJECT 0000000077600000 [PROVED]
static const long long W_0936 = 150220776144896;
// N_GEN 1226 sbor80.lst:1270 OBJECT 4212000000000000 [PROVED]
static const long long W_0937 = 143486267424768;
// N_GEN 1227 sbor80.lst:1271 OBJECT 4050000000000000 [PROVED]
static const long long W_0938 = 16492674416640;
// N_GEN 1228 sbor80.lst:1272 OBJECT 0360000000000000 [PROVED]
static const long long W_0939 = 6;
// N_GEN 1229 sbor80.lst:1273 OBJECT 0000000000000006 [PROVED]
static const long long W_0940 = 5;
// N_GEN 1230 sbor80.lst:1274 OBJECT 0000000000000005 [PROVED]
static const long long W_0941 = 16557351571215;
// N_GEN 1231 sbor80.lst:1275 OBJECT 0360741703607417 [PROVED]
static const long long W_0942 = 16557351571200;
// N_GEN 1232 sbor80.lst:1276 OBJECT 0360741703607400 [PROVED]
static const long long W_0943 = 7726764066567;
// N_GEN 1233 sbor80.lst:1277 OBJECT 0160340701603407 [PROVED]
static const long long W_0944 = 983040;
// N_GEN 1234 sbor80.lst:1278 OBJECT 0000000003600000 [PROVED]
static const long long W_0945 = 15728640;
// N_GEN 1235 sbor80.lst:1279 OBJECT 0000000074000000 [PROVED]
static const long long W_0946 = 3362959462144;
// N_GEN 1236 sbor80.lst:1280 OBJECT 0060740000207400 [PROVED]
static const long long W_0947 = 154790621347840;
// N_GEN 1237 sbor80.lst:1281 OBJECT 4314400000000000 [PROVED]
static const long long W_0948 = 211106232532992;
// N_GEN 1238 sbor80.lst:1282 OBJECT 6000000000000000 [PROVED]
static const long long W_0949 = 33290060783;
// N_GEN 1239 sbor80.lst:1283 OBJECT 0000370017401757 [PROVED]
static const long long W_0950 = 70335454116880;
// N_GEN 1240 sbor80.lst:1284 OBJECT 1777407760376020 [PROVED]
static const long long W_0951 = 2197982941153;
// N_GEN 1241 sbor80.lst:1285 OBJECT 0037770177407741 [PROVED]
static const long long W_0952 = 70368744177663;
// N_GEN 1242 sbor80.lst:1286 OBJECT 1777777777777777 [PROVED]
static const long long W_0953 = 6442582653;
// N_GEN 1243 sbor80.lst:1287 OBJECT 0000060000401175 [PROVED]
static const long long W_0954 = 63;
// N_GEN 1244 sbor80.lst:1288 OBJECT 0000000000000077 [PROVED]
static const long long W_0955 = 556198400000;
// N_GEN 1245 sbor80.lst:1289 OBJECT 0010060000410000 [PROVED]
static const long long W_0956 = 4398046511103;
// N_GEN 1246 sbor80.lst:1290 OBJECT 0077777777777777 [PROVED]
static const long long W_0957 = 556198400024;
// N_GEN 1247 sbor80.lst:1291 OBJECT 0010060000410030 [PROVED]
static const long long W_0958 = 56;
// N_GEN 1248 sbor80.lst:1292 OBJECT 0000000000000070 [PROVED]
static const long long W_0959 = 24;
// N_GEN 1249 sbor80.lst:1293 OBJECT 0000000000000030 [PROVED]
static const long long W_0960 = 54091525602615;
// N_GEN 1250 sbor80.lst:1294 OBJECT 1423105212636467 [PROVED]
static const long long W_0961 = 1799;
// N_GEN 1251 sbor80.lst:1295 OBJECT 0000000000003407 [PROVED]
static const long long W_0962 = 16557351567360;
// N_GEN 1252 sbor80.lst:1296 OBJECT 0360741703600000 [PROVED]
static const long long W_0963 = 2047;
// N_GEN 1253 sbor80.lst:1297 OBJECT 0000000000003777 [PROVED]
static const long long W_0964 = 281474976710592;
// N_GEN 1254 sbor80.lst:1298 OBJECT 7777777777777700 [PROVED]
static const long long W_0965 = 1023;
// N_GEN 1255 sbor80.lst:1299 OBJECT 0000000000001777 [PROVED]
static const long long W_0966 = 67645734912;
// N_GEN 1256 sbor80.lst:1300 OBJECT 0000770000000000 [PROVED]
static const long long W_0967 = 6442450944;
// N_GEN 1257 sbor80.lst:1301 OBJECT 0000060000000000 [PROVED]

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
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, ">^")) return 0x9e;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "×")) return 0x14;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "≠^")) return 0x9c;
    if (!strcmp(tok, "⊃^")) return 0xd2;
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
    // --- WORD 0000 @ 000001 ---
// GENERATED/FROM-LST sbor80.lst:19 N_GEN 0030 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST sbor80.lst:20 N_GEN 0031 КОМАНДА 01 24 77777  УИА   -1(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000306477777
    emit_word(W_0000, f);
    // --- WORD 0001 @ 000002 ---
// GENERATED/FROM-LST sbor80.lst:21 N_GEN 0032 КОМАНДА 00 010 7772  СЧ    ’7772’
// GENERATED/FROM-LST sbor80.lst:22 N_GEN 0033 КОМАНДА 00 000 0231  ЗП    ЧТГП
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010777200000231
    emit_word(W_0001, f);
    // --- WORD 0002 @ 000003 ---
// GENERATED/FROM-LST sbor80.lst:23 N_GEN 0034 КОМАНДА 00 012 0062  НТЖ   Е40
// GENERATED/FROM-LST sbor80.lst:24 N_GEN 0035 КОМАНДА 00 013 1636  СЛЦ   D01633
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012006200131636
    // TEXT _ А^ Т _ У^ >^
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 000004 ---
// GENERATED/FROM-LST sbor80.lst:25 N_GEN 0036 КОМАНДА 00 000 0233  ЗП    ЗАПГП1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000023302200000
    // TEXT _ _ ’^ 9 _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: G00005 ===
    // --- WORD 0004 @ 000005 ---
// GENERATED/FROM-LST sbor80.lst:27 N_GEN 0037 КОМАНДА 00 010 0231 G00005 СЧ
// ЧТГП
// GENERATED/FROM-LST sbor80.lst:28 N_GEN 0038 КОМАНДА 00 013 1636  СЛЦ   D01633
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010023100131636
    // TEXT _ 0^ *^ _ У^ >^
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 000006 ---
// GENERATED/FROM-LST sbor80.lst:29 N_GEN 0039 КОМАНДА 00 000 0231  ЗП    ЧТГП
// GENERATED/FROM-LST sbor80.lst:30 N_GEN 0040 КОМАНДА 00 070 0231  Э70   ЧТГП
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000023100700231
    // TEXT _ _ *^ 3 0^ *^
    emit_text_word(TEXT_03, f);
    // --- WORD 0006 @ 000007 ---
// GENERATED/FROM-LST sbor80.lst:31 N_GEN 0041 КОМАНДА 01 37 00005 ЦИКЛ
// G00005(М1)
// GENERATED/FROM-LST sbor80.lst:32 N_GEN 0042 КОМАНДА 00 010 1637  СЧ    D01634
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770000500101637
    // TEXT : 0^ 5 _ 3^ :^
    emit_text_word(TEXT_04, f);
    // --- WORD 0007 @ 000010 ---
// GENERATED/FROM-LST sbor80.lst:34 N_GEN 0043 КОМАНДА 00 050 0105  Э50   ’105’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500105
    // TEXT 9 _ _ 2 0^ N
    emit_text_word(TEXT_05, f);
    // --- WORD 0008 @ 000011 ---
// GENERATED/FROM-LST sbor80.lst:35 N_GEN 0044 КОМАНДА 00 011 1640  И     D01635
// GENERATED/FROM-LST sbor80.lst:36 N_GEN 0045 КОМАНДА 00 000 0230  ЗП    БАЗА
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011164000000230
    // TEXT _ )^ А^ _ _ ]^
    emit_text_word(TEXT_06, f);
    // --- WORD 0009 @ 000012 ---
// GENERATED/FROM-LST sbor80.lst:38 N_GEN 0046 КОМАНДА 11 31 0000 ПВ ПОДГОТ(М11)
// GENERATED/N2 R: +НАКЗАД/ПОДГОТ=002461 +extra 00000
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000047102461
    // TEXT 9 _ _ ≠^ 5^ С
    emit_text_word(TEXT_07, f);
    // --- WORD 0010 @ 000013 ---
// GENERATED/FROM-LST sbor80.lst:40 N_GEN 0047 КОМАНДА 11 31 01172 ПВ
// G01171(М11)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047101172
    emit_word(W_0010, f);
    // --- WORD 0011 @ 000014 ---
// GENERATED/FROM-LST sbor80.lst:42 N_GEN 0048 КОМАНДА 11 31 0000 ПВ ПЕРЗАД(М11)
// GENERATED/N2 R: +НАКЗАД/ПЕРЗАД=002722 +extra 00000
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000047102722
    // TEXT 9 _ _ ≠^ 5^ ⊃^
    emit_text_word(TEXT_08, f);
    // --- WORD 0012 @ 000015 ---
// GENERATED/FROM-LST sbor80.lst:44 N_GEN 0049 КОМАНДА 11 31 0000 ПВ ВЫДИНТ(М11)
// GENERATED/N2 R: +НАКЗАД/ВЫДИНТ=003576 +extra 00000
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000047103576
    emit_word(W_0012, f);
    // --- WORD 0013 @ 000016 ---
// GENERATED/FROM-LST sbor80.lst:46 N_GEN 0050 КОМАНДА 11 31 01432 ПВ
// ПЕРУСТ(М11)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047101432
    // TEXT 9 _ _ ≠^ 3^ ‘
    emit_text_word(TEXT_09, f);
    // --- WORD 0014 @ 000017 ---
// GENERATED/FROM-LST sbor80.lst:48 N_GEN 0051 КОМАНДА 11 31 00024 ПВ
// G00025(М11)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047100024
    // TEXT 9 _ _ ≠^ 0^ ×
    emit_text_word(TEXT_10, f);
    // --- WORD 0015 @ 000020 ---
// GENERATED/FROM-LST sbor80.lst:50 N_GEN 0052 КОМАНДА 11 31 00024 ПВ
// G00025(М11)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047100024
    // TEXT 9 _ _ ≠^ 0^ ×
    emit_text_word(TEXT_11, f);
    // --- WORD 0016 @ 000021 ---
// GENERATED/FROM-LST sbor80.lst:52 N_GEN 0053 КОМАНДА 11 31 00037 ПВ
// G00040(М11)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047100037
    // TEXT 9 _ _ ≠^ 0^ :
    emit_text_word(TEXT_12, f);
    // --- WORD 0017 @ 000022 ---
// GENERATED/FROM-LST sbor80.lst:54 N_GEN 0054 КОМАНДА 11 31 00036 G00023 ПВ
// G00037(М11)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047100036
    // TEXT 9 _ _ ≠^ 0^ >
    emit_text_word(TEXT_13, f);
    // --- WORD 0018 @ 000023 ---
// GENERATED/FROM-LST sbor80.lst:56 N_GEN 0055 КОМАНДА 00 074 0000  СТОП   Э74
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    // TEXT 9 _ _ 3 F^ _
    emit_text_word(TEXT_14, f);
    // === SECTION: G00025 ===
    // --- WORD 0019 @ 000024 ---
// GENERATED/FROM-LST sbor80.lst:57 N_GEN 0056 КОМАНДА 00 010 0232 G00025 СЧ
// ПАМЯТЬ
// GENERATED/FROM-LST sbor80.lst:58 N_GEN 0057 КОМАНДА 00 27 00034  ПЕ    G00035
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010023202700034
    // TEXT _ 0^ ‘^ - 0^ ≠
    emit_text_word(TEXT_15, f);
    // --- WORD 0020 @ 000025 ---
// GENERATED/FROM-LST sbor80.lst:59 N_GEN 0058 КОМАНДА 00 010 0231  СЧ    ЧТГП
// GENERATED/FROM-LST sbor80.lst:60 N_GEN 0059 КОМАНДА 00 011 1641  И     D01636
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010023100111641
    emit_word(W_0020, f);
    // --- WORD 0021 @ 000026 ---
// GENERATED/FROM-LST sbor80.lst:61 N_GEN 0060 КОМАНДА 00 012 0231  НТЖ   ЧТГП
// GENERATED/FROM-LST sbor80.lst:62 N_GEN 0061 КОМАНДА 00 015 1642  ИЛИ   D01637
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012023100151642
    emit_word(W_0021, f);
    // --- WORD 0022 @ 000027 ---
// GENERATED/FROM-LST sbor80.lst:63 N_GEN 0062 КОМАНДА 00 013 0131  СЛЦ   Е1
// GENERATED/FROM-LST sbor80.lst:64 N_GEN 0063 КОМАНДА 00 000 0231  ЗП    ЧТГП
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013013100000231
    emit_word(W_0022, f);
    // --- WORD 0023 @ 000030 ---
// GENERATED/FROM-LST sbor80.lst:66 N_GEN 0064 КОМАНДА 00 070 0231  Э70   ЧТГП
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000700231
    emit_word(W_0023, f);
    // --- WORD 0024 @ 000031 ---
// GENERATED/FROM-LST sbor80.lst:67 N_GEN 0065 КОМАНДА 00 010 0231  СЧ    ЧТГП
// GENERATED/FROM-LST sbor80.lst:68 N_GEN 0066 КОМАНДА 00 013 0131  СЛЦ   Е1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010023100130131
    emit_word(W_0024, f);
    // --- WORD 0025 @ 000032 ---
// GENERATED/FROM-LST sbor80.lst:69 N_GEN 0067 КОМАНДА 00 000 0231  ЗП    ЧТГП
// GENERATED/FROM-LST sbor80.lst:70 N_GEN 0068 КОМАНДА 00 010 0131  СЧ    Е1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000023100100131
    emit_word(W_0025, f);
    // --- WORD 0026 @ 000033 ---
// GENERATED/FROM-LST sbor80.lst:71 N_GEN 0069 КОМАНДА 00 000 0232  ЗП    ПАМЯТЬ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000023202200000
    emit_word(W_0026, f);
    // === SECTION: G00035 ===
    // --- WORD 0027 @ 000034 ---
// GENERATED/FROM-LST sbor80.lst:73 N_GEN 0070 КОМАНДА 00 110 1750 G00035 СЧ
// ’71750’
// GENERATED/FROM-LST sbor80.lst:74 N_GEN 0071 КОМАНДА 00 011 0076  И     Е28
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175000110076
    emit_word(W_0027, f);
    // --- WORD 0028 @ 000035 ---
// GENERATED/FROM-LST sbor80.lst:75 N_GEN 0072 КОМАНДА 00 27  0000  ПЕ    ВЫДСМ
// GENERATED/FROM-LST sbor80.lst:76 N_GEN 0073 КОМАНДА 00 30  0000  ПБ    НАК
// GENERATED/N2 L: +НАКОПЛ/ВЫДСМ=003007 +extra 00000
// GENERATED/N2 R: +НАКОПЛ/НАК=002176 +extra 00000
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270300703002176
    emit_word(W_0028, f);
    // === SECTION: G00037 ===
    // --- WORD 0029 @ 000036 ---
// GENERATED/FROM-LST sbor80.lst:77 N_GEN 0074 КОМАНДА 00 010 0141 G00037 СЧ
// ВХОД2
// GENERATED/FROM-LST sbor80.lst:78 N_GEN 0075 КОМАНДА 00 27 00023  ПЕ    СТОП
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014102700023
    emit_word(W_0029, f);
    // === SECTION: G00040 ===
    // --- WORD 0030 @ 000037 ---
// GENERATED/FROM-LST sbor80.lst:81 N_GEN 0076 КОМАНДА 00 010 0232 G00040 СЧ
// ПАМЯТЬ
// GENERATED/FROM-LST sbor80.lst:82 N_GEN 0077 КОМАНДА 00 27 00050  ПЕ    G00051
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010023202700050
    emit_word(W_0030, f);
    // --- WORD 0031 @ 000040 ---
// GENERATED/FROM-LST sbor80.lst:83 N_GEN 0078 КОМАНДА 00 010 0131  СЧ    Е1
// GENERATED/FROM-LST sbor80.lst:84 N_GEN 0079 КОМАНДА 00 000 0232  ЗП    ПАМЯТЬ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010013100000232
    emit_word(W_0031, f);
    // --- WORD 0032 @ 000041 ---
// GENERATED/FROM-LST sbor80.lst:85 N_GEN 0080 КОМАНДА 01 24 77777  УИА   -1(М1)
// GENERATED/FROM-LST sbor80.lst:86 N_GEN 0081 КОМАНДА 00 010 0233  СЧ    ЗАПГП1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647777700100233
    emit_word(W_0032, f);
    // --- WORD 0033 @ 000042 ---
// GENERATED/FROM-LST sbor80.lst:87 N_GEN 0082 КОМАНДА 00 011 1641  И     D01636
// GENERATED/FROM-LST sbor80.lst:88 N_GEN 0083 КОМАНДА 00 012 0233  НТЖ   ЗАПГП1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011164100120233
    emit_word(W_0033, f);
    // --- WORD 0034 @ 000043 ---
// GENERATED/FROM-LST sbor80.lst:89 N_GEN 0084 КОМАНДА 00 012 0062  НТЖ   Е40
// GENERATED/FROM-LST sbor80.lst:90 N_GEN 0085 КОМАНДА 00 013 1643  СЛЦ   D01640
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012006200131643
    emit_word(W_0034, f);
    // --- WORD 0035 @ 000044 ---
// GENERATED/FROM-LST sbor80.lst:91 N_GEN 0086 КОМАНДА 00 000 0231  ЗП    ЧТГП
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000023102200000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 000045 ---
// GENERATED/FROM-LST sbor80.lst:94 N_GEN 0087 КОМАНДА 00 070 0231 G00046 Э70
// ЧТГП
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000700231
    emit_word(W_0036, f);
    // --- WORD 0037 @ 000046 ---
// GENERATED/FROM-LST sbor80.lst:95 N_GEN 0088 КОМАНДА 00 010 0231  СЧ    ЧТГП
// GENERATED/FROM-LST sbor80.lst:96 N_GEN 0089 КОМАНДА 00 013 1636  СЛЦ   D01633
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010023100131636
    emit_word(W_0037, f);
    // --- WORD 0038 @ 000047 ---
// GENERATED/FROM-LST sbor80.lst:97 N_GEN 0090 КОМАНДА 00 000 0231  ЗП    ЧТГП
// GENERATED/FROM-LST sbor80.lst:98 N_GEN 0091 КОМАНДА 01 37 00045 ЦИКЛ
// G00046(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000023107700045
    emit_word(W_0038, f);
    // === SECTION: G00051 ===
    // --- WORD 0039 @ 000050 ---
// GENERATED/FROM-LST sbor80.lst:99 N_GEN 0092 КОМАНДА 00 110 1750 G00051 СЧ
// ’71750’
// GENERATED/FROM-LST sbor80.lst:100 N_GEN 0093 КОМАНДА 00 011 0074  И     Е30
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175000110074
    emit_word(W_0039, f);
    // --- WORD 0040 @ 000051 ---
// GENERATED/FROM-LST sbor80.lst:101 N_GEN 0094 КОМАНДА 00 27  0000  ПЕ    ВЫДМ
// GENERATED/FROM-LST sbor80.lst:102 N_GEN 0095 КОМАНДА 00 30  0000  ПБ    ВЫДУС
// GENERATED/N2 L: +ВЫДАЧ1/ВЫДМ=004475 +extra 00000
// GENERATED/N2 R: +ВЫДАЧ1/ВЫДУС=002176 +extra 00000
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270447503002176
    emit_word(W_0040, f);
    // --- WORD 0041 @ 000052 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 000053 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 000054 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 1000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 000055 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0400000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 000056 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0200000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 000057 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0100000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 000060 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0040000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 000061 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0020000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 000062 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0010000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 000063 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0004000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 000064 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0002000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 000065 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0001000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 000066 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000400000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 000067 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000200000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 000070 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000100000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 000071 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000040000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 000072 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000020000000000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 000073 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000010000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 000074 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000004000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 000075 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000002000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 000076 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000001000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 000077 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000400000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 000100 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000200000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 000101 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000100000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 000102 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000040000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 000103 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000020000000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 000104 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000010000000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 000105 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000004000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 000106 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000002000000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 000107 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000001000000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 000110 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000400000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 000111 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000200000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 000112 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000100000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 000113 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000040000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 000114 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000020000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 000115 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000010000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 000116 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000004000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 000117 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000002000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 000120 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000001000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 000121 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000400
    emit_word(W_0080, f);
    // --- WORD 0081 @ 000122 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000200
    emit_word(W_0081, f);
    // --- WORD 0082 @ 000123 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000100
    emit_word(W_0082, f);
    // --- WORD 0083 @ 000124 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000040
    emit_word(W_0083, f);
    // --- WORD 0084 @ 000125 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000020
    emit_word(W_0084, f);
    // --- WORD 0085 @ 000126 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000010
    emit_word(W_0085, f);
    // --- WORD 0086 @ 000127 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000004
    emit_word(W_0086, f);
    // --- WORD 0087 @ 000130 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000002
    emit_word(W_0087, f);
    // --- WORD 0088 @ 000131 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000001
    emit_word(W_0088, f);
    // === SECTION: ЧТБАЗ ===
    // --- WORD 0089 @ 000132 ---
// GENERATED/FROM-LST sbor80.lst:104 N_GEN 0193 КОМАНДА 0000000000 000000 ЧТБАЗ
// КОНД В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0089, f);
    // === SECTION: ЗПБАЗ ===
    // --- WORD 0090 @ 000133 ---
// GENERATED/FROM-LST sbor80.lst:105 N_GEN 0194 КОМАНДА 0000000000 000000 ЗПБАЗ
// КОНД В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // === SECTION: СМ ===
    // --- WORD 0091 @ 000134 ---
// GENERATED/FROM-LST sbor80.lst:106 N_GEN 0195 КОМАНДА 0000000000 000000 СМ
// КОНД В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0091, f);
    // === SECTION: ЧТБАЗ1 ===
    // --- WORD 0092 @ 000135 ---
// GENERATED/FROM-LST sbor80.lst:107 N_GEN 0196 КОМАНДА 0010100000 510077 ЧТБАЗ1
// КОНД В’0010100000510077’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010100000510077
    emit_word(W_0092, f);
    // === SECTION: ЗПБАЗ2 ===
    // --- WORD 0093 @ 000136 ---
// GENERATED/FROM-LST sbor80.lst:108 N_GEN 0197 КОМАНДА 0000370000 510076 ЗПБАЗ2
// КОНД В’0000370000510076’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000510076
    emit_word(W_0093, f);
    // === SECTION: RК ===
    // --- WORD 0094 @ 000137 ---
// GENERATED/FROM-LST sbor80.lst:109 N_GEN 0198 КОМАНДА 0000000000 000000 RК
// КОНД В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // === SECTION: R ===
    // --- WORD 0095 @ 000140 ---
// GENERATED/FROM-LST sbor80.lst:110 N_GEN 0199 КОМАНДА 4000000000 000012 R КОНД
// В’4000000000000012’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000012
    emit_word(W_0095, f);
    // === SECTION: ВХОД2 ===
    // --- WORD 0096 @ 000141 ---
// GENERATED/FROM-LST sbor80.lst:111 N_GEN 0200 КОМАНДА 0000000000 000000 ВХОД2
// КОНД В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // === SECTION: НОМДИС ===
    // --- WORD 0097 @ 000142 ---
// GENERATED/FROM-LST sbor80.lst:112 N_GEN 0201 КОМАНДА 4177000000 000000 НОМДИС
// КОНД В’4177000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4177000000000000
    emit_word(W_0097, f);
    // === SECTION: СИСПАР ===
    // --- WORD 0098 @ 000143 ---
// GENERATED/FROM-LST sbor80.lst:113 N_GEN 0202 КОМАНДА 0000000000 000000 СИСПАР
// КОНД В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // === SECTION: СТВЕNS ===
    // --- WORD 0099 @ 000144 ---
// GENERATED/FROM-LST sbor80.lst:114 N_GEN 0203 КОМАНДА 0000000000 000000 СТВЕNS
// КОНД В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // === SECTION: ЧТ91 ===
    // --- WORD 0100 @ 000145 ---
// GENERATED/FROM-LST sbor80.lst:115 N_GEN 0204 КОМАНДА 0010000000 400000 ЧТ91
// КОНД В’0010000000400000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000400000
    emit_word(W_0100, f);
    // === SECTION: Е48П25 ===
    // --- WORD 0101 @ 000146 ---
// GENERATED/FROM-LST sbor80.lst:116 N_GEN 0205 КОМАНДА 7777777700 000000 Е48П25
// КОНД В’7777777700000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700000000
    emit_word(W_0101, f);
    // === SECTION: Е45П31 ===
    // --- WORD 0102 @ 000147 ---
// GENERATED/FROM-LST sbor80.lst:117 N_GEN 0206 КОМАНДА 0777770000 000000 Е45П31
// КОНД В’0777770000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0777770000000000
    emit_word(W_0102, f);
    // === SECTION: Е44П33 ===
    // --- WORD 0103 @ 000150 ---
// GENERATED/FROM-LST sbor80.lst:118 N_GEN 0207 КОМАНДА 0377740000 000000 Е44П33
// КОНД В’0377740000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0377740000000000
    emit_word(W_0103, f);
    // === SECTION: Е32П17 ===
    // --- WORD 0104 @ 000151 ---
// GENERATED/FROM-LST sbor80.lst:119 N_GEN 0208 КОМАНДА 0000037777 600000 Е32П17
// КОНД В’0000037777600000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777600000
    emit_word(W_0104, f);
    // === SECTION: Е30П16 ===
    // --- WORD 0105 @ 000152 ---
// GENERATED/FROM-LST sbor80.lst:120 N_GEN 0209 КОМАНДА 0000007777 700000 Е30П16
// КОНД В’0000007777700000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000007777700000
    emit_word(W_0105, f);
    // === SECTION: Е48П11 ===
    // --- WORD 0106 @ 000153 ---
// GENERATED/FROM-LST sbor80.lst:121 N_GEN 0210 КОМАНДА 7777777777 776000 Е48П11
// КОНД В’7777777777776000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777776000
    emit_word(W_0106, f);
    // === SECTION: Е40П25 ===
    // --- WORD 0107 @ 000154 ---
// GENERATED/FROM-LST sbor80.lst:122 N_GEN 0211 КОМАНДА 0017777700 000000 Е40П25
// КОНД В’0017777700000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017777700000000
    emit_word(W_0107, f);
    // === SECTION: Е47П1 ===
    // --- WORD 0108 @ 000155 ---
// GENERATED/FROM-LST sbor80.lst:123 N_GEN 0212 КОМАНДА 3777777777 777777 Е47П1
// КОНД В’3777777777777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3777777777777777
    emit_word(W_0108, f);
    // === SECTION: Е44П1 ===
    // --- WORD 0109 @ 000156 ---
// GENERATED/FROM-LST sbor80.lst:124 N_GEN 0213 КОМАНДА 0377777777 777777 Е44П1
// КОНД В’0377777777777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0377777777777777
    emit_word(W_0109, f);
    // === SECTION: Е40П1 ===
    // --- WORD 0110 @ 000157 ---
// GENERATED/FROM-LST sbor80.lst:125 N_GEN 0214 КОМАНДА 0017777777 777777 Е40П1
// КОНД В’0017777777777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017777777777777
    emit_word(W_0110, f);
    // === SECTION: Е32П1 ===
    // --- WORD 0111 @ 000160 ---
// GENERATED/FROM-LST sbor80.lst:126 N_GEN 0215 КОМАНДА 0000037777 777777 Е32П1
// КОНД В’0000037777777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777777777
    emit_word(W_0111, f);
    // === SECTION: Е30П1 ===
    // --- WORD 0112 @ 000161 ---
// GENERATED/FROM-LST sbor80.lst:127 N_GEN 0216 КОМАНДА 0000007777 777777 Е30П1
// КОНД В’0000007777777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000007777777777
    emit_word(W_0112, f);
    // === SECTION: Е24П1 ===
    // --- WORD 0113 @ 000162 ---
// GENERATED/FROM-LST sbor80.lst:128 N_GEN 0217 КОМАНДА 0000000077 777777 Е24П1
// КОНД В’0000000077777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777777
    emit_word(W_0113, f);
    // === SECTION: Е21П1 ===
    // --- WORD 0114 @ 000163 ---
// GENERATED/FROM-LST sbor80.lst:129 N_GEN 0218 КОМАНДА 0000000007 777777 Е21П1
// КОНД В’0000000007777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000007777777
    emit_word(W_0114, f);
    // === SECTION: Е16П1 ===
    // --- WORD 0115 @ 000164 ---
// GENERATED/FROM-LST sbor80.lst:130 N_GEN 0219 КОМАНДА 0000000000 177777 Е16П1
// КОНД В’0000000000177777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0115, f);
    // === SECTION: Е15П1 ===
    // --- WORD 0116 @ 000165 ---
// GENERATED/FROM-LST sbor80.lst:131 N_GEN 0220 КОМАНДА 0000000000 077777 Е15П1
// КОНД В’0000000000077777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0116, f);
    // === SECTION: С640 ===
    // --- WORD 0117 @ 000166 ---
// GENERATED/FROM-LST sbor80.lst:132 N_GEN 0221 КОМАНДА 6400000000 000000 С640
// КОНД В’6400000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6400000000000000
    emit_word(W_0117, f);
    // === SECTION: С641 ===
    // --- WORD 0118 @ 000167 ---
// GENERATED/FROM-LST sbor80.lst:133 N_GEN 0222 КОМАНДА 6410000000 000000 С641
// КОНД В’6410000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6410000000000000
    emit_word(W_0118, f);
    // === SECTION: ВЫДАЧА ===
    // --- WORD 0119 @ 000170 ---
// GENERATED/FROM-LST sbor80.lst:134 N_GEN 0223 КОМАНДА 0420000004 000010 ВЫДАЧА
// КОНД В’0420000004000010’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0420000004000010
    emit_word(W_0119, f);
    // --- WORD 0120 @ 000171 ---
// GENERATED/FROM-LST sbor80.lst:135 N_GEN 0224 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000000000000
    emit_word(W_0120, f);
    // === SECTION: ОБМТ2 ===
    // --- WORD 0121 @ 000172 ---
// GENERATED/FROM-LST sbor80.lst:136 N_GEN 0225 КОМАНДА 1034000010 000010 ОБМТ2
// КОНД В’1034000010000010’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1034000010000010
    emit_word(W_0121, f);
    // --- WORD 0122 @ 000173 ---
// GENERATED/FROM-LST sbor80.lst:137 N_GEN 0226 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000000000000
    emit_word(W_0122, f);
    // === SECTION: ПОКАЗП ===
    // --- WORD 0123 @ 000174 ---
// GENERATED/FROM-LST sbor80.lst:138 N_GEN 0227 КОМАНДА 1420000014 000300 ПОКАЗП
// КОНД В’1420000014000300’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1420000014000300
    emit_word(W_0123, f);
    // --- WORD 0124 @ 000175 ---
// GENERATED/FROM-LST sbor80.lst:139 N_GEN 0228 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000000000000
    emit_word(W_0124, f);
    // === SECTION: ЧКАТ91 ===
    // --- WORD 0125 @ 000176 ---
// GENERATED/FROM-LST sbor80.lst:140 N_GEN 0229 КОМАНДА 0010340000 400020 ЧКАТ91
// КОНД В’0010340000400020’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010340000400020
    emit_word(W_0125, f);
    // === SECTION: ЗКАТ91 ===
    // --- WORD 0126 @ 000177 ---
// GENERATED/FROM-LST sbor80.lst:141 N_GEN 0230 КОМАНДА 0000340000 400020 ЗКАТ91
// КОНД В’0000340000400020’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340000400020
    emit_word(W_0126, f);
    // === SECTION: ВОЛОДЯ ===
    // --- WORD 0127 @ 000200 ---
// GENERATED/FROM-LST sbor80.lst:142 N_GEN 0231 КОМАНДА 1042705313 422076 ВОЛОДЯ
// КОНД П’ВОЛОДЯ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042705313422076
    emit_word(W_0127, f);
    // === SECTION: ДВРЕМЯ ===
    // --- WORD 0128 @ 000201 ---
// GENERATED/FROM-LST sbor80.lst:143 N_GEN 0232 КОМАНДА 5010624000 000000 ДВРЕМЯ
// КОНД В’5010624000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5010624000000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 000202 ---
// GENERATED/FROM-LST sbor80.lst:146 N_GEN 0233 КОМАНДА 4616040000 000000 КОНД
// В’4616040000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4616040000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 000203 ---
// GENERATED/FROM-LST sbor80.lst:147 N_GEN 0234 КОМАНДА 4511300000 000000 КОНД
// В’4511300000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4511300000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 000204 ---
// GENERATED/FROM-LST sbor80.lst:148 N_GEN 0235 КОМАНДА 4317000000 000000 КОНД
// В’4317000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4317000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 000205 ---
// GENERATED/FROM-LST sbor80.lst:149 N_GEN 0236 КОМАНДА 4212000000 000000 КОНД
// В’4212000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4212000000000000
    emit_word(W_0132, f);
    // === SECTION: Е48П30 ===
    // --- WORD 0133 @ 000206 ---
// GENERATED/FROM-LST sbor80.lst:150 N_GEN 0237 КОМАНДА 7777774000 000000 Е48П30
// КОНД В’7777774000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777774000000000
    emit_word(W_0133, f);
    // === SECTION: ЗАПРАЗ ===
    // --- WORD 0134 @ 000207 ---
// GENERATED/FROM-LST sbor80.lst:151 N_GEN 0238 КОМАНДА 0000330000 410000 ЗАПРАЗ
// КОНД В’0000330000410000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000330000410000
    emit_word(W_0134, f);
    // === SECTION: ЗАПСС ===
    // --- WORD 0135 @ 000210 ---
// GENERATED/FROM-LST sbor80.lst:152 N_GEN 0239 КОМАНДА 0000370000 401475 ЗАПСС
// КОНД В’0000370000401475’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000401475
    emit_word(W_0135, f);
    // === SECTION: ЗСТУ ===
    // --- WORD 0136 @ 000211 ---
// GENERATED/FROM-LST sbor80.lst:153 N_GEN 0240 КОМАНДА 0000360000 401446 ЗСТУ
// КОНД В’0000360000401446’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000360000401446
    emit_word(W_0136, f);
    // === SECTION: ЗБ91 ===
    // --- WORD 0137 @ 000212 ---
// GENERATED/FROM-LST sbor80.lst:154 N_GEN 0241 КОМАНДА 0000350000 401532 ЗБ91
// КОНД В’0000350000401532’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000350000401532
    emit_word(W_0137, f);
    // === SECTION: КЛЮЧ ===
    // --- WORD 0138 @ 000213 ---
// GENERATED/FROM-LST sbor80.lst:155 N_GEN 0242 КОМАНДА 7777777677 775777 КЛЮЧ
// КОНД В’7777777677775777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777677775777
    emit_word(W_0138, f);
    // === SECTION: ОСВОБ ===
    // --- WORD 0139 @ 000214 ---
// GENERATED/FROM-LST sbor80.lst:156 N_GEN 0243 КОМАНДА 0120000200 000000 ОСВОБ
// КОНД П’502000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000200000000
    emit_word(W_0139, f);
    // === SECTION: ПРОБЛ6 ===
    // --- WORD 0140 @ 000215 ---
// GENERATED/FROM-LST sbor80.lst:157 N_GEN 0244 КОМАНДА 0360741703 607417 ПРОБЛ6
// КОНД П’ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0140, f);
    // === SECTION: РАЗБОР ===
    // --- WORD 0141 @ 000216 ---
// GENERATED/FROM-LST sbor80.lst:158 N_GEN 0245 КОМАНДА 0077007700 770077 РАЗБОР
// КОНД В’0077007700770077’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077007700770077
    emit_word(W_0141, f);
    // === SECTION: РАЗКОД ===
    // --- WORD 0142 @ 000217 ---
// GENERATED/FROM-LST sbor80.lst:159 N_GEN 0246 КОМАНДА 5252525252 525252 РАЗКОД
// КОНД В’5252525252525252’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5252525252525252
    emit_word(W_0142, f);
    // === SECTION: ЧНСТЗ ===
    // --- WORD 0143 @ 000220 ---
// GENERATED/FROM-LST sbor80.lst:160 N_GEN 0247 КОМАНДА 0010350000 400021 ЧНСТЗ
// КОНД В’0010350000400021’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010350000400021
    emit_word(W_0143, f);
    // === SECTION: ЧС ===
    // --- WORD 0144 @ 000221 ---
// GENERATED/FROM-LST sbor80.lst:161 N_GEN 0248 КОМАНДА 0010350000 400000 ЧС
// КОНД В’0010350000400000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010350000400000
    emit_word(W_0144, f);
    // === SECTION: Ч53 ===
    // --- WORD 0145 @ 000222 ---
// GENERATED/FROM-LST sbor80.lst:162 N_GEN 0249 КОМАНДА 0010360000 410000 Ч53
// КОНД В’0010360000410000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000410000
    emit_word(W_0145, f);
    // === SECTION: ЧТБЮДЖ ===
    // --- WORD 0146 @ 000223 ---
// GENERATED/FROM-LST sbor80.lst:163 N_GEN 0250 КОМАНДА 0010360000 410710 ЧТБЮДЖ
// КОНД В’0010360000410710’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000410710
    emit_word(W_0146, f);
    // === SECTION: ЗПБЮДЖ ===
    // --- WORD 0147 @ 000224 ---
// GENERATED/FROM-LST sbor80.lst:164 N_GEN 0251 КОМАНДА 0000360000 410710 ЗПБЮДЖ
// КОНД В’0000360000410710’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000360000410710
    emit_word(W_0147, f);
    // === SECTION: ЧТДБЮД ===
    // --- WORD 0148 @ 000225 ---
// GENERATED/FROM-LST sbor80.lst:165 N_GEN 0252 КОМАНДА 0010360000 401433 ЧТДБЮД
// КОНД В’0010360000401433’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000401433
    emit_word(W_0148, f);
    // === SECTION: ЗПДБЮД ===
    // --- WORD 0149 @ 000226 ---
// GENERATED/FROM-LST sbor80.lst:166 N_GEN 0253 КОМАНДА 0000360000 401433 ЗПДБЮД
// КОНД В’0000360000401433’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000360000401433
    emit_word(W_0149, f);
    // === SECTION: ЧТШСС ===
    // --- WORD 0150 @ 000227 ---
// GENERATED/FROM-LST sbor80.lst:167 N_GEN 0254 КОМАНДА 0010050000 410746 ЧТШСС
// КОНД В’0010050000410746’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010050000410746
    emit_word(W_0150, f);
    // === SECTION: БАЗА ===
    // --- WORD 0151 @ 000230 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0151, f);
    // === SECTION: ЧТГП ===
    // --- WORD 0152 @ 000231 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // === SECTION: ПАМЯТЬ ===
    // --- WORD 0153 @ 000232 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // === SECTION: ЗАПГП1 ===
    // --- WORD 0154 @ 000233 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // === SECTION: АНАЧ ===
    // --- WORD 0155 @ 000234 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // === SECTION: ЗОНСС ===
    // --- WORD 0156 @ 000235 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // === SECTION: ВРЕЗАП ===
    // --- WORD 0157 @ 000236 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // === SECTION: ГОД ===
    // --- WORD 0158 @ 000237 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // === SECTION: ДАТА ===
    // --- WORD 0159 @ 000240 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // === SECTION: ДЧАС ===
    // --- WORD 0160 @ 000241 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // === SECTION: ЕЧАС ===
    // --- WORD 0161 @ 000242 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0161, f);
    // === SECTION: ДМИН ===
    // --- WORD 0162 @ 000243 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0162, f);
    // === SECTION: ЕМИН ===
    // --- WORD 0163 @ 000244 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // === SECTION: ДСЕК ===
    // --- WORD 0164 @ 000245 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0164, f);
    // === SECTION: ЕСЕК ===
    // --- WORD 0165 @ 000246 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // === SECTION: ЕРS ===
    // --- WORD 0166 @ 000247 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // === SECTION: ЗАПСТ ===
    // --- WORD 0167 @ 000250 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // === SECTION: ЗАПАС ===
    // --- WORD 0168 @ 000251 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0168, f);
    // === SECTION: ЗАПАСВ ===
    // --- WORD 0169 @ 000252 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0169, f);
    // === SECTION: АДРАС ===
    // --- WORD 0170 @ 000253 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // === SECTION: ЗАПКВУ ===
    // --- WORD 0171 @ 000254 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // === SECTION: ИСО53 ===
    // --- WORD 0172 @ 000255 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // === SECTION: КОЛЗАД ===
    // --- WORD 0173 @ 000256 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // === SECTION: N ===
    // --- WORD 0174 @ 000257 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // === SECTION: N1 ===
    // --- WORD 0175 @ 000260 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // === SECTION: NЗОН ===
    // --- WORD 0176 @ 000261 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // === SECTION: NНАЧ ===
    // --- WORD 0177 @ 000262 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // === SECTION: NСТЗ ===
    // --- WORD 0178 @ 000263 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // === SECTION: ПСС ===
    // --- WORD 0179 @ 000264 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // === SECTION: РЯ ===
    // --- WORD 0180 @ 000265 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0181 @ 000266 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // === SECTION: SТ ===
    // --- WORD 0182 @ 000267 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // === SECTION: SХ ===
    // --- WORD 0183 @ 000270 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // === SECTION: ЧИСМЕС ===
    // --- WORD 0184 @ 000271 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // === SECTION: ПОЛДАТ ===
    // --- WORD 0185 @ 000272 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // === SECTION: СЕГДАТ ===
    // --- WORD 0186 @ 000273 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // === SECTION: ДАТА1 ===
    // --- WORD 0187 @ 000274 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // === SECTION: ДАТА8 ===
    // --- WORD 0188 @ 000275 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // === SECTION: ДАТСЕГ ===
    // --- WORD 0189 @ 000276 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // === SECTION: КОЛЭВМ ===
    // --- WORD 0190 @ 000277 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // === SECTION: КОНБУФ ===
    // --- WORD 0191 @ 000300 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // === SECTION: NЭВМ ===
    // --- WORD 0192 @ 000301 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // === SECTION: NБУФ91 ===
    // --- WORD 0193 @ 000302 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // === SECTION: ИСО91 ===
    // --- WORD 0194 @ 000303 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // === SECTION: СЛОВО ===
    // --- WORD 0195 @ 000304 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // === SECTION: NЗОН8 ===
    // --- WORD 0196 @ 000305 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // === SECTION: ЗАПБОБ ===
    // --- WORD 0197 @ 000306 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // === SECTION: ЗЖТ ===
    // --- WORD 0198 @ 000307 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // === SECTION: ЗПСТУ ===
    // --- WORD 0199 @ 000310 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // === SECTION: МЕСЯЦ ===
    // --- WORD 0200 @ 000311 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // === SECTION: ПРИЗ ===
    // --- WORD 0201 @ 000312 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // === SECTION: КОНАДР ===
    // --- WORD 0202 @ 000313 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // === SECTION: ВРЕТ ===
    // --- WORD 0203 @ 000314 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // === SECTION: ПЧВЕРС ===
    // --- WORD 0204 @ 000315 ---
// GENERATED/FROM-LST sbor80.lst:223 N_GEN 0308 КОМАНДА 00 00 00317 ПЧВЕРС ДК
// 0,ВЕРСИЯ
// GENERATED/FROM-LST sbor80.lst:224 N_GEN 0309 КОМАНДА 00 00 00327 ДК
// 0,ВЕРСИЯ+8
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000031700000327
    emit_word(W_0204, f);
    // --- WORD 0205 @ 000316 ---
// GENERATED/FROM-LST sbor80.lst:225 N_GEN 0310 КОМАНДА 0030000054 000000 КОНД
// В’0030000054000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0030000054000000
    emit_word(W_0205, f);
    // === SECTION: ВЕРСИЯ ===
    // --- WORD 0206 @ 000317 ---
// GENERATED/FROM-LST sbor80.lst:226 N_GEN 0311 КОМАНДА 1363005610 630040 ВЕРСИЯ
// КОНД П’ПРОГРА’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005610630040
    emit_word(W_0206, f);
    // --- WORD 0207 @ 000320 ---
// GENERATED/FROM-LST sbor80.lst:227 N_GEN 0312 КОМАНДА 1302604003 615461 КОНД
// П’ММА 0С’М8В’033’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302604003615461
    emit_word(W_0207, f);
    // --- WORD 0208 @ 000321 ---
// GENERATED/FROM-LST sbor80.lst:228 N_GEN 0313 КОМАНДА 1022706002 000033 КОНД
// П’БОР800’В’033’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022706002000033
    emit_word(W_0208, f);
    // --- WORD 0209 @ 000322 ---
// GENERATED/FROM-LST sbor80.lst:229 N_GEN 0314 КОМАНДА 0340744211 230061 ТЕКСТ
// П’. ВЕРСИЯ - 111 ОТ 01.06.1987Г.’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340744211230061
    emit_word(W_0209, f);
    // --- WORD 0210 @ 000323 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203701702607401
    emit_word(W_0210, f);
    // --- WORD 0211 @ 000324 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020041703627062
    emit_word(W_0211, f);
    // --- WORD 0212 @ 000325 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360740000207000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 000326 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140700102204007
    emit_word(W_0213, f);
    // --- WORD 0214 @ 000327 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1060701703607417
    emit_word(W_0214, f);
    // === SECTION: ТП ===
    // --- WORD 0215 @ 000330 ---
// GENERATED/FROM-LST sbor80.lst:235 N_GEN 0315 КОМАНДА 1023505310 007457 ТП
// ТЕКСТ П’БЫЛА ПЕРЕПИС’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023505310007457
    emit_word(W_0215, f);
    // --- WORD 0216 @ 000331 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123004513624061
    emit_word(W_0216, f);
    // --- WORD 0217 @ 000332 ---
// GENERATED/FROM-LST sbor80.lst:237 N_GEN 0316 КОМАНДА 1665553326 607572 КОНД
// П’Ь!!! 0’В’172’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1665553326607572
    emit_word(W_0217, f);
    // === SECTION: ПЧТП ===
    // --- WORD 0218 @ 000333 ---
// GENERATED/FROM-LST sbor80.lst:238 N_GEN 0317 КОМАНДА 00 00 00330 ПЧТП ДК 0,ТП
// GENERATED/FROM-LST sbor80.lst:239 N_GEN 0318 КОМАНДА 00 00 00332 ДК 0,ТП+2
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000033000000332
    emit_word(W_0218, f);
    // --- WORD 0219 @ 000334 ---
// GENERATED/FROM-LST sbor80.lst:240 N_GEN 0319 КОМАНДА 0040000054 000000 КОНД
// В’0040000054000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040000054000000
    emit_word(W_0219, f);
    // === SECTION: ВИДТЕР ===
    // --- WORD 0220 @ 000335 ---
// GENERATED/FROM-LST sbor80.lst:241 N_GEN 0320 КОМАНДА 1440606210 024457 ВИДТЕР
// КОНД П’Т/ТАЙП’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440606210024457
    emit_word(W_0220, f);
    // --- WORD 0221 @ 000336 ---
// GENERATED/FROM-LST sbor80.lst:242 N_GEN 0321 КОМАНДА 2243101300 602000 КОНД
// П’VТ-340’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2243101300602000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 000337 ---
// GENERATED/FROM-LST sbor80.lst:243 N_GEN 0322 КОМАНДА 1422710522 044504 КОНД
// П’СОNSUL’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422710522044504
    emit_word(W_0222, f);
    // === SECTION: ПОДКЛТ ===
    // --- WORD 0223 @ 000340 ---
// GENERATED/FROM-LST sbor80.lst:244 N_GEN 0323 КОМАНДА 1003041703 636042 ПОДКЛТ
// КОНД П’АС ЭВ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003041703636042
    emit_word(W_0223, f);
    // --- WORD 0224 @ 000341 ---
// GENERATED/FROM-LST sbor80.lst:245 N_GEN 0324 КОМАНДА 1242106303 636042 КОНД
// П’КВУ ЭВ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242106303636042
    emit_word(W_0224, f);
    // === SECTION: ЗАГТЕР ===
    // --- WORD 0225 @ 000342 ---
// GENERATED/FROM-LST sbor80.lst:246 N_GEN 0325 КОМАНДА 0360746211 230054 ЗАГТЕР
// ТЕКСТ П’ ТЕРМИНАЛЫ ЧЕРЕЗ АС ЭВМ N0 00.00.’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360746211230054
    emit_word(W_0225, f);
    // --- WORD 0226 @ 000343 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202644012635017
    emit_word(W_0226, f);
    // --- WORD 0227 @ 000344 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562246011223417
    emit_word(W_0227, f);
    // --- WORD 0228 @ 000345 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003041703636042
    emit_word(W_0228, f);
    // --- WORD 0229 @ 000346 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1300750500007417
    emit_word(W_0229, f);
    // --- WORD 0230 @ 000347 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0230, f);
    // --- WORD 0231 @ 000350 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000016
    emit_word(W_0231, f);
    // --- WORD 0232 @ 000351 ---
// GENERATED/FROM-LST sbor80.lst:253 N_GEN 0326 КОМАНДА 0020440000 021416 КОНД
// П’1900Г.’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020440000021416
    emit_word(W_0232, f);
    // === SECTION: НАЗСТР ===
    // --- WORD 0233 @ 000352 ---
// GENERATED/FROM-LST sbor80.lst:254 N_GEN 0327 КОМАНДА 1043504410 033440 НАЗСТР
// КОНД П’ВЫДАЧА’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043504410033440
    emit_word(W_0233, f);
    // --- WORD 0234 @ 000353 ---
// GENERATED/FROM-LST sbor80.lst:255 N_GEN 0328 КОМАНДА 1363005011 226017 КОНД
// П’ПРИЕМ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005011226017
    emit_word(W_0234, f);
    // --- WORD 0235 @ 000354 ---
// GENERATED/FROM-LST sbor80.lst:256 N_GEN 0329 КОМАНДА 1343401615 622462 КОНД
// П’ОШ.ЧЕТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401615622462
    emit_word(W_0235, f);
    // --- WORD 0236 @ 000355 ---
// GENERATED/FROM-LST sbor80.lst:257 N_GEN 0330 КОМАНДА 1342046003 430442 КОНД
// П’ОБР.СВ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342046003430442
    emit_word(W_0236, f);
    // --- WORD 0237 @ 000356 ---
// GENERATED/FROM-LST sbor80.lst:258 N_GEN 0331 КОМАНДА 1043001614 020041 КОНД
// П’ВР.РАБ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043001614020041
    emit_word(W_0237, f);
    // === SECTION: ВРОШАС ===
    // --- WORD 0238 @ 000357 ---
// GENERATED/FROM-LST sbor80.lst:259 N_GEN 0332 КОМАНДА 1043004513 037017 ВРОШАС
// КОНД П’ВРЕМЯ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043004513037017
    emit_word(W_0238, f);
    // --- WORD 0239 @ 000360 ---
// GENERATED/FROM-LST sbor80.lst:260 N_GEN 0333 КОМАНДА 1402004113 431072 КОНД
// П’РАБОТЫ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402004113431072
    emit_word(W_0239, f);
    // --- WORD 0240 @ 000361 ---
// GENERATED/FROM-LST sbor80.lst:261 N_GEN 0334 КОМАНДА 0362006103 607437 КОНД
// П’ АС :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362006103607437
    emit_word(W_0240, f);
    // --- WORD 0241 @ 000362 ---
// GENERATED/FROM-LST sbor80.lst:262 N_GEN 0335 КОМАНДА 0000000000 000026 КОНД
// П’;’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000026
    emit_word(W_0241, f);
    // --- WORD 0242 @ 000363 ---
// GENERATED/FROM-LST sbor80.lst:263 N_GEN 0336 КОМАНДА 0362707012 020452 КОНД
// П’ ОШИБК’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707012020452
    emit_word(W_0242, f);
    // --- WORD 0243 @ 000364 ---
// GENERATED/FROM-LST sbor80.lst:264 N_GEN 0337 КОМАНДА 1200744014 207437 КОНД
// П’И АС :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200744014207437
    emit_word(W_0243, f);
    // --- WORD 0244 @ 000365 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 000366 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // === SECTION: СДВИГ ===
    // --- WORD 0246 @ 000367 ---
// GENERATED/FROM-LST sbor80.lst:266 N_GEN 0339 КОМАНДА 3000000000 000000 СДВИГ
// КОНД В’3000000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 000370 ---
// GENERATED/FROM-LST sbor80.lst:267 N_GEN 0340 КОМАНДА 3140000000 000000 КОНД
// В’3140000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3140000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 000371 ---
// GENERATED/FROM-LST sbor80.lst:268 N_GEN 0341 КОМАНДА 3200000000 000000 КОНД
// В’3200000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3200000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 000372 ---
// GENERATED/FROM-LST sbor80.lst:269 N_GEN 0342 КОМАНДА 3540000000 000000 КОНД
// В’3540000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3540000000000000
    emit_word(W_0249, f);
    // === SECTION: КРАВЕN ===
    // --- WORD 0250 @ 000373 ---
// GENERATED/FROM-LST sbor80.lst:270 N_GEN 0343 КОМАНДА 1602406414 007404 КРАВЕN
// КОНД П’ШИФР 4’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414007404
    emit_word(W_0250, f);
    // --- WORD 0251 @ 000374 ---
// GENERATED/FROM-LST sbor80.lst:271 N_GEN 0344 КОМАНДА 0020041002 204411 КОНД
// П’118999’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020041002204411
    emit_word(W_0251, f);
    // --- WORD 0252 @ 000375 ---
// GENERATED/FROM-LST sbor80.lst:272 N_GEN 0345 КОМАНДА 0220340602 200115 КОНД
// П’976900’В’115’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0220340602200115
    emit_word(W_0252, f);
    // --- WORD 0253 @ 000376 ---
// GENERATED/FROM-LST sbor80.lst:273 N_GEN 0346 КОМАНДА 1262406103 600013 КОНД
// П’ЛИС 0-’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262406103600013
    emit_word(W_0253, f);
    // --- WORD 0254 @ 000377 ---
// GENERATED/FROM-LST sbor80.lst:276 N_GEN 0347 КОМАНДА 0020051510 430045 КОНД
// П’110ВРЕ’М24В’115’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020051510430045
    emit_word(W_0254, f);
    // --- WORD 0255 @ 000400 ---
// GENERATED/FROM-LST sbor80.lst:277 N_GEN 0348 КОМАНДА 0360140023 225445 КОНД
// П’ 300ЛЕ’М16В’115’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360140023225445
    emit_word(W_0255, f);
    // --- WORD 0256 @ 000401 ---
// GENERATED/FROM-LST sbor80.lst:278 N_GEN 0349 КОМАНДА 1320740500 011002 КОНД
// П’Н 50(2’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320740500011002
    emit_word(W_0256, f);
    // --- WORD 0257 @ 000402 ---
// GENERATED/FROM-LST sbor80.lst:279 N_GEN 0350 КОМАНДА 0000340702 623457 КОНД
// П’77-ЗП’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340702623457
    emit_word(W_0257, f);
    // --- WORD 0258 @ 000403 ---
// GENERATED/FROM-LST sbor80.lst:280 N_GEN 0351 КОМАНДА 0464645311 226462 КОНД
// П’)0ЛЕНТ’М32В’115’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0464645311226462
    emit_word(W_0258, f);
    // --- WORD 0259 @ 000404 ---
// GENERATED/FROM-LST sbor80.lst:281 N_GEN 0352 КОМАНДА 0360200104 401000 КОНД
// П’ 41(20’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360200104401000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 000405 ---
// GENERATED/FROM-LST sbor80.lst:282 N_GEN 0353 КОМАНДА 0160341311 627423 КОНД
// П’77-ЗП)’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160341311627423
    emit_word(W_0260, f);
    // --- WORD 0261 @ 000406 ---
// GENERATED/FROM-LST sbor80.lst:283 N_GEN 0354 КОМАНДА 2322544513 207404 КОНД
// П’ЛЕН 4’М40В’115’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2322544513207404
    emit_word(W_0261, f);
    // --- WORD 0262 @ 000407 ---
// GENERATED/FROM-LST sbor80.lst:284 N_GEN 0355 КОМАНДА 0001100002 004000 КОНД
// П’(0880’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0001100002004000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 000410 ---
// GENERATED/FROM-LST sbor80.lst:285 N_GEN 0356 КОМАНДА 0262345704 646445 КОНД
// П’-ЗП)0Е’М8В’115’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0262345704646445
    emit_word(W_0263, f);
    // --- WORD 0264 @ 000411 ---
// GENERATED/FROM-LST sbor80.lst:286 N_GEN 0357 КОМАНДА 0000000000 010000 КОНД
// М8В’020’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000010000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 000412 ---
// GENERATED/FROM-LST sbor80.lst:287 N_GEN 0358 КОМАНДА 0221000200 700000 КОНД
// П’902300’М32В’020’М8В’200’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0221000200700000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 000413 ---
// GENERATED/FROM-LST sbor80.lst:288 N_GEN 0359 КОМАНДА 0220000003 000100 КОНД
// П’900/0F’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0220000003000100
    emit_word(W_0266, f);
    // --- WORD 0267 @ 000414 ---
// GENERATED/FROM-LST sbor80.lst:289 N_GEN 0360 КОМАНДА 0010000000 500177 КОНД
// П’200’М32В’200’М8В’200’В’177’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000500177
    emit_word(W_0267, f);
    // --- WORD 0268 @ 000415 ---
// GENERATED/FROM-LST sbor80.lst:290 N_GEN 0361 КОМАНДА 2645553226 655133 КОНД
// П’_!_!_!’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2645553226655133
    emit_word(W_0268, f);
    // --- WORD 0269 @ 000416 ---
// GENERATED/FROM-LST sbor80.lst:291 N_GEN 0362 КОМАНДА 1122505613 222466 КОНД
// П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122505613222466
    emit_word(W_0269, f);
    // === SECTION: Т1 ===
    // --- WORD 0270 @ 000417 ---
// GENERATED/FROM-LST sbor80.lst:292 N_GEN 0363 КОМАНДА 0000000000 000000 Т1
// КОНД В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 000420 ---
// GENERATED/FROM-LST sbor80.lst:293 N_GEN 0364 КОМАНДА 0760741717 021054 КОНД
// П’: ЭВМ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741717021054
    emit_word(W_0271, f);
    // --- WORD 0272 @ 000421 ---
// GENERATED/FROM-LST sbor80.lst:294 N_GEN 0365 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 000422 ---
// GENERATED/FROM-LST sbor80.lst:295 N_GEN 0366 КОМАНДА 0360741703 607417 КОНД
// (3)П’ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0273, f);
    // --- WORD 0274 @ 000423 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0360741703607417
    emit_word(W_0274, f);
    // --- WORD 0275 @ 000424 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0360741703607417
    emit_word(W_0275, f);
    // --- WORD 0276 @ 000425 ---
// GENERATED/FROM-LST sbor80.lst:296 N_GEN 0367 КОМАНДА 0442644014 020041 ТЕКСТ
// П’(НАРАБОТКА - 62.5 МСЕК, СБОИ - 62.5 ’
// COMMENT-SOURCE sbor80.be:245 СБОИ - 62.5 '
// PROVENANCE lst-data PROVED  OBJECT 0442644014020041
    emit_word(W_0276, f);
    // --- WORD 0277 @ 000426 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343105210007413
    emit_word(W_0277, f);
    // --- WORD 0278 @ 000427 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360300203402417
    emit_word(W_0278, f);
    // --- WORD 0279 @ 000430 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1303044512406417
    emit_word(W_0279, f);
    // --- WORD 0280 @ 000431 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422045612007413
    emit_word(W_0280, f);
    // --- WORD 0281 @ 000432 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360300203402417
    emit_word(W_0281, f);
    // --- WORD 0282 @ 000433 ---
// GENERATED/FROM-LST sbor80.lst:302 N_GEN 0368 КОМАНДА 1303044512 411575 КОНД
// П’МСЕК)0’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1303044512411575
    emit_word(W_0282, f);
    // === SECTION: ШАПКА ===
    // --- WORD 0283 @ 000434 ---
// GENERATED/FROM-LST sbor80.lst:303 N_GEN 0369 КОМАНДА 0260541337 054175 ШАПКА
// КОНД П’---0|0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337054175
    emit_word(W_0283, f);
    // === SECTION: ШАПКА1 ===
    // --- WORD 0284 @ 000435 ---
// GENERATED/FROM-LST sbor80.lst:304 N_GEN 0370 КОМАНДА 0762645613 017417 ШАПКА1
// КОНД П’:НОМ: ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762645613017417
    emit_word(W_0284, f);
    // --- WORD 0285 @ 000436 ---
// GENERATED/FROM-LST sbor80.lst:305 N_GEN 0371 КОМАНДА 1322006010 005437 КОНД
// П’НАРА-:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322006010005437
    emit_word(W_0285, f);
    // --- WORD 0286 @ 000437 ---
// GENERATED/FROM-LST sbor80.lst:306 N_GEN 0372 КОМАНДА 0367602614 207441 КОНД
// П’ 0;С Б’М32В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0367602614207441
    emit_word(W_0286, f);
    // --- WORD 0287 @ 000440 ---
// GENERATED/FROM-LST sbor80.lst:307 N_GEN 0373 КОМАНДА 0362701712 007574 КОНД
// П’ О И 0’В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362701712007574
    emit_word(W_0287, f);
    // --- WORD 0288 @ 000441 ---
// GENERATED/FROM-LST sbor80.lst:308 N_GEN 0374 КОМАНДА 0421741737 002037 КОНД
// П’↑: 04:’М16В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0421741737002037
    emit_word(W_0288, f);
    // --- WORD 0289 @ 000442 ---
// GENERATED/FROM-LST sbor80.lst:309 N_GEN 0375 КОМАНДА 0360757400 407574 КОНД
// П’ 02 0’М24В’174’В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757400407574
    emit_word(W_0289, f);
    // --- WORD 0290 @ 000443 ---
// GENERATED/FROM-LST sbor80.lst:310 N_GEN 0376 КОМАНДА 0042106011 226076 КОНД
// П’2ВРЕМЯ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042106011226076
    emit_word(W_0290, f);
    // --- WORD 0291 @ 000444 ---
// GENERATED/FROM-LST sbor80.lst:311 N_GEN 0377 КОМАНДА 0363004010 227062 КОНД
// П’ РАБОТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363004010227062
    emit_word(W_0291, f);
    // --- WORD 0292 @ 000445 ---
// GENERATED/FROM-LST sbor80.lst:312 N_GEN 0378 КОМАНДА 1640757400 617575 КОНД
// П’Ы 03:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1640757400617575
    emit_word(W_0292, f);
    // === SECTION: ШАПКА2 ===
    // --- WORD 0293 @ 000446 ---
// GENERATED/FROM-LST sbor80.lst:313 N_GEN 0379 КОМАНДА 0762645411 017417 ШАПКА2
// КОНД П’:НМД: ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762645411017417
    emit_word(W_0293, f);
    // --- WORD 0294 @ 000447 ---
// GENERATED/FROM-LST sbor80.lst:314 N_GEN 0380 КОМАНДА 1022706212 420037 КОНД
// П’БОТКА:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022706212420037
    emit_word(W_0294, f);
    // --- WORD 0295 @ 000450 ---
// GENERATED/FROM-LST sbor80.lst:315 N_GEN 0381 КОМАНДА 0260541337 046175 КОНД
// П’---0Z0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337046175
    emit_word(W_0295, f);
    // === SECTION: ШАПКА3 ===
    // --- WORD 0296 @ 000451 ---
// GENERATED/FROM-LST sbor80.lst:316 N_GEN 0382 КОМАНДА 0760741703 676000 ШАПКА3
// КОНД П’: 00’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703676000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 000452 ---
// GENERATED/FROM-LST sbor80.lst:317 N_GEN 0383 КОМАНДА 0760757401 217417 КОНД
// П’: 05: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757401217417
    emit_word(W_0297, f);
    // --- WORD 0298 @ 000453 ---
// GENERATED/FROM-LST sbor80.lst:318 N_GEN 0384 КОМАНДА 0023006112 407417 ТЕКСТ
// П’1РСК АСД КС.АД ОШМ ОШЗП ПК.Б ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0023006112407417
    emit_word(W_0298, f);
    // --- WORD 0299 @ 000454 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003044403607452
    emit_word(W_0299, f);
    // --- WORD 0300 @ 000455 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1420704011007417
    emit_word(W_0300, f);
    // --- WORD 0301 @ 000456 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405403607456
    emit_word(W_0301, f);
    // --- WORD 0302 @ 000457 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602345703607457
    emit_word(W_0302, f);
    // --- WORD 0303 @ 000460 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1240704103607417
    emit_word(W_0303, f);
    // --- WORD 0304 @ 000461 ---
// GENERATED/FROM-LST sbor80.lst:324 N_GEN 0385 КОМАНДА 1422744003 627460 ТЕКСТ
// П’СПА ПРОЧИЕ :ВСЕГО: ОБЩЕЕ : ПОТЕРИ :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422744003627460
    emit_word(W_0304, f);
    // --- WORD 0305 @ 000462 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343345011207437
    emit_word(W_0305, f);
    // --- WORD 0306 @ 000463 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043044510627037
    emit_word(W_0306, f);
    // --- WORD 0307 @ 000464 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745610234445
    emit_word(W_0307, f);
    // --- WORD 0308 @ 000465 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120741703617417
    emit_word(W_0308, f);
    // --- WORD 0309 @ 000466 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745713431045
    emit_word(W_0309, f);
    // --- WORD 0310 @ 000467 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402401703607437
    emit_word(W_0310, f);
    // === SECTION: ШАПКА4 ===
    // --- WORD 0311 @ 000470 ---
// GENERATED/FROM-LST sbor80.lst:331 N_GEN 0386 КОМАНДА 3720541337 054575 ШАПКА4
// КОНД П’--000’М40В’175’М16В’174’М8В’131’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3720541337054575
    emit_word(W_0311, f);
    // === SECTION: ШАПКА5 ===
    // --- WORD 0312 @ 000471 ---
// GENERATED/FROM-LST sbor80.lst:332 N_GEN 0387 КОМАНДА 0760757400 417417 ШАПКА5
// КОНД П’: 02: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757400417417
    emit_word(W_0312, f);
    // --- WORD 0313 @ 000472 ---
// GENERATED/FROM-LST sbor80.lst:333 N_GEN 0388 КОМАНДА 3700243703 676057 КОНД
// П’5: 0П’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700243703676057
    emit_word(W_0313, f);
    // --- WORD 0314 @ 000473 ---
// GENERATED/FROM-LST sbor80.lst:334 N_GEN 0389 КОМАНДА 0760757401 017417 КОНД
// П’: 04: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757401017417
    emit_word(W_0314, f);
    // --- WORD 0315 @ 000474 ---
// GENERATED/FROM-LST sbor80.lst:335 N_GEN 0390 КОМАНДА 3700443703 676002 КОНД
// П’9: 02’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700443703676002
    emit_word(W_0315, f);
    // --- WORD 0316 @ 000475 ---
// GENERATED/FROM-LST sbor80.lst:336 N_GEN 0391 КОМАНДА 0360757401 617575 КОНД
// П’ 07:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757401617575
    emit_word(W_0316, f);
    // === SECTION: ШАПСМЕ ===
    // --- WORD 0317 @ 000476 ---
// GENERATED/FROM-LST sbor80.lst:337 N_GEN 0392 КОМАНДА 0267617037 217461 ШАПСМЕ
// КОНД П’-000:С’М32В’174’М24В’170’М16В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267617037217461
    emit_word(W_0317, f);
    // --- WORD 0318 @ 000477 ---
// GENERATED/FROM-LST sbor80.lst:338 N_GEN 0393 КОМАНДА 1302245510 017442 ТЕКСТ
// П’МЕНА:ВРЕМЯ ЖИЗНИ: ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302245510017442
    emit_word(W_0318, f);
    // --- WORD 0319 @ 000500 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402245417407446
    emit_word(W_0319, f);
    // --- WORD 0320 @ 000501 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202345512017417
    emit_word(W_0320, f);
    // --- WORD 0321 @ 000502 ---
// GENERATED/FROM-LST sbor80.lst:343 N_GEN 0394 КОМАНДА 0360745713 431045 ТЕКСТ
// П’ ПОТЕРИ :СЧЕТ+Т(СУМ):ЗАХОДЫ:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745713431045
    emit_word(W_0321, f);
    // --- WORD 0322 @ 000503 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402401703617461
    emit_word(W_0322, f);
    // --- WORD 0323 @ 000504 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562246202431022
    emit_word(W_0323, f);
    // --- WORD 0324 @ 000505 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423145404617447
    emit_word(W_0324, f);
    // --- WORD 0325 @ 000506 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003245611035037
    emit_word(W_0325, f);
    // --- WORD 0326 @ 000507 ---
// GENERATED/FROM-LST sbor80.lst:348 N_GEN 0395 КОМАНДА 0363146114 420055 ТЕКСТ
// П’ УСТАНОВ.: АЦПУ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363146114420055
    emit_word(W_0326, f);
    // --- WORD 0327 @ 000510 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342101607607440
    emit_word(W_0327, f);
    // --- WORD 0328 @ 000511 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1542746303617417
    emit_word(W_0328, f);
    // --- WORD 0329 @ 000512 ---
// GENERATED/FROM-LST sbor80.lst:351 N_GEN 0396 КОМАНДА 0360741713 624017 ТЕКСТ
// П’ ПИ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741713624017
    emit_word(W_0329, f);
    // --- WORD 0330 @ 000513 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617417
    emit_word(W_0330, f);
    // --- WORD 0331 @ 000514 ---
// GENERATED/FROM-LST sbor80.lst:353 N_GEN 0397 КОМАНДА 0360741713 625417 ТЕКСТ
// П’ ПЛ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741713625417
    emit_word(W_0331, f);
    // --- WORD 0332 @ 000515 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617417
    emit_word(W_0332, f);
    // --- WORD 0333 @ 000516 ---
// GENERATED/FROM-LST sbor80.lst:355 N_GEN 0398 КОМАНДА 0360746310 421052 ТЕКСТ
// П’ УВВК : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360746310421052
    emit_word(W_0333, f);
    // --- WORD 0334 @ 000517 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617417
    emit_word(W_0334, f);
    // --- WORD 0335 @ 000520 ---
// GENERATED/FROM-LST sbor80.lst:357 N_GEN 0399 КОМАНДА 0360741715 030454 ТЕКСТ
// П’ ФСМ :В’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741715030454
    emit_word(W_0335, f);
    // --- WORD 0336 @ 000521 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617442
    emit_word(W_0336, f);
    // --- WORD 0337 @ 000522 ---
// GENERATED/FROM-LST sbor80.lst:359 N_GEN 0400 КОМАНДА 1642345610 417575 КОНД
// П’ЫЗОВ:0’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1642345610417575
    emit_word(W_0337, f);
    // --- WORD 0338 @ 000523 ---
// GENERATED/FROM-LST sbor80.lst:360 N_GEN 0401 КОМАНДА 0760741703 607417 ТЕКСТ
// П’: : О С :ЖДУЩИЙ ТЕСТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607417
    emit_word(W_0338, f);
    // --- WORD 0339 @ 000524 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607456
    emit_word(W_0339, f);
    // --- WORD 0340 @ 000525 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363041703607417
    emit_word(W_0340, f);
    // --- WORD 0341 @ 000526 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762304414634450
    emit_word(W_0341, f);
    // --- WORD 0342 @ 000527 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1220746211230462
    emit_word(W_0342, f);
    // --- WORD 0343 @ 000530 ---
// GENERATED/FROM-LST sbor80.lst:365 N_GEN 0402 КОМАНДА 0760757402 417417 КОНД
// П’: 0+: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757402417417
    emit_word(W_0343, f);
    // --- WORD 0344 @ 000531 ---
// GENERATED/FROM-LST sbor80.lst:366 N_GEN 0403 КОМАНДА 0360741703 676001 КОНД
// П’ 01’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703676001
    emit_word(W_0344, f);
    // --- WORD 0345 @ 000532 ---
// GENERATED/FROM-LST sbor80.lst:367 N_GEN 0404 КОМАНДА 0760745412 607450 ТЕКСТ
// П’: МЛ И МД : (М) : (П/К) :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760745412607450
    emit_word(W_0345, f);
    // --- WORD 0346 @ 000533 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362604403617417
    emit_word(W_0346, f);
    // --- WORD 0347 @ 000534 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0442602303607437
    emit_word(W_0347, f);
    // --- WORD 0348 @ 000535 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741704427414
    emit_word(W_0348, f);
    // --- WORD 0349 @ 000536 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1241141703607437
    emit_word(W_0349, f);
    // --- WORD 0350 @ 000537 ---
// GENERATED/FROM-LST sbor80.lst:372 N_GEN 0405 КОМАНДА 0443146112 627042 ТЕКСТ
// П’(УСЛОВ.П/К): (П/К) :(УСЛОВ.П/К): ОС :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0443146112627042
    emit_word(W_0350, f);
    // --- WORD 0351 @ 000540 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342741412411437
    emit_word(W_0351, f);
    // --- WORD 0352 @ 000541 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741704427414
    emit_word(W_0352, f);
    // --- WORD 0353 @ 000542 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1241141703607437
    emit_word(W_0353, f);
    // --- WORD 0354 @ 000543 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0443146112627042
    emit_word(W_0354, f);
    // --- WORD 0355 @ 000544 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342741412411437
    emit_word(W_0355, f);
    // --- WORD 0356 @ 000545 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745614207437
    emit_word(W_0356, f);
    // --- WORD 0357 @ 000546 ---
// GENERATED/FROM-LST sbor80.lst:379 N_GEN 0406 КОМАНДА 3720541337 073575 КОНД
// П’--000’М40В’175’М16В’174’М8В’167’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3720541337073575
    emit_word(W_0357, f);
    // === SECTION: ШАПВВ ===
    // --- WORD 0358 @ 000547 ---
// GENERATED/FROM-LST sbor80.lst:380 N_GEN 0407 КОМАНДА 0267610237 217417 ШАПВВ
// КОНД П’-0I0: ’М32В’174’М16В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267610237217417
    emit_word(W_0358, f);
    // --- WORD 0359 @ 000550 ---
// GENERATED/FROM-LST sbor80.lst:381 N_GEN 0408 КОМАНДА 0360741703 617417 КОНД
// (4)П’ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617417
    emit_word(W_0359, f);
    // --- WORD 0360 @ 000551 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0360741703617417
    emit_word(W_0360, f);
    // --- WORD 0361 @ 000552 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0360741703617417
    emit_word(W_0361, f);
    // --- WORD 0362 @ 000553 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0360741703617417
    emit_word(W_0362, f);
    // --- WORD 0363 @ 000554 ---
// GENERATED/FROM-LST sbor80.lst:382 N_GEN 0409 КОМАНДА 0367601310 007466 КОНД
// П’ 0-А Ц’М32В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0367601310007466
    emit_word(W_0363, f);
    // --- WORD 0364 @ 000555 ---
// GENERATED/FROM-LST sbor80.lst:383 N_GEN 0410 КОМАНДА 0362741714 607417 КОНД
// П’ П У ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362741714607417
    emit_word(W_0364, f);
    // --- WORD 0365 @ 000556 ---
// GENERATED/FROM-LST sbor80.lst:384 N_GEN 0411 КОМАНДА 0367601407 607452 КОНД
// П’ 0/: К’М32В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0367601407607452
    emit_word(W_0365, f);
    // --- WORD 0366 @ 000557 ---
// GENERATED/FROM-LST sbor80.lst:385 N_GEN 0412 КОМАНДА 0363341707 676413 КОНД
// П’ Ч :0-’М8В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363341707676413
    emit_word(W_0366, f);
    // --- WORD 0367 @ 000560 ---
// GENERATED/FROM-LST sbor80.lst:386 N_GEN 0413 КОМАНДА 0360745712 607437 КОНД
// П’ ПЛ :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745712607437
    emit_word(W_0367, f);
    // --- WORD 0368 @ 000561 ---
// GENERATED/FROM-LST sbor80.lst:387 N_GEN 0414 КОМАНДА 0360745712 007437 КОНД
// П’ ПИ :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745712007437
    emit_word(W_0368, f);
    // --- WORD 0369 @ 000562 ---
// GENERATED/FROM-LST sbor80.lst:388 N_GEN 0415 КОМАНДА 0360744214 607437 КОНД
// П’ ВУ :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360744214607437
    emit_word(W_0369, f);
    // --- WORD 0370 @ 000563 ---
// GENERATED/FROM-LST sbor80.lst:389 N_GEN 0416 КОМАНДА 0360750022 007437 КОНД
// П’ FS :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360750022007437
    emit_word(W_0370, f);
    // --- WORD 0371 @ 000564 ---
// GENERATED/FROM-LST sbor80.lst:390 N_GEN 0417 КОМАНДА 0267604303 626056 КОНД
// П’-0Г МО’М32В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267604303626056
    emit_word(W_0371, f);
    // --- WORD 0372 @ 000565 ---
// GENERATED/FROM-LST sbor80.lst:391 N_GEN 0418 КОМАНДА 1163143737 217417 КОНД
// П’ЗУ:0: ’М16В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1163143737217417
    emit_word(W_0372, f);
    // --- WORD 0373 @ 000566 ---
// GENERATED/FROM-LST sbor80.lst:392 N_GEN 0419 КОМАНДА 0360741703 617417 КОНД
// (2)П’ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617417
    emit_word(W_0373, f);
    // --- WORD 0374 @ 000567 ---
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0360741703617417
    emit_word(W_0374, f);
    // === SECTION: ШАПКД1 ===
    // --- WORD 0375 @ 000570 ---
// GENERATED/FROM-LST sbor80.lst:393 N_GEN 0420 КОМАНДА 0360741703 617417 ШАПКД1
// КОНД П’ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617417
    emit_word(W_0375, f);
    // --- WORD 0376 @ 000571 ---
// GENERATED/FROM-LST sbor80.lst:394 N_GEN 0421 КОМАНДА 0360741703 617455 КОНД
// П’ :Н’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617455
    emit_word(W_0376, f);
    // --- WORD 0377 @ 000572 ---
// GENERATED/FROM-LST sbor80.lst:395 N_GEN 0422 КОМАНДА 1123101710 627062 КОНД
// П’ЕТ ГОТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123101710627062
    emit_word(W_0377, f);
    // --- WORD 0378 @ 000573 ---
// GENERATED/FROM-LST sbor80.lst:396 N_GEN 0423 КОМАНДА 1342105503 417457 КОНД
// П’ОВН.:П’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342105503417457
    emit_word(W_0378, f);
    // --- WORD 0379 @ 000574 ---
// GENERATED/FROM-LST sbor80.lst:397 N_GEN 0424 КОМАНДА 1402705710 025456 КОНД
// П’РОПАЛО’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402705710025456
    emit_word(W_0379, f);
    // --- WORD 0380 @ 000575 ---
// GENERATED/FROM-LST sbor80.lst:398 N_GEN 0425 КОМАНДА 0363045003 617456 КОНД
// П’ СИ :О’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045003617456
    emit_word(W_0380, f);
    // --- WORD 0381 @ 000576 ---
// GENERATED/FROM-LST sbor80.lst:399 N_GEN 0426 КОМАНДА 1443004010 207050 КОНД
// П’ТРАБ.И’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443004010207050
    emit_word(W_0381, f);
    // --- WORD 0382 @ 000577 ---
// GENERATED/FROM-LST sbor80.lst:400 N_GEN 0427 КОМАНДА 1323104514 017417 КОНД
// П’НТЕР: ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323104514017417
    emit_word(W_0382, f);
    // --- WORD 0383 @ 000600 ---
// GENERATED/FROM-LST sbor80.lst:401 N_GEN 0428 КОМАНДА 0360741703 617575 КОНД
// П’ :0’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703617575
    emit_word(W_0383, f);
    // --- WORD 0384 @ 000601 ---
// GENERATED/FROM-LST sbor80.lst:402 N_GEN 0429 КОМАНДА 0260541337 040175 КОНД
// П’---0F0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337040175
    emit_word(W_0384, f);
    // --- WORD 0385 @ 000602 ---
// GENERATED/FROM-LST sbor80.lst:403 N_GEN 0430 КОМАНДА 0267616337 217417 КОНД
// П’-000: ’М32В’174’М24В’163’М16В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267616337217417
    emit_word(W_0385, f);
    // --- WORD 0386 @ 000603 ---
// GENERATED/FROM-LST sbor80.lst:406 N_GEN 0431 КОМАНДА 3700243703 676003 КОНД
// П’5: 03’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700243703676003
    emit_word(W_0386, f);
    // --- WORD 0387 @ 000604 ---
// GENERATED/FROM-LST sbor80.lst:407 N_GEN 0432 КОМАНДА 0760757407 025017 КОНД
// П’: 0≠К ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757407025017
    emit_word(W_0387, f);
    // --- WORD 0388 @ 000605 ---
// GENERATED/FROM-LST sbor80.lst:408 N_GEN 0433 КОМАНДА 0000745303 624017 КОНД
// П’ Л И ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000745303624017
    emit_word(W_0388, f);
    // --- WORD 0389 @ 000606 ---
// GENERATED/FROM-LST sbor80.lst:409 N_GEN 0434 КОМАНДА 1560744503 630417 КОНД
// П’Ч Е С ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1560744503630417
    emit_word(W_0389, f);
    // --- WORD 0390 @ 000607 ---
// GENERATED/FROM-LST sbor80.lst:410 N_GEN 0435 КОМАНДА 1440744203 627017 КОНД
// П’Т В О ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440744203627017
    emit_word(W_0390, f);
    // --- WORD 0391 @ 000610 ---
// GENERATED/FROM-LST sbor80.lst:411 N_GEN 0436 КОМАНДА 0363041710 207456 КОНД
// П’ С Б О’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363041710207456
    emit_word(W_0391, f);
    // --- WORD 0392 @ 000611 ---
// GENERATED/FROM-LST sbor80.lst:412 N_GEN 0437 КОМАНДА 0362241710 407417 КОНД
// П’ Е В ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362241710407417
    emit_word(W_0392, f);
    // --- WORD 0393 @ 000612 ---
// GENERATED/FROM-LST sbor80.lst:413 N_GEN 0438 КОМАНДА 1360745603 607452 КОНД
// П’П О К’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1360745603607452
    emit_word(W_0393, f);
    // --- WORD 0394 @ 000613 ---
// GENERATED/FROM-LST sbor80.lst:414 N_GEN 0439 КОМАНДА 0363141714 207452 КОНД
// П’ У С К’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363141714207452
    emit_word(W_0394, f);
    // --- WORD 0395 @ 000614 ---
// GENERATED/FROM-LST sbor80.lst:415 N_GEN 0440 КОМАНДА 0362001713 007574 КОНД
// П’ А М 0’В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362001713007574
    emit_word(W_0395, f);
    // --- WORD 0396 @ 000615 ---
// GENERATED/FROM-LST sbor80.lst:416 N_GEN 0441 КОМАНДА 0421741737 002437 КОНД
// П’↑: 05:’М16В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0421741737002437
    emit_word(W_0396, f);
    // --- WORD 0397 @ 000616 ---
// GENERATED/FROM-LST sbor80.lst:417 N_GEN 0442 КОМАНДА 3721745513 426045 КОНД
// П’:НОМЕ’М40В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3721745513426045
    emit_word(W_0397, f);
    // --- WORD 0398 @ 000617 ---
// GENERATED/FROM-LST sbor80.lst:418 N_GEN 0443 КОМАНДА 1400743713 227054 КОНД
// П’Р :НОМ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1400743713227054
    emit_word(W_0398, f);
    // --- WORD 0399 @ 000620 ---
// GENERATED/FROM-LST sbor80.lst:419 N_GEN 0444 КОМАНДА 0360557430 021061 КОНД
// П’ -00ВС’М24В’174’М16В’140’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360557430021061
    emit_word(W_0399, f);
    // --- WORD 0400 @ 000621 ---
// GENERATED/FROM-LST sbor80.lst:420 N_GEN 0445 КОМАНДА 1122145603 617575 КОНД
// П’ЕГО :0’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122145603617575
    emit_word(W_0400, f);
    // --- WORD 0401 @ 000622 ---
// GENERATED/FROM-LST sbor80.lst:421 N_GEN 0446 КОМАНДА 0760757401 217417 КОНД
// П’: 05: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757401217417
    emit_word(W_0401, f);
    // --- WORD 0402 @ 000623 ---
// GENERATED/FROM-LST sbor80.lst:422 N_GEN 0447 КОМАНДА 3700143703 676001 КОНД
// П’3: 01’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700143703676001
    emit_word(W_0402, f);
    // --- WORD 0403 @ 000624 ---
// GENERATED/FROM-LST sbor80.lst:423 N_GEN 0448 КОМАНДА 0000741707 607417 КОНД
// П’ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741707607417
    emit_word(W_0403, f);
    // --- WORD 0404 @ 000625 ---
// GENERATED/FROM-LST sbor80.lst:424 N_GEN 0449 КОМАНДА 0020741707 607417 КОНД
// П’1 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020741707607417
    emit_word(W_0404, f);
    // --- WORD 0405 @ 000626 ---
// GENERATED/FROM-LST sbor80.lst:425 N_GEN 0450 КОМАНДА 0040741707 607417 КОНД
// П’2 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040741707607417
    emit_word(W_0405, f);
    // --- WORD 0406 @ 000627 ---
// GENERATED/FROM-LST sbor80.lst:426 N_GEN 0451 КОМАНДА 0060741707 607417 КОНД
// П’3 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060741707607417
    emit_word(W_0406, f);
    // --- WORD 0407 @ 000630 ---
// GENERATED/FROM-LST sbor80.lst:427 N_GEN 0452 КОМАНДА 0100741707 607417 КОНД
// П’4 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0100741707607417
    emit_word(W_0407, f);
    // --- WORD 0408 @ 000631 ---
// GENERATED/FROM-LST sbor80.lst:428 N_GEN 0453 КОМАНДА 0120741707 607417 КОНД
// П’5 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120741707607417
    emit_word(W_0408, f);
    // --- WORD 0409 @ 000632 ---
// GENERATED/FROM-LST sbor80.lst:429 N_GEN 0454 КОМАНДА 0140741707 607417 КОНД
// П’6 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140741707607417
    emit_word(W_0409, f);
    // --- WORD 0410 @ 000633 ---
// GENERATED/FROM-LST sbor80.lst:430 N_GEN 0455 КОМАНДА 0160741707 607417 КОНД
// П’7 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160741707607417
    emit_word(W_0410, f);
    // --- WORD 0411 @ 000634 ---
// GENERATED/FROM-LST sbor80.lst:431 N_GEN 0456 КОМАНДА 0200741707 607417 КОНД
// П’8 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0200741707607417
    emit_word(W_0411, f);
    // --- WORD 0412 @ 000635 ---
// GENERATED/FROM-LST sbor80.lst:432 N_GEN 0457 КОМАНДА 0220741707 607417 КОНД
// П’9 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0220741707607417
    emit_word(W_0412, f);
    // --- WORD 0413 @ 000636 ---
// GENERATED/FROM-LST sbor80.lst:433 N_GEN 0458 КОМАНДА 0020001707 607417 КОНД
// П’10 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020001707607417
    emit_word(W_0413, f);
    // --- WORD 0414 @ 000637 ---
// GENERATED/FROM-LST sbor80.lst:434 N_GEN 0459 КОМАНДА 0020041707 607417 КОНД
// П’11 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020041707607417
    emit_word(W_0414, f);
    // --- WORD 0415 @ 000640 ---
// GENERATED/FROM-LST sbor80.lst:435 N_GEN 0460 КОМАНДА 0020101707 607417 КОНД
// П’12 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020101707607417
    emit_word(W_0415, f);
    // --- WORD 0416 @ 000641 ---
// GENERATED/FROM-LST sbor80.lst:436 N_GEN 0461 КОМАНДА 0020141707 607417 КОНД
// П’13 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020141707607417
    emit_word(W_0416, f);
    // --- WORD 0417 @ 000642 ---
// GENERATED/FROM-LST sbor80.lst:437 N_GEN 0462 КОМАНДА 0020201707 607417 КОНД
// П’14 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020201707607417
    emit_word(W_0417, f);
    // --- WORD 0418 @ 000643 ---
// GENERATED/FROM-LST sbor80.lst:438 N_GEN 0463 КОМАНДА 0020241707 607417 КОНД
// П’15 : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020241707607417
    emit_word(W_0418, f);
    // --- WORD 0419 @ 000644 ---
// GENERATED/FROM-LST sbor80.lst:439 N_GEN 0464 КОМАНДА 0360757400 417575 КОНД
// П’ 02:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757400417575
    emit_word(W_0419, f);
    // --- WORD 0420 @ 000645 ---
// GENERATED/FROM-LST sbor80.lst:440 N_GEN 0465 КОМАНДА 0762744012 422462 КОНД
// П’:ПАКЕТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762744012422462
    emit_word(W_0420, f);
    // --- WORD 0421 @ 000646 ---
// GENERATED/FROM-LST sbor80.lst:441 N_GEN 0466 КОМАНДА 1001746314 231060 КОНД
// П’А:УСТР’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1001746314231060
    emit_word(W_0421, f);
    // --- WORD 0422 @ 000647 ---
// GENERATED/FROM-LST sbor80.lst:442 N_GEN 0467 КОМАНДА 0760740000 000017 КОНД
// П’: 000 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740000000017
    emit_word(W_0422, f);
    // --- WORD 0423 @ 000650 ---
// GENERATED/FROM-LST sbor80.lst:443 N_GEN 0468 КОМАНДА 0760740400 000017 КОНД
// П’: 400 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740400000017
    emit_word(W_0423, f);
    // --- WORD 0424 @ 000651 ---
// GENERATED/FROM-LST sbor80.lst:444 N_GEN 0469 КОМАНДА 0760740100 000000 КОНД
// П’: 1000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740100000000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 000652 ---
// GENERATED/FROM-LST sbor80.lst:445 N_GEN 0470 КОМАНДА 0760740101 000000 КОНД
// П’: 1400’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740101000000
    emit_word(W_0425, f);
    // --- WORD 0426 @ 000653 ---
// GENERATED/FROM-LST sbor80.lst:446 N_GEN 0471 КОМАНДА 0760740200 000000 КОНД
// П’: 2000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740200000000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 000654 ---
// GENERATED/FROM-LST sbor80.lst:447 N_GEN 0472 КОМАНДА 0760740201 000000 КОНД
// П’: 2400’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740201000000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 000655 ---
// GENERATED/FROM-LST sbor80.lst:448 N_GEN 0473 КОМАНДА 0760740300 000000 КОНД
// П’: 3000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740300000000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 000656 ---
// GENERATED/FROM-LST sbor80.lst:449 N_GEN 0474 КОМАНДА 0760740301 000000 КОНД
// П’: 3400’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740301000000
    emit_word(W_0429, f);
    // --- WORD 0430 @ 000657 ---
// GENERATED/FROM-LST sbor80.lst:450 N_GEN 0475 КОМАНДА 0760740400 000000 КОНД
// П’: 4000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740400000000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 000660 ---
// GENERATED/FROM-LST sbor80.lst:451 N_GEN 0476 КОМАНДА 0760740401 000000 КОНД
// П’: 4400’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740401000000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 000661 ---
// GENERATED/FROM-LST sbor80.lst:452 N_GEN 0477 КОМАНДА 0760740500 000000 КОНД
// П’: 5000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740500000000
    emit_word(W_0432, f);
    // --- WORD 0433 @ 000662 ---
// GENERATED/FROM-LST sbor80.lst:453 N_GEN 0478 КОМАНДА 0760740501 000000 КОНД
// П’: 5400’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740501000000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 000663 ---
// GENERATED/FROM-LST sbor80.lst:454 N_GEN 0479 КОМАНДА 0760740600 000000 КОНД
// П’: 6000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740600000000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 000664 ---
// GENERATED/FROM-LST sbor80.lst:455 N_GEN 0480 КОМАНДА 0760740601 000000 КОНД
// П’: 6400’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740601000000
    emit_word(W_0435, f);
    // --- WORD 0436 @ 000665 ---
// GENERATED/FROM-LST sbor80.lst:456 N_GEN 0481 КОМАНДА 0760740700 000000 КОНД
// П’: 7000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740700000000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 000666 ---
// GENERATED/FROM-LST sbor80.lst:457 N_GEN 0482 КОМАНДА 0760740701 000000 КОНД
// П’: 7400’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740701000000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 000667 ---
// GENERATED/FROM-LST sbor80.lst:458 N_GEN 0483 КОМАНДА 0763044113 422442 КОНД
// П’:СБОЕВ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0763044113422442
    emit_word(W_0438, f);
    // --- WORD 0439 @ 000670 ---
// GENERATED/FROM-LST sbor80.lst:459 N_GEN 0484 КОМАНДА 0361757507 607574 КОНД
// П’ :0: 0’М24В’175’В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361757507607574
    emit_word(W_0439, f);
    // --- WORD 0440 @ 000671 ---
// GENERATED/FROM-LST sbor80.lst:460 N_GEN 0485 КОМАНДА 0121741737 001437 КОНД
// П’5: 03:’М16В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0121741737001437
    emit_word(W_0440, f);
    // --- WORD 0441 @ 000672 ---
// GENERATED/FROM-LST sbor80.lst:461 N_GEN 0486 КОМАНДА 0360140701 607437 КОНД
// П’ 377 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360140701607437
    emit_word(W_0441, f);
    // --- WORD 0442 @ 000673 ---
// GENERATED/FROM-LST sbor80.lst:462 N_GEN 0487 КОМАНДА 0360340701 607437 КОНД
// П’ 777 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360340701607437
    emit_word(W_0442, f);
    // --- WORD 0443 @ 000674 ---
// GENERATED/FROM-LST sbor80.lst:463 N_GEN 0488 КОМАНДА 0360040301 603437 КОНД
// П’ 1377:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360040301603437
    emit_word(W_0443, f);
    // --- WORD 0444 @ 000675 ---
// GENERATED/FROM-LST sbor80.lst:464 N_GEN 0489 КОМАНДА 0360040701 603437 КОНД
// П’ 1777:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360040701603437
    emit_word(W_0444, f);
    // --- WORD 0445 @ 000676 ---
// GENERATED/FROM-LST sbor80.lst:465 N_GEN 0490 КОМАНДА 0360100301 603437 КОНД
// П’ 2377:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360100301603437
    emit_word(W_0445, f);
    // --- WORD 0446 @ 000677 ---
// GENERATED/FROM-LST sbor80.lst:466 N_GEN 0491 КОМАНДА 0360100701 603437 КОНД
// П’ 2777:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360100701603437
    emit_word(W_0446, f);
    // --- WORD 0447 @ 000700 ---
// GENERATED/FROM-LST sbor80.lst:467 N_GEN 0492 КОМАНДА 0360140301 603437 КОНД
// П’ 3377:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360140301603437
    emit_word(W_0447, f);
    // --- WORD 0448 @ 000701 ---
// GENERATED/FROM-LST sbor80.lst:468 N_GEN 0493 КОМАНДА 0360140701 603437 КОНД
// П’ 3777:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360140701603437
    emit_word(W_0448, f);
    // --- WORD 0449 @ 000702 ---
// GENERATED/FROM-LST sbor80.lst:471 N_GEN 0494 КОМАНДА 0360200301 603437 КОНД
// П’ 4377:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360200301603437
    emit_word(W_0449, f);
    // --- WORD 0450 @ 000703 ---
// GENERATED/FROM-LST sbor80.lst:472 N_GEN 0495 КОМАНДА 0360200701 603437 КОНД
// П’ 4777:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360200701603437
    emit_word(W_0450, f);
    // --- WORD 0451 @ 000704 ---
// GENERATED/FROM-LST sbor80.lst:473 N_GEN 0496 КОМАНДА 0360240301 603437 КОНД
// П’ 5377:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360240301603437
    emit_word(W_0451, f);
    // --- WORD 0452 @ 000705 ---
// GENERATED/FROM-LST sbor80.lst:474 N_GEN 0497 КОМАНДА 0360240701 603437 КОНД
// П’ 5777:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360240701603437
    emit_word(W_0452, f);
    // --- WORD 0453 @ 000706 ---
// GENERATED/FROM-LST sbor80.lst:475 N_GEN 0498 КОМАНДА 0360300301 603437 КОНД
// П’ 6377:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360300301603437
    emit_word(W_0453, f);
    // --- WORD 0454 @ 000707 ---
// GENERATED/FROM-LST sbor80.lst:476 N_GEN 0499 КОМАНДА 0360300701 603437 КОНД
// П’ 6777:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360300701603437
    emit_word(W_0454, f);
    // --- WORD 0455 @ 000710 ---
// GENERATED/FROM-LST sbor80.lst:477 N_GEN 0500 КОМАНДА 0360340301 603437 КОНД
// П’ 7377:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360340301603437
    emit_word(W_0455, f);
    // --- WORD 0456 @ 000711 ---
// GENERATED/FROM-LST sbor80.lst:478 N_GEN 0501 КОМАНДА 0360340600 601437 КОНД
// П’ 7633:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360340600601437
    emit_word(W_0456, f);
    // === SECTION: ШАПКД2 ===
    // --- WORD 0457 @ 000712 ---
// GENERATED/FROM-LST sbor80.lst:479 N_GEN 0502 КОМАНДА 0360757401 017575 ШАПКД2
// КОНД П’ 04:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757401017575
    emit_word(W_0457, f);
    // === SECTION: ШАПД2А ===
    // --- WORD 0458 @ 000713 ---
// GENERATED/FROM-LST sbor80.lst:480 N_GEN 0503 КОМАНДА 0260541337 070575 ШАПД2А
// КОНД П’---000’М16В’174’М8В’161’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337070575
    emit_word(W_0458, f);
    // === SECTION: ШАПД2В ===
    // --- WORD 0459 @ 000714 ---
// GENERATED/FROM-LST sbor80.lst:481 N_GEN 0504 КОМАНДА 0760757401 217417 ШАПД2В
// КОНД П’: 05: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757401217417
    emit_word(W_0459, f);
    // === SECTION: ШАПД2С ===
    // --- WORD 0460 @ 000715 ---
// GENERATED/FROM-LST sbor80.lst:482 N_GEN 0505 КОМАНДА 0360741737 000037 ШАПД2С
// КОНД П’ 00:’М16В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741737000037
    emit_word(W_0460, f);
    // === SECTION: ШАПКД3 ===
    // --- WORD 0461 @ 000716 ---
// GENERATED/FROM-LST sbor80.lst:483 N_GEN 0506 КОМАНДА 0360741703 607437 ШАПКД3
// КОНД П’ :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_0461, f);
    // === SECTION: ШАПКД4 ===
    // --- WORD 0462 @ 000717 ---
// GENERATED/FROM-LST sbor80.lst:484 N_GEN 0507 КОМАНДА 0360757401 017575 ШАПКД4
// КОНД П’ 04:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757401017575
    emit_word(W_0462, f);
    // === SECTION: ШАПКД5 ===
    // --- WORD 0463 @ 000720 ---
// GENERATED/FROM-LST sbor80.lst:485 N_GEN 0508 КОМАНДА 0762045610 224055 ШАПКД5
// КОНД П’:БОБИН’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762045610224055
    emit_word(W_0463, f);
    // --- WORD 0464 @ 000721 ---
// GENERATED/FROM-LST sbor80.lst:486 N_GEN 0509 КОМАНДА 1641741713 021417 КОНД
// П’Ы: МГ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1641741713021417
    emit_word(W_0464, f);
    // --- WORD 0465 @ 000722 ---
// GENERATED/FROM-LST sbor80.lst:487 N_GEN 0510 КОМАНДА 0760740000 000017 КОНД
// П’: 000 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740000000017
    emit_word(W_0465, f);
    // --- WORD 0466 @ 000723 ---
// GENERATED/FROM-LST sbor80.lst:488 N_GEN 0511 КОМАНДА 0760740001 000017 КОНД
// П’: 040 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740001000017
    emit_word(W_0466, f);
    // --- WORD 0467 @ 000724 ---
// GENERATED/FROM-LST sbor80.lst:489 N_GEN 0512 КОМАНДА 0760740100 000017 КОНД
// П’: 100 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740100000017
    emit_word(W_0467, f);
    // --- WORD 0468 @ 000725 ---
// GENERATED/FROM-LST sbor80.lst:490 N_GEN 0513 КОМАНДА 0760740101 000017 КОНД
// П’: 140 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740101000017
    emit_word(W_0468, f);
    // --- WORD 0469 @ 000726 ---
// GENERATED/FROM-LST sbor80.lst:491 N_GEN 0514 КОМАНДА 0760740200 000017 КОНД
// П’: 200 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740200000017
    emit_word(W_0469, f);
    // --- WORD 0470 @ 000727 ---
// GENERATED/FROM-LST sbor80.lst:492 N_GEN 0515 КОМАНДА 0760740201 000017 КОНД
// П’: 240 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740201000017
    emit_word(W_0470, f);
    // --- WORD 0471 @ 000730 ---
// GENERATED/FROM-LST sbor80.lst:493 N_GEN 0516 КОМАНДА 0760740300 000017 КОНД
// П’: 300 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740300000017
    emit_word(W_0471, f);
    // --- WORD 0472 @ 000731 ---
// GENERATED/FROM-LST sbor80.lst:494 N_GEN 0517 КОМАНДА 0760740301 000017 КОНД
// П’: 340 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740301000017
    emit_word(W_0472, f);
    // --- WORD 0473 @ 000732 ---
// GENERATED/FROM-LST sbor80.lst:495 N_GEN 0518 КОМАНДА 0760740400 000017 КОНД
// П’: 400 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740400000017
    emit_word(W_0473, f);
    // --- WORD 0474 @ 000733 ---
// GENERATED/FROM-LST sbor80.lst:496 N_GEN 0519 КОМАНДА 0760740401 000017 КОНД
// П’: 440 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740401000017
    emit_word(W_0474, f);
    // --- WORD 0475 @ 000734 ---
// GENERATED/FROM-LST sbor80.lst:497 N_GEN 0520 КОМАНДА 0760740500 000017 КОНД
// П’: 500 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740500000017
    emit_word(W_0475, f);
    // --- WORD 0476 @ 000735 ---
// GENERATED/FROM-LST sbor80.lst:498 N_GEN 0521 КОМАНДА 0760740501 000017 КОНД
// П’: 540 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740501000017
    emit_word(W_0476, f);
    // --- WORD 0477 @ 000736 ---
// GENERATED/FROM-LST sbor80.lst:499 N_GEN 0522 КОМАНДА 0760740600 000017 КОНД
// П’: 600 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740600000017
    emit_word(W_0477, f);
    // --- WORD 0478 @ 000737 ---
// GENERATED/FROM-LST sbor80.lst:500 N_GEN 0523 КОМАНДА 0760740601 000017 КОНД
// П’: 640 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740601000017
    emit_word(W_0478, f);
    // --- WORD 0479 @ 000740 ---
// GENERATED/FROM-LST sbor80.lst:501 N_GEN 0524 КОМАНДА 0760740700 000017 КОНД
// П’: 700 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740700000017
    emit_word(W_0479, f);
    // --- WORD 0480 @ 000741 ---
// GENERATED/FROM-LST sbor80.lst:502 N_GEN 0525 КОМАНДА 0760740701 000017 КОНД
// П’: 740 ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740701000017
    emit_word(W_0480, f);
    // --- WORD 0481 @ 000742 ---
// GENERATED/FROM-LST sbor80.lst:503 N_GEN 0526 КОМАНДА 0763044113 422442 КОНД
// П’:СБОЕВ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0763044113422442
    emit_word(W_0481, f);
    // --- WORD 0482 @ 000743 ---
// GENERATED/FROM-LST sbor80.lst:504 N_GEN 0527 КОМАНДА 0361757507 607574 КОНД
// П’ :0: 0’М24В’175’В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361757507607574
    emit_word(W_0482, f);
    // --- WORD 0483 @ 000744 ---
// GENERATED/FROM-LST sbor80.lst:505 N_GEN 0528 КОМАНДА 0121741737 001437 КОНД
// П’5: 03:’М16В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0121741737001437
    emit_word(W_0483, f);
    // --- WORD 0484 @ 000745 ---
// GENERATED/FROM-LST sbor80.lst:506 N_GEN 0529 КОМАНДА 0360000301 607437 КОНД
// П’ 037 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000301607437
    emit_word(W_0484, f);
    // --- WORD 0485 @ 000746 ---
// GENERATED/FROM-LST sbor80.lst:507 N_GEN 0530 КОМАНДА 0360000701 607437 КОНД
// П’ 077 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000701607437
    emit_word(W_0485, f);
    // --- WORD 0486 @ 000747 ---
// GENERATED/FROM-LST sbor80.lst:508 N_GEN 0531 КОМАНДА 0360040301 607437 КОНД
// П’ 137 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360040301607437
    emit_word(W_0486, f);
    // --- WORD 0487 @ 000750 ---
// GENERATED/FROM-LST sbor80.lst:509 N_GEN 0532 КОМАНДА 0360040701 607437 КОНД
// П’ 177 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360040701607437
    emit_word(W_0487, f);
    // --- WORD 0488 @ 000751 ---
// GENERATED/FROM-LST sbor80.lst:510 N_GEN 0533 КОМАНДА 0360100301 607437 КОНД
// П’ 237 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360100301607437
    emit_word(W_0488, f);
    // --- WORD 0489 @ 000752 ---
// GENERATED/FROM-LST sbor80.lst:511 N_GEN 0534 КОМАНДА 0360100701 607437 КОНД
// П’ 277 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360100701607437
    emit_word(W_0489, f);
    // --- WORD 0490 @ 000753 ---
// GENERATED/FROM-LST sbor80.lst:512 N_GEN 0535 КОМАНДА 0360140301 607437 КОНД
// П’ 337 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360140301607437
    emit_word(W_0490, f);
    // --- WORD 0491 @ 000754 ---
// GENERATED/FROM-LST sbor80.lst:513 N_GEN 0536 КОМАНДА 0360140701 607437 КОНД
// П’ 377 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360140701607437
    emit_word(W_0491, f);
    // --- WORD 0492 @ 000755 ---
// GENERATED/FROM-LST sbor80.lst:514 N_GEN 0537 КОМАНДА 0360200301 607437 КОНД
// П’ 437 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360200301607437
    emit_word(W_0492, f);
    // --- WORD 0493 @ 000756 ---
// GENERATED/FROM-LST sbor80.lst:515 N_GEN 0538 КОМАНДА 0360200701 607437 КОНД
// П’ 477 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360200701607437
    emit_word(W_0493, f);
    // --- WORD 0494 @ 000757 ---
// GENERATED/FROM-LST sbor80.lst:516 N_GEN 0539 КОМАНДА 0360240301 607437 КОНД
// П’ 537 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360240301607437
    emit_word(W_0494, f);
    // --- WORD 0495 @ 000760 ---
// GENERATED/FROM-LST sbor80.lst:517 N_GEN 0540 КОМАНДА 0360240701 607437 КОНД
// П’ 577 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360240701607437
    emit_word(W_0495, f);
    // --- WORD 0496 @ 000761 ---
// GENERATED/FROM-LST sbor80.lst:518 N_GEN 0541 КОМАНДА 0360300301 607437 КОНД
// П’ 637 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360300301607437
    emit_word(W_0496, f);
    // --- WORD 0497 @ 000762 ---
// GENERATED/FROM-LST sbor80.lst:519 N_GEN 0542 КОМАНДА 0360300701 607437 КОНД
// П’ 677 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360300701607437
    emit_word(W_0497, f);
    // --- WORD 0498 @ 000763 ---
// GENERATED/FROM-LST sbor80.lst:520 N_GEN 0543 КОМАНДА 0360340301 607437 КОНД
// П’ 737 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360340301607437
    emit_word(W_0498, f);
    // --- WORD 0499 @ 000764 ---
// GENERATED/FROM-LST sbor80.lst:521 N_GEN 0544 КОМАНДА 0360340701 607437 КОНД
// П’ 777 :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360340701607437
    emit_word(W_0499, f);
    // --- WORD 0500 @ 000765 ---
// GENERATED/FROM-LST sbor80.lst:522 N_GEN 0545 КОМАНДА 0360757401 017575 КОНД
// П’ 04:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757401017575
    emit_word(W_0500, f);
    // === SECTION: ШАПКБ ===
    // --- WORD 0501 @ 000766 ---
// GENERATED/FROM-LST sbor80.lst:523 N_GEN 0546 КОМАНДА 0267606737 217417 ШАПКБ
// КОНД П’-0Ч0: ’М32В’174’М16В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267606737217417
    emit_word(W_0501, f);
    // === SECTION: ШАПКБ1 ===
    // --- WORD 0502 @ 000767 ---
// GENERATED/FROM-LST sbor80.lst:524 N_GEN 0547 КОМАНДА 3700243703 676012 ШАПКБ1
// КОНД П’5: 0+’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700243703676012
    emit_word(W_0502, f);
    // --- WORD 0503 @ 000770 ---
// GENERATED/FROM-LST sbor80.lst:525 N_GEN 0548 КОМАНДА 0760757402 417417 КОНД
// П’: 0+: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757402417417
    emit_word(W_0503, f);
    // --- WORD 0504 @ 000771 ---
// GENERATED/FROM-LST sbor80.lst:526 N_GEN 0549 КОМАНДА 3700244214 022454 КОНД
// П’5ВРЕМ’М40В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700244214022454
    emit_word(W_0504, f);
    // --- WORD 0505 @ 000772 ---
// GENERATED/FROM-LST sbor80.lst:527 N_GEN 0550 КОМАНДА 1740746010 020456 КОНД
// П’Я РАБО’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1740746010020456
    emit_word(W_0505, f);
    // --- WORD 0506 @ 000773 ---
// GENERATED/FROM-LST sbor80.lst:528 N_GEN 0551 КОМАНДА 1443501737 002037 КОНД
// П’ТЫ 04:’М16В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443501737002037
    emit_word(W_0506, f);
    // --- WORD 0507 @ 000774 ---
// GENERATED/FROM-LST sbor80.lst:529 N_GEN 0552 КОМАНДА 0367600414 220456 КОНД
// П’ 04СБО’М32В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0367600414220456
    emit_word(W_0507, f);
    // --- WORD 0508 @ 000775 ---
// GENERATED/FROM-LST sbor80.lst:530 N_GEN 0553 КОМАНДА 1200741703 676004 КОНД
// П’И 04’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200741703676004
    emit_word(W_0508, f);
    // --- WORD 0509 @ 000776 ---
// GENERATED/FROM-LST sbor80.lst:531 N_GEN 0554 КОМАНДА 3721741721 207454 КОНД
// П’: N М’М40В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3721741721207454
    emit_word(W_0509, f);
    // === SECTION: ШАПКБ2 ===
    // --- WORD 0510 @ 000777 ---
// GENERATED/FROM-LST sbor80.lst:532 N_GEN 0555 КОМАНДА 1020743703 626440 ШАПКБ2
// КОНД П’Б : НА’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1020743703626440
    emit_word(W_0510, f);
    // --- WORD 0511 @ 001000 ---
// GENERATED/FROM-LST sbor80.lst:533 N_GEN 0556 КОМАНДА 1402004113 431052 КОНД
// П’РАБОТК’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402004113431052
    emit_word(W_0511, f);
    // --- WORD 0512 @ 001001 ---
// GENERATED/FROM-LST sbor80.lst:536 N_GEN 0557 КОМАНДА 1000743703 607417 КОНД
// П’А : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000743703607417
    emit_word(W_0512, f);
    // --- WORD 0513 @ 001002 ---
// GENERATED/FROM-LST sbor80.lst:537 N_GEN 0558 КОМАНДА 0363044113 424017 КОНД
// П’ СБОИ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363044113424017
    emit_word(W_0513, f);
    // --- WORD 0514 @ 001003 ---
// GENERATED/FROM-LST sbor80.lst:538 N_GEN 0559 КОМАНДА 0360741337 014175 КОНД
// П’ -0]0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741337014175
    emit_word(W_0514, f);
    // --- WORD 0515 @ 001004 ---
// GENERATED/FROM-LST sbor80.lst:539 N_GEN 0560 КОМАНДА 0760757401 217417 КОНД
// П’: 05: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757401217417
    emit_word(W_0515, f);
    // --- WORD 0516 @ 001005 ---
// GENERATED/FROM-LST sbor80.lst:540 N_GEN 0561 КОМАНДА 3700503703 676012 КОНД
// П’+: 0+’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700503703676012
    emit_word(W_0516, f);
    // --- WORD 0517 @ 001006 ---
// GENERATED/FROM-LST sbor80.lst:541 N_GEN 0562 КОМАНДА 0760741703 627041 КОНД
// П’: ОБ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703627041
    emit_word(W_0517, f);
    // --- WORD 0518 @ 001007 ---
// GENERATED/FROM-LST sbor80.lst:542 N_GEN 0563 КОМАНДА 1622244503 607417 КОНД
// П’ЩЕЕ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1622244503607417
    emit_word(W_0518, f);
    // --- WORD 0519 @ 001010 ---
// GENERATED/FROM-LST sbor80.lst:543 N_GEN 0564 КОМАНДА 0760741703 627456 КОНД
// П’: ПО’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703627456
    emit_word(W_0519, f);
    // --- WORD 0520 @ 001011 ---
// GENERATED/FROM-LST sbor80.lst:544 N_GEN 0565 КОМАНДА 1442246012 007417 КОНД
// П’ТЕРИ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442246012007417
    emit_word(W_0520, f);
    // --- WORD 0521 @ 001012 ---
// GENERATED/FROM-LST sbor80.lst:545 N_GEN 0566 КОМАНДА 0760757400 426041 КОНД
// П’: 02МБ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757400426041
    emit_word(W_0521, f);
    // --- WORD 0522 @ 001013 ---
// GENERATED/FROM-LST sbor80.lst:546 N_GEN 0567 КОМАНДА 0000757401 026041 КОНД
// П’ 04МБ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000757401026041
    emit_word(W_0522, f);
    // --- WORD 0523 @ 001014 ---
// GENERATED/FROM-LST sbor80.lst:547 N_GEN 0568 КОМАНДА 0020741703 607575 КОНД
// П’1 0’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020741703607575
    emit_word(W_0523, f);
    // === SECTION: ШАПКБ5 ===
    // --- WORD 0524 @ 001015 ---
// GENERATED/FROM-LST sbor80.lst:548 N_GEN 0569 КОМАНДА 0260541337 032575 ШАПКБ5
// КОНД П’---0Х0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337032575
    emit_word(W_0524, f);
    // --- WORD 0525 @ 001016 ---
// GENERATED/FROM-LST sbor80.lst:549 N_GEN 0570 КОМАНДА 0760741703 676003 КОНД
// П’: 03’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703676003
    emit_word(W_0525, f);
    // --- WORD 0526 @ 001017 ---
// GENERATED/FROM-LST sbor80.lst:550 N_GEN 0571 КОМАНДА 0760741703 676010 КОНД
// П’: 08’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703676010
    emit_word(W_0526, f);
    // --- WORD 0527 @ 001020 ---
// GENERATED/FROM-LST sbor80.lst:551 N_GEN 0572 КОМАНДА 0760741703 676010 КОНД
// П’: 08’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703676010
    emit_word(W_0527, f);
    // --- WORD 0528 @ 001021 ---
// GENERATED/FROM-LST sbor80.lst:552 N_GEN 0573 КОМАНДА 0760741703 676010 КОНД
// П’: 08’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703676010
    emit_word(W_0528, f);
    // --- WORD 0529 @ 001022 ---
// GENERATED/FROM-LST sbor80.lst:553 N_GEN 0574 КОМАНДА 0760757402 417575 КОНД
// П’: 0+:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757402417575
    emit_word(W_0529, f);
    // === SECTION: Т2 ===
    // --- WORD 0530 @ 001023 ---
// GENERATED/FROM-LST sbor80.lst:554 N_GEN 0575 КОМАНДА 0442644014 020041 Т2
// КОНД П’(НАРАБ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0442644014020041
    emit_word(W_0530, f);
    // --- WORD 0531 @ 001024 ---
// GENERATED/FROM-LST sbor80.lst:555 N_GEN 0576 КОМАНДА 1343105210 007413 КОНД
// П’ОТКА -’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343105210007413
    emit_word(W_0531, f);
    // --- WORD 0532 @ 001025 ---
// GENERATED/FROM-LST sbor80.lst:556 N_GEN 0577 КОМАНДА 0360040601 607454 КОНД
// П’ 167 М’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360040601607454
    emit_word(W_0532, f);
    // --- WORD 0533 @ 001026 ---
// GENERATED/FROM-LST sbor80.lst:557 N_GEN 0578 КОМАНДА 1422245203 207461 КОНД
// П’СЕК, С’
// COMMENT-SOURCE sbor80.be:456 С'
// PROVENANCE lst-data PROVED  OBJECT 1422245203207461
    emit_word(W_0533, f);
    // --- WORD 0534 @ 001027 ---
// GENERATED/FROM-LST sbor80.lst:558 N_GEN 0579 КОМАНДА 1022705003 605417 КОНД
// П’БОИ - ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022705003605417
    emit_word(W_0534, f);
    // --- WORD 0535 @ 001030 ---
// GENERATED/FROM-LST sbor80.lst:559 N_GEN 0580 КОМАНДА 0020300703 626061 КОНД
// П’167 МС’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020300703626061
    emit_word(W_0535, f);
    // --- WORD 0536 @ 001031 ---
// GENERATED/FROM-LST sbor80.lst:560 N_GEN 0581 КОМАНДА 1122502303 407575 КОНД
// П’ЕК). 0’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122502303407575
    emit_word(W_0536, f);
    // === SECTION: ШАПМГ ===
    // --- WORD 0537 @ 001032 ---
// GENERATED/FROM-LST sbor80.lst:561 N_GEN 0582 КОМАНДА 0260541337 047175 ШАПМГ
// КОНД П’---0≤0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337047175
    emit_word(W_0537, f);
    // === SECTION: ШАПМГ1 ===
    // --- WORD 0538 @ 001033 ---
// GENERATED/FROM-LST sbor80.lst:562 N_GEN 0583 КОМАНДА 0762645613 017417 ШАПМГ1
// КОНД П’:НОМ: ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762645613017417
    emit_word(W_0538, f);
    // --- WORD 0539 @ 001034 ---
// GENERATED/FROM-LST sbor80.lst:563 N_GEN 0584 КОМАНДА 1322006010 005417 КОНД
// П’НАРА- ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322006010005417
    emit_word(W_0539, f);
    // --- WORD 0540 @ 001035 ---
// GENERATED/FROM-LST sbor80.lst:564 N_GEN 0585 КОМАНДА 0760741715 624061 КОНД
// П’: ЧИС’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741715624061
    emit_word(W_0540, f);
    // --- WORD 0541 @ 001036 ---
// GENERATED/FROM-LST sbor80.lst:565 N_GEN 0586 КОМАНДА 1262701707 607417 КОНД
// П’ЛО : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262701707607417
    emit_word(W_0541, f);
    // --- WORD 0542 @ 001037 ---
// GENERATED/FROM-LST sbor80.lst:566 N_GEN 0587 КОМАНДА 0367601314 207441 КОНД
// П’ 0-С Б’М32В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0367601314207441
    emit_word(W_0542, f);
    // --- WORD 0543 @ 001040 ---
// GENERATED/FROM-LST sbor80.lst:567 N_GEN 0588 КОМАНДА 0360001712 007574 КОНД
// П’ 0 И 0’В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360001712007574
    emit_word(W_0543, f);
    // --- WORD 0544 @ 001041 ---
// GENERATED/FROM-LST sbor80.lst:568 N_GEN 0589 КОМАНДА 0301741737 002442 КОНД
// П’/: 05В’М16В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0301741737002442
    emit_word(W_0544, f);
    // --- WORD 0545 @ 001042 ---
// GENERATED/FROM-LST sbor80.lst:569 N_GEN 0590 КОМАНДА 1402245417 407460 КОНД
// П’РЕМЯ Р’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402245417407460
    emit_word(W_0545, f);
    // --- WORD 0546 @ 001043 ---
// GENERATED/FROM-LST sbor80.lst:570 N_GEN 0591 КОМАНДА 1002045614 435017 КОНД
// П’АБОТЫ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002045614435017
    emit_word(W_0546, f);
    // --- WORD 0547 @ 001044 ---
// GENERATED/FROM-LST sbor80.lst:571 N_GEN 0592 КОМАНДА 0360757400 417575 КОНД
// П’ 02:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757400417575
    emit_word(W_0547, f);
    // === SECTION: ШАПМГ2 ===
    // --- WORD 0548 @ 001045 ---
// GENERATED/FROM-LST sbor80.lst:572 N_GEN 0593 КОМАНДА 0760745410 617417 ШАПМГ2
// КОНД П’: МГ: ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760745410617417
    emit_word(W_0548, f);
    // --- WORD 0549 @ 001046 ---
// GENERATED/FROM-LST sbor80.lst:573 N_GEN 0594 КОМАНДА 1022706212 420017 КОНД
// П’БОТКА ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022706212420017
    emit_word(W_0549, f);
    // --- WORD 0550 @ 001047 ---
// GENERATED/FROM-LST sbor80.lst:574 N_GEN 0595 КОМАНДА 0760745610 226045 КОНД
// П’: ОБМЕ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760745610226045
    emit_word(W_0550, f);
    // --- WORD 0551 @ 001050 ---
// GENERATED/FROM-LST sbor80.lst:575 N_GEN 0596 КОМАНДА 1322704207 605413 КОНД
// П’НОВ:--’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322704207605413
    emit_word(W_0551, f);
    // --- WORD 0552 @ 001051 ---
// GENERATED/FROM-LST sbor80.lst:576 N_GEN 0597 КОМАНДА 0260541337 033175 КОНД
// П’---0Ц0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337033175
    emit_word(W_0552, f);
    // === SECTION: ШАПМГ3 ===
    // --- WORD 0553 @ 001052 ---
// GENERATED/FROM-LST sbor80.lst:577 N_GEN 0598 КОМАНДА 0760757400 417417 ШАПМГ3
// КОНД П’: 02: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757400417417
    emit_word(W_0553, f);
    // --- WORD 0554 @ 001053 ---
// GENERATED/FROM-LST sbor80.lst:578 N_GEN 0599 КОМАНДА 3700303703 676007 КОНД
// П’6: 07’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700303703676007
    emit_word(W_0554, f);
    // --- WORD 0555 @ 001054 ---
// GENERATED/FROM-LST sbor80.lst:579 N_GEN 0600 КОМАНДА 0762505613 231060 КОНД
// П’:КОНТР’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762505613231060
    emit_word(W_0555, f);
    // --- WORD 0556 @ 001055 ---
// GENERATED/FROM-LST sbor80.lst:580 N_GEN 0601 КОМАНДА 1342547313 220076 КОНД
// П’ОЛЬНАЯ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342547313220076
    emit_word(W_0556, f);
    // --- WORD 0557 @ 001056 ---
// GENERATED/FROM-LST sbor80.lst:581 N_GEN 0602 КОМАНДА 0360746112 631446 КОНД
// П’ СЛУЖ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360746112631446
    emit_word(W_0557, f);
    // --- WORD 0558 @ 001057 ---
// GENERATED/FROM-LST sbor80.lst:582 N_GEN 0603 КОМАНДА 0343045313 421040 КОНД
// П’.СЛОВА’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0343045313421040
    emit_word(W_0558, f);
    // --- WORD 0559 @ 001060 ---
// GENERATED/FROM-LST sbor80.lst:583 N_GEN 0604 КОМАНДА 0360741712 427055 КОНД
// П’ КОН’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741712427055
    emit_word(W_0559, f);
    // --- WORD 0560 @ 001061 ---
// GENERATED/FROM-LST sbor80.lst:584 N_GEN 0605 КОМАНДА 0342704113 007037 КОНД
// П’.ОБМ.:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342704113007037
    emit_word(W_0560, f);
    // --- WORD 0561 @ 001062 ---
// GENERATED/FROM-LST sbor80.lst:585 N_GEN 0606 КОМАНДА 0360741713 420471 КОНД
// П’ ОБЩ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741713420471
    emit_word(W_0561, f);
    // --- WORD 0562 @ 001063 ---
// GENERATED/FROM-LST sbor80.lst:586 N_GEN 0607 КОМАНДА 1122241703 607437 КОНД
// П’ЕЕ :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122241703607437
    emit_word(W_0562, f);
    // --- WORD 0563 @ 001064 ---
// GENERATED/FROM-LST sbor80.lst:587 N_GEN 0608 КОМАНДА 0360741713 627062 КОНД
// П’ ПОТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741713627062
    emit_word(W_0563, f);
    // --- WORD 0564 @ 001065 ---
// GENERATED/FROM-LST sbor80.lst:588 N_GEN 0609 КОМАНДА 1123005003 607437 КОНД
// П’ЕРИ :’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123005003607437
    emit_word(W_0564, f);
    // --- WORD 0565 @ 001066 ---
// GENERATED/FROM-LST sbor80.lst:589 N_GEN 0610 КОМАНДА 0360741703 607575 КОНД
// П’ 0’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607575
    emit_word(W_0565, f);
    // === SECTION: ШАПМГ4 ===
    // --- WORD 0566 @ 001067 ---
// GENERATED/FROM-LST sbor80.lst:590 N_GEN 0611 КОМАНДА 0760757400 417417 ШАПМГ4
// КОНД П’: 02: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757400417417
    emit_word(W_0566, f);
    // --- WORD 0567 @ 001070 ---
// GENERATED/FROM-LST sbor80.lst:591 N_GEN 0612 КОМАНДА 3700303703 676007 КОНД
// П’6: 07’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700303703676007
    emit_word(W_0567, f);
    // --- WORD 0568 @ 001071 ---
// GENERATED/FROM-LST sbor80.lst:592 N_GEN 0613 КОМАНДА 0760757400 430463 КОНД
// П’: 02СУ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757400430463
    emit_word(W_0568, f);
    // --- WORD 0569 @ 001072 ---
// GENERATED/FROM-LST sbor80.lst:593 N_GEN 0614 КОМАНДА 1302604003 676006 КОНД
// П’ММА 06’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302604003676006
    emit_word(W_0569, f);
    // --- WORD 0570 @ 001073 ---
// GENERATED/FROM-LST sbor80.lst:594 N_GEN 0615 КОМАНДА 1560704110 024462 КОНД
// П’Ч.БАЙТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1560704110024462
    emit_word(W_0570, f);
    // --- WORD 0571 @ 001074 ---
// GENERATED/FROM-LST sbor80.lst:595 N_GEN 0616 КОМАНДА 0367600513 434016 КОНД
// П’ 05ОШ.’М32В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0367600513434016
    emit_word(W_0571, f);
    // --- WORD 0572 @ 001075 ---
// GENERATED/FROM-LST sbor80.lst:596 N_GEN 0617 КОМАНДА 1562245203 617417 КОНД
// П’ЧЕК : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562245203617417
    emit_word(W_0572, f);
    // --- WORD 0573 @ 001076 ---
// GENERATED/FROM-LST sbor80.lst:597 N_GEN 0618 КОМАНДА 3700503703 676010 КОНД
// П’+: 08’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700503703676010
    emit_word(W_0573, f);
    // --- WORD 0574 @ 001077 ---
// GENERATED/FROM-LST sbor80.lst:598 N_GEN 0619 КОМАНДА 0360757400 017575 КОНД
// П’ 00:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757400017575
    emit_word(W_0574, f);
    // === SECTION: ШАПМГ5 ===
    // --- WORD 0575 @ 001100 ---
// GENERATED/FROM-LST sbor80.lst:601 N_GEN 0620 КОМАНДА 0260541337 047175 ШАПМГ5
// КОНД П’---0≤0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337047175
    emit_word(W_0575, f);
    // === SECTION: ШАПМГ6 ===
    // --- WORD 0576 @ 001101 ---
// GENERATED/FROM-LST sbor80.lst:602 N_GEN 0621 КОМАНДА 0760757400 417417 ШАПМГ6
// КОНД П’: 02: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757400417417
    emit_word(W_0576, f);
    // --- WORD 0577 @ 001102 ---
// GENERATED/FROM-LST sbor80.lst:603 N_GEN 0622 КОМАНДА 3700303703 676007 КОНД
// П’6: 07’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700303703676007
    emit_word(W_0577, f);
    // --- WORD 0578 @ 001103 ---
// GENERATED/FROM-LST sbor80.lst:604 N_GEN 0623 КОМАНДА 0760757410 217417 КОНД
// П’: 0Б: ’М24В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760757410217417
    emit_word(W_0578, f);
    // --- WORD 0579 @ 001104 ---
// GENERATED/FROM-LST sbor80.lst:605 N_GEN 0624 КОМАНДА 3700503703 676010 КОНД
// П’+: 08’М40В’174’М8В’174’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700503703676010
    emit_word(W_0579, f);
    // --- WORD 0580 @ 001105 ---
// GENERATED/FROM-LST sbor80.lst:606 N_GEN 0625 КОМАНДА 0360757400 017575 КОНД
// П’ 00:0’М24В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360757400017575
    emit_word(W_0580, f);
    // --- WORD 0581 @ 001106 ---
// GENERATED/FROM-LST sbor80.lst:607 N_GEN 0626 КОМАНДА 0260541337 047175 КОНД
// П’---0≤0’М16В’174’В’175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337047175
    emit_word(W_0581, f);
    // === SECTION: НЕТСМЕ ===
    // --- WORD 0582 @ 001107 ---
// GENERATED/FROM-LST sbor80.lst:608 N_GEN 0627 КОМАНДА 1702105403 607505 НЕТСМЕ
// КОНД П’ЭВМ N’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1702105403607505
    emit_word(W_0582, f);
    // --- WORD 0583 @ 001110 ---
// GENERATED/FROM-LST sbor80.lst:609 N_GEN 0628 КОМАНДА 0000741707 607417 КОНД
// П’ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741707607417
    emit_word(W_0583, f);
    // --- WORD 0584 @ 001111 ---
// GENERATED/FROM-LST sbor80.lst:610 N_GEN 0629 КОМАНДА 0362644514 407457 КОНД
// П’ НЕТ П’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407457
    emit_word(W_0584, f);
    // --- WORD 0585 @ 001112 ---
// GENERATED/FROM-LST sbor80.lst:611 N_GEN 0630 КОМАНДА 1342205311 223040 КОНД
// П’ОДЛЕЖА’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342205311223040
    emit_word(W_0585, f);
    // --- WORD 0586 @ 001113 ---
// GENERATED/FROM-LST sbor80.lst:612 N_GEN 0631 КОМАНДА 1622245103 627041 КОНД
// П’ЩЕЙ ОБ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1622245103627041
    emit_word(W_0586, f);
    // --- WORD 0587 @ 001114 ---
// GENERATED/FROM-LST sbor80.lst:613 N_GEN 0632 КОМАНДА 1402004113 431052 КОНД
// П’РАБОТК’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402004113431052
    emit_word(W_0587, f);
    // --- WORD 0588 @ 001115 ---
// GENERATED/FROM-LST sbor80.lst:614 N_GEN 0633 КОМАНДА 1120746114 420062 КОНД
// П’Е СТАТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120746114420062
    emit_word(W_0588, f);
    // --- WORD 0589 @ 001116 ---
// GENERATED/FROM-LST sbor80.lst:615 N_GEN 0634 КОМАНДА 1203046212 025050 КОНД
// П’ИСТИКИ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203046212025050
    emit_word(W_0589, f);
    // --- WORD 0590 @ 001117 ---
// GENERATED/FROM-LST sbor80.lst:616 N_GEN 0635 КОМАНДА 0362745603 630454 КОНД
// П’ ПО СМ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362745603630454
    emit_word(W_0590, f);
    // --- WORD 0591 @ 001120 ---
// GENERATED/FROM-LST sbor80.lst:617 N_GEN 0636 КОМАНДА 1122644013 007172 КОНД
// П’ЕНАМ.0’В’172’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122644013007172
    emit_word(W_0591, f);
    // === SECTION: Т5 ===
    // --- WORD 0592 @ 001121 ---
// GENERATED/FROM-LST sbor80.lst:618 N_GEN 0637 КОМАНДА 00 00 01107 Т5 КОНК
// А(НЕТСМЕ)
// GENERATED/FROM-LST sbor80.lst:619 N_GEN 0638 КОМАНДА 00 00 01120 ДК
// 0,НЕТСМЕ+9
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000110700001120
    emit_word(W_0592, f);
    // --- WORD 0593 @ 001122 ---
// GENERATED/FROM-LST sbor80.lst:620 N_GEN 0639 КОМАНДА 0000000054 000000 КОНД
// М16В’260’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    emit_word(W_0593, f);
    // === SECTION: НЕТУСТ ===
    // --- WORD 0594 @ 001123 ---
// GENERATED/FROM-LST sbor80.lst:621 N_GEN 0640 КОМАНДА 1702105403 607505 НЕТУСТ
// КОНД П’ЭВМ N’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1702105403607505
    emit_word(W_0594, f);
    // --- WORD 0595 @ 001124 ---
// GENERATED/FROM-LST sbor80.lst:622 N_GEN 0641 КОМАНДА 0000741707 607417 КОНД
// П’ : ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741707607417
    emit_word(W_0595, f);
    // --- WORD 0596 @ 001125 ---
// GENERATED/FROM-LST sbor80.lst:623 N_GEN 0642 КОМАНДА 0362644514 407457 КОНД
// П’ НЕТ П’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407457
    emit_word(W_0596, f);
    // --- WORD 0597 @ 001126 ---
// GENERATED/FROM-LST sbor80.lst:624 N_GEN 0643 КОМАНДА 1342205311 223040 КОНД
// П’ОДЛЕЖА’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342205311223040
    emit_word(W_0597, f);
    // --- WORD 0598 @ 001127 ---
// GENERATED/FROM-LST sbor80.lst:625 N_GEN 0644 КОМАНДА 1622245103 627041 КОНД
// П’ЩЕЙ ОБ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1622245103627041
    emit_word(W_0598, f);
    // --- WORD 0599 @ 001130 ---
// GENERATED/FROM-LST sbor80.lst:626 N_GEN 0645 КОМАНДА 1402004113 431052 КОНД
// П’РАБОТК’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402004113431052
    emit_word(W_0599, f);
    // --- WORD 0600 @ 001131 ---
// GENERATED/FROM-LST sbor80.lst:627 N_GEN 0646 КОМАНДА 1120746114 420062 КОНД
// П’Е СТАТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120746114420062
    emit_word(W_0600, f);
    // --- WORD 0601 @ 001132 ---
// GENERATED/FROM-LST sbor80.lst:628 N_GEN 0647 КОМАНДА 1203046212 025050 КОНД
// П’ИСТИКИ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203046212025050
    emit_word(W_0601, f);
    // --- WORD 0602 @ 001133 ---
// GENERATED/FROM-LST sbor80.lst:629 N_GEN 0648 КОМАНДА 0362745603 631461 КОНД
// П’ ПО УС’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362745603631461
    emit_word(W_0602, f);
    // --- WORD 0603 @ 001134 ---
// GENERATED/FROM-LST sbor80.lst:630 N_GEN 0649 КОМАНДА 1443005612 230462 КОНД
// П’ТРОЙСТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443005612230462
    emit_word(W_0603, f);
    // --- WORD 0604 @ 001135 ---
// GENERATED/FROM-LST sbor80.lst:631 N_GEN 0650 КОМАНДА 1042005403 407572 КОНД
// П’ВАМ. 0’В’172’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042005403407572
    emit_word(W_0604, f);
    // === SECTION: Т6 ===
    // --- WORD 0605 @ 001136 ---
// GENERATED/FROM-LST sbor80.lst:632 N_GEN 0651 КОМАНДА 00 00 01123 Т6 КОНК
// А(НЕТУСТ)
// GENERATED/FROM-LST sbor80.lst:633 N_GEN 0652 КОМАНДА 00 00 01135 ДК
// 0,НЕТУСТ+10
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000112300001135
    emit_word(W_0605, f);
    // --- WORD 0606 @ 001137 ---
// GENERATED/FROM-LST sbor80.lst:634 N_GEN 0653 КОМАНДА 0000000054 000000 КОНД
// М16В’260’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    emit_word(W_0606, f);
    // === SECTION: ТАБЛ ===
    // --- WORD 0607 @ 001140 ---
// GENERATED/FROM-LST sbor80.lst:635 N_GEN 0654 КОМАНДА 0007200050 000000 ТАБЛ
// КОНД М32В’164’М16В’240’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0007200050000000
    emit_word(W_0607, f);
    // --- WORD 0608 @ 001141 ---
// GENERATED/FROM-LST sbor80.lst:636 N_GEN 0655 КОМАНДА 0000000072 000000 КОНД
// М16В’350’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000072000000
    emit_word(W_0608, f);
    // === SECTION: ДУБЛЬ ===
    // --- WORD 0609 @ 001142 ---
// GENERATED/FROM-LST sbor80.lst:637 N_GEN 0656 КОМАНДА 1423147111 230462 ДУБЛЬ
// КОНД П’СУЩЕСТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423147111230462
    emit_word(W_0609, f);
    // --- WORD 0610 @ 001143 ---
// GENERATED/FROM-LST sbor80.lst:638 N_GEN 0657 КОМАНДА 1043147514 407456 КОНД
// П’ВУЮТ О’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043147514407456
    emit_word(W_0610, f);
    // --- WORD 0611 @ 001144 ---
// GENERATED/FROM-LST sbor80.lst:639 N_GEN 0658 КОМАНДА 1102645610 430045 КОНД
// П’ДНОВРЕ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102645610430045
    emit_word(W_0611, f);
    // --- WORD 0612 @ 001145 ---
// GENERATED/FROM-LST sbor80.lst:640 N_GEN 0659 КОМАНДА 1302245513 227017 КОНД
// П’МЕННО ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302245513227017
    emit_word(W_0612, f);
    // --- WORD 0613 @ 001146 ---
// GENERATED/FROM-LST sbor80.lst:641 N_GEN 0660 КОМАНДА 1302201712 007454 КОНД
// П’МД И М’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302201712007454
    emit_word(W_0613, f);
    // --- WORD 0614 @ 001147 ---
// GENERATED/FROM-LST sbor80.lst:642 N_GEN 0661 КОМАНДА 1260746103 626456 КОНД
// П’Л С НО’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1260746103626456
    emit_word(W_0614, f);
    // --- WORD 0615 @ 001150 ---
// GENERATED/FROM-LST sbor80.lst:643 N_GEN 0662 КОМАНДА 1302246013 426017 КОНД
// П’МЕРОМ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302246013426017
    emit_word(W_0615, f);
    // --- WORD 0616 @ 001151 ---
// GENERATED/FROM-LST sbor80.lst:644 N_GEN 0663 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0616, f);
    // === SECTION: ПДУБЛЬ ===
    // --- WORD 0617 @ 001152 ---
// GENERATED/FROM-LST sbor80.lst:645 N_GEN 0664 КОМАНДА 00 00 01142 ПДУБЛЬ КОНК
// А(ДУБЛЬ)
// GENERATED/FROM-LST sbor80.lst:646 N_GEN 0665 КОМАНДА 00 00 01151 ДК 0,ДУБЛЬ+7
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000114200001151
    emit_word(W_0617, f);
    // --- WORD 0618 @ 001153 ---
// GENERATED/FROM-LST sbor80.lst:647 N_GEN 0666 КОМАНДА 0000000054 000000 КОНД
// В’0000000054000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    emit_word(W_0618, f);
    // === SECTION: ЯРУТ ===
    // --- WORD 0619 @ 001154 ---
// GENERATED/FROM-LST sbor80.lst:648 N_GEN 0667 КОМАНДА 1023144412 031045 ЯРУТ
// КОНД П’БУДИТЕ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023144412031045
    emit_word(W_0619, f);
    // --- WORD 0620 @ 001155 ---
// GENERATED/FROM-LST sbor80.lst:649 N_GEN 0668 КОМАНДА 0363706014 631052 КОНД
// П’ ЯРУТК’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363706014631052
    emit_word(W_0620, f);
    // --- WORD 0621 @ 001156 ---
// GENERATED/FROM-LST sbor80.lst:650 N_GEN 0669 КОМАНДА 1202644003 655533 КОНД
// П’ИНА !!’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202644003655533
    emit_word(W_0621, f);
    // --- WORD 0622 @ 001157 ---
// GENERATED/FROM-LST sbor80.lst:651 N_GEN 0670 КОМАНДА 3640000000 000000 КОНД
// В’3640000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0622, f);
    // === SECTION: ВЫЗЯР ===
    // --- WORD 0623 @ 001160 ---
// GENERATED/FROM-LST sbor80.lst:652 N_GEN 0671 КОМАНДА 00 00 01154 ВЫЗЯР КОНК
// А(ЯРУТ)
// GENERATED/FROM-LST sbor80.lst:653 N_GEN 0672 КОМАНДА 00 00 01157 ДК 0,ЯРУТ+3
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000115400001157
    emit_word(W_0623, f);
    // --- WORD 0624 @ 001161 ---
// GENERATED/FROM-LST sbor80.lst:654 N_GEN 0673 КОМАНДА 0000000054 000000 КОНД
// В’0000000054000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    emit_word(W_0624, f);
    // === SECTION: ВЫЗДАР ===
    // --- WORD 0625 @ 001162 ---
// GENERATED/FROM-LST sbor80.lst:655 N_GEN 0674 КОМАНДА 1602406414 007404 ВЫЗДАР
// КОНД П’ШИФР 4’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414007404
    emit_word(W_0625, f);
    // --- WORD 0626 @ 001163 ---
// GENERATED/FROM-LST sbor80.lst:656 N_GEN 0675 КОМАНДА 0020240500 000402 КОНД
// П’155012’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020240500000402
    emit_word(W_0626, f);
    // --- WORD 0627 @ 001164 ---
// GENERATED/FROM-LST sbor80.lst:657 N_GEN 0676 КОМАНДА 0060200501 403447 КОНД
// П’34567З’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060200501403447
    emit_word(W_0627, f);
    // --- WORD 0628 @ 001165 ---
// GENERATED/FROM-LST sbor80.lst:658 N_GEN 0677 КОМАНДА 0000011511 200000 КОНД
// В’0000011511200000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000011511200000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 001166 ---
// GENERATED/FROM-LST sbor80.lst:659 N_GEN 0678 КОМАНДА 0000000000 006000 КОНД
// П’/0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000006000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 001167 ---
// GENERATED/FROM-LST sbor80.lst:660 N_GEN 0679 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 001170 ---
// GENERATED/FROM-LST sbor80.lst:661 N_GEN 0680 КОМАНДА 2645553226 655133 КОНД
// П’_!_!_!’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2645553226655133
    emit_word(W_0631, f);
    // --- WORD 0632 @ 001171 ---
// GENERATED/FROM-LST sbor80.lst:662 N_GEN 0681 КОМАНДА 1122505613 222466 КОНД
// П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122505613222466
    emit_word(W_0632, f);
    // === SECTION: G01171 ===
    // --- WORD 0633 @ 001172 ---
// GENERATED/FROM-LST sbor80.lst:663 N_GEN 0682 КОМАНДА 17 24 66000 G01171 УИА
// ’66000’(М17)
// GENERATED/FROM-LST sbor80.lst:666 N_GEN 0683 КОМАНДА 16 31 01563 ПВ
// РАЗМЕТ(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7646600073101563
    emit_word(W_0633, f);
    // === SECTION: G01172 ===
    // --- WORD 0634 @ 001173 ---
// GENERATED/FROM-LST sbor80.lst:667 N_GEN 0684 КОМАНДА 00 010 2000 G01172 СЧ
// ’2000’
// GENERATED/FROM-LST sbor80.lst:668 N_GEN 0685 КОМАНДА 00 000 1165 ЗП ’1165’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010200000001165
    emit_word(W_0634, f);
    // --- WORD 0635 @ 001174 ---
// GENERATED/FROM-LST sbor80.lst:669 N_GEN 0686 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST sbor80.lst:670 N_GEN 0687 КОМАНДА 00 053 0010  Э53   ’10’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000000530010
    emit_word(W_0635, f);
    // --- WORD 0636 @ 001175 ---
// GENERATED/FROM-LST sbor80.lst:671 N_GEN 0688 КОМАНДА 00 015 0166  ИЛИ   С640
// GENERATED/FROM-LST sbor80.lst:672 N_GEN 0689 КОМАНДА 16 31 01374 ПВ
// ВРЕМЯ(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015016673101374
    emit_word(W_0636, f);
    // === SECTION: G01174 ===
    // --- WORD 0637 @ 001176 ---
// GENERATED/FROM-LST sbor80.lst:673 N_GEN 0690 КОМАНДА 00 000 0236 G01174 ЗП
// ВРЕЗАП
// GENERATED/FROM-LST sbor80.lst:674 N_GEN 0691 КОМАНДА 00 010 0000 СЧ ВРЕТЕК
// GENERATED/N2 R: +НАКЗАД/ВРЕТЕК=002017 +extra 00000
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000023600102017
    emit_word(W_0637, f);
    // --- WORD 0638 @ 001177 ---
// GENERATED/FROM-LST sbor80.lst:675 N_GEN 0692 КОМАНДА 00 000 0314  ЗП    ВРЕТ
// GENERATED/FROM-LST sbor80.lst:676 N_GEN 0693 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000031401101777
    emit_word(W_0638, f);
    // --- WORD 0639 @ 001200 ---
// GENERATED/FROM-LST sbor80.lst:677 N_GEN 0694 КОМАНДА 00 011 1644 И D01641
// GENERATED/FROM-LST sbor80.lst:678 N_GEN 0695 КОМАНДА 00 000 0277 ЗП КОЛЭВМ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011164400000277
    emit_word(W_0639, f);
    // --- WORD 0640 @ 001201 ---
// GENERATED/FROM-LST sbor80.lst:679 N_GEN 0696 КОМАНДА 00 010 0141  СЧ    ВХОД2
// GENERATED/FROM-LST sbor80.lst:680 N_GEN 0697 КОМАНДА 00 27 01224 ПЕ G01222
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014102701224
    emit_word(W_0640, f);
    // --- WORD 0641 @ 001202 ---
// GENERATED/FROM-LST sbor80.lst:681 N_GEN 0698 КОМАНДА 00 110 1750 СЧ ’71750’
// GENERATED/FROM-LST sbor80.lst:682 N_GEN 0699 КОМАНДА 00 012 0217 НТЖ РАЗКОД
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175000120217
    emit_word(W_0641, f);
    // --- WORD 0642 @ 001203 ---
// GENERATED/FROM-LST sbor80.lst:683 N_GEN 0700 КОМАНДА 00 27 01206 ПЕ G01204
// GENERATED/FROM-LST sbor80.lst:684 N_GEN 0701 КОМАНДА 01 24 76004 УИА
// ’76004’(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270120606476004
    emit_word(W_0642, f);
    // --- WORD 0643 @ 001204 ---
// GENERATED/FROM-LST sbor80.lst:685 N_GEN 0702 КОМАНДА 02 24 01776 УИА
// ЛИСТ1-2(М2)
// GENERATED/FROM-LST sbor80.lst:686 N_GEN 0703 КОМАНДА 00 010 0000 СЧ ШКАЭК1
// GENERATED/N2 R: +НАКЗАД/ШКАЭК1=002016 +extra 00000
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240177600102016
    emit_word(W_0643, f);
    // --- WORD 0644 @ 001205 ---
// GENERATED/FROM-LST sbor80.lst:687 N_GEN 0704 КОМАНДА 00 100 1777 ЗП ’71777’
// GENERATED/FROM-LST sbor80.lst:688 N_GEN 0705 КОМАНДА 00 30 01216 ПБ G01214
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100177703001216
    emit_word(W_0644, f);
    // === SECTION: G01204 ===
    // --- WORD 0645 @ 001206 ---
// GENERATED/FROM-LST sbor80.lst:689 N_GEN 0706 КОМАНДА 00 110 1750 G01204 СЧ
// ’71750’
// GENERATED/FROM-LST sbor80.lst:690 N_GEN 0707 КОМАНДА 00 011 0052  И     Е48
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175000110052
    emit_word(W_0645, f);
    // --- WORD 0646 @ 001207 ---
// GENERATED/FROM-LST sbor80.lst:691 N_GEN 0708 КОМАНДА 00 26 01212 ПО G01210
// GENERATED/FROM-LST sbor80.lst:692 N_GEN 0709 КОМАНДА 01 24 76143 УИА
// ’76143’(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260121206476143
    emit_word(W_0646, f);
    // --- WORD 0647 @ 001210 ---
// GENERATED/FROM-LST sbor80.lst:693 N_GEN 0710 КОМАНДА 02 24 01637 УИА
// D01634(М2) БЫЛО D01637
// GENERATED/FROM-LST sbor80.lst:694 N_GEN 0711 КОМАНДА 00 064 0333  Э64   ПЧТП
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240163700640333
    emit_word(W_0647, f);
    // --- WORD 0648 @ 001211 ---
// GENERATED/FROM-LST sbor80.lst:695 N_GEN 0712 КОМАНДА 00 30 01216 ПБ G01214
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300121602200000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 001212 ---
// GENERATED/FROM-LST sbor80.lst:698 N_GEN 0713 КОМАНДА 00 070 0220 G01210 Э70
// ЧНСТЗ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000700220
    emit_word(W_0649, f);
    // --- WORD 0650 @ 001213 ---
// GENERATED/FROM-LST sbor80.lst:699 N_GEN 0714 КОМАНДА 00 110 2000 СЧ ’72000’
// GENERATED/FROM-LST sbor80.lst:700 N_GEN 0715 КОМАНДА 00 012 0217 НТЖ РАЗКОД
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110200000120217
    emit_word(W_0650, f);
    // --- WORD 0651 @ 001214 ---
// GENERATED/FROM-LST sbor80.lst:701 N_GEN 0716 КОМАНДА 00 27 01220 ПЕ G01216
// GENERATED/FROM-LST sbor80.lst:702 N_GEN 0717 КОМАНДА 01 24 76143 УИА
// ’76143’(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270122006476143
    emit_word(W_0651, f);
    // --- WORD 0652 @ 001215 ---
// GENERATED/FROM-LST sbor80.lst:703 N_GEN 0718 КОМАНДА 02 24 01637 УИА
// D01634(М2) D01637
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240163702200000
    emit_word(W_0652, f);
    // === SECTION: G01214 ===
    // --- WORD 0653 @ 001216 ---
// GENERATED/FROM-LST sbor80.lst:705 N_GEN 0719 КОМАНДА 00 010 0131 G01214 СЧ Е1
// GENERATED/FROM-LST sbor80.lst:706 N_GEN 0720 КОМАНДА 00 100 0000 ЗП ’70000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010013101000000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 001217 ---
// GENERATED/FROM-LST sbor80.lst:707 N_GEN 0721 КОМАНДА 00 010 1645 СЧ D01642
// GENERATED/FROM-LST sbor80.lst:708 N_GEN 0722 КОМАНДА 00 100 0001 ЗП ’70001’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010164501000001
    emit_word(W_0654, f);
    // === SECTION: G01216 ===
    // --- WORD 0655 @ 001220 ---
// GENERATED/FROM-LST sbor80.lst:709 N_GEN 0723 КОМАНДА 00 042 0002 G01216 СЧИ
// М2
// GENERATED/FROM-LST sbor80.lst:710 N_GEN 0724 КОМАНДА 00 26 01224 ПО G01222
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000202601224
    emit_word(W_0655, f);
    // --- WORD 0656 @ 001221 ---
// GENERATED/FROM-LST sbor80.lst:711 N_GEN 0725 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0656, f);
    // === SECTION: G01220 ===
    // --- WORD 0657 @ 001222 ---
// GENERATED/FROM-LST sbor80.lst:713 N_GEN 0726 КОМАНДА 02 100 0000 G01220 ЗП
// ’70000’(М2)
// GENERATED/FROM-LST sbor80.lst:714 N_GEN 0727 КОМАНДА 02 25 77777 СЛИА -1(М2)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1100000012577777
    emit_word(W_0657, f);
    // --- WORD 0658 @ 001223 ---
// GENERATED/FROM-LST sbor80.lst:715 N_GEN 0728 КОМАНДА 01 37 01222 ЦИКЛ
// G01220(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770122202200000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 001224 ---
// GENERATED/FROM-LST sbor80.lst:718 N_GEN 0729 КОМАНДА 00 050 0114 G01222 Э50
// ’114’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500114
    emit_word(W_0659, f);
    // --- WORD 0660 @ 001225 ---
// GENERATED/FROM-LST sbor80.lst:719 N_GEN 0730 КОМАНДА 00 000 0272 ЗП ПОЛДАТ
// GENERATED/FROM-LST sbor80.lst:720 N_GEN 0731 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000027200360070
    emit_word(W_0660, f);
    // --- WORD 0661 @ 001226 ---
// GENERATED/FROM-LST sbor80.lst:721 N_GEN 0732 КОМАНДА 00 112 1752 НТЖ ’71752’
// GENERATED/FROM-LST sbor80.lst:722 N_GEN 0733 КОМАНДА 00 011 0146 И Е48П25
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112175200110146
    emit_word(W_0661, f);
    // --- WORD 0662 @ 001227 ---
// GENERATED/FROM-LST sbor80.lst:723 N_GEN 0734 КОМАНДА 00 26 01230 ПО G01226
// GENERATED/FROM-LST sbor80.lst:724 N_GEN 0735 КОМАНДА 00 000 0144 ЗП СТВЕNS
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260123000000144
    emit_word(W_0662, f);
    // === SECTION: G01226 ===
    // --- WORD 0663 @ 001230 ---
// GENERATED/FROM-LST sbor80.lst:725 N_GEN 0736 КОМАНДА 00 110 1752 G01226 СЧ
// ’71752’
// GENERATED/FROM-LST sbor80.lst:726 N_GEN 0737 КОМАНДА 00 27 01233 ПЕ G01231
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175202701233
    emit_word(W_0663, f);
    // --- WORD 0664 @ 001231 ---
// GENERATED/FROM-LST sbor80.lst:727 N_GEN 0738 КОМАНДА 00 010 0272 СЧ ПОЛДАТ
// GENERATED/FROM-LST sbor80.lst:728 N_GEN 0739 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010027200360120
    emit_word(W_0664, f);
    // --- WORD 0665 @ 001232 ---
// GENERATED/FROM-LST sbor80.lst:731 N_GEN 0740 КОМАНДА 00 100 1752 ЗП ’71752’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100175202200000
    emit_word(W_0665, f);
    // === SECTION: G01231 ===
    // --- WORD 0666 @ 001233 ---
// GENERATED/FROM-LST sbor80.lst:733 N_GEN 0741 КОМАНДА 00 010 0272 G01231 СЧ
// ПОЛДАТ
// GENERATED/FROM-LST sbor80.lst:734 N_GEN 0742 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010027200360070
    emit_word(W_0666, f);
    // --- WORD 0667 @ 001234 ---
// GENERATED/FROM-LST sbor80.lst:735 N_GEN 0743 КОМАНДА 00 112 1752 НТЖ ’71752’
// GENERATED/FROM-LST sbor80.lst:736 N_GEN 0744 КОМАНДА 00 011 0146 И Е48П25
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112175200110146
    emit_word(W_0667, f);
    // --- WORD 0668 @ 001235 ---
// GENERATED/FROM-LST sbor80.lst:737 N_GEN 0745 КОМАНДА 00 112 1752 НТЖ ’71752’
// GENERATED/FROM-LST sbor80.lst:738 N_GEN 0746 КОМАНДА 00 100 1752 ЗП ’71752’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112175201001752
    emit_word(W_0668, f);
    // --- WORD 0669 @ 001236 ---
// GENERATED/FROM-LST sbor80.lst:739 N_GEN 0747 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST sbor80.lst:740 N_GEN 0748 КОМАНДА 00 000 0273 ЗП СЕГДАТ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014000000273
    emit_word(W_0669, f);
    // --- WORD 0670 @ 001237 ---
// GENERATED/FROM-LST sbor80.lst:741 N_GEN 0749 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST sbor80.lst:742 N_GEN 0750 КОМАНДА 00 011 1646 И D01643
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010100111646
    emit_word(W_0670, f);
    // --- WORD 0671 @ 001240 ---
// GENERATED/FROM-LST sbor80.lst:743 N_GEN 0751 КОМАНДА 00 000 0276 ЗП ДАТСЕГ
// GENERATED/FROM-LST sbor80.lst:744 N_GEN 0752 КОМАНДА 00 010 0273 СЧ СЕГДАТ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000027600100273
    emit_word(W_0671, f);
    // --- WORD 0672 @ 001241 ---
// GENERATED/FROM-LST sbor80.lst:745 N_GEN 0753 КОМАНДА 00 011 1647 И D01644
// GENERATED/FROM-LST sbor80.lst:746 N_GEN 0754 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011164700360066
    emit_word(W_0672, f);
    // --- WORD 0673 @ 001242 ---
// GENERATED/FROM-LST sbor80.lst:747 N_GEN 0755 КОМАНДА 00 015 0276 ИЛИ ДАТСЕГ
// GENERATED/FROM-LST sbor80.lst:748 N_GEN 0756 КОМАНДА 00 000 0276 ЗП ДАТСЕГ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015027600000276
    emit_word(W_0673, f);
    // --- WORD 0674 @ 001243 ---
// GENERATED/FROM-LST sbor80.lst:749 N_GEN 0757 КОМАНДА 00 010 0272 СЧ ПОЛДАТ
// GENERATED/FROM-LST sbor80.lst:750 N_GEN 0758 КОМАНДА 00 011 1650 И D01645
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010027200111650
    emit_word(W_0674, f);
    // --- WORD 0675 @ 001244 ---
// GENERATED/FROM-LST sbor80.lst:751 N_GEN 0759 КОМАНДА 00 015 0276 ИЛИ ДАТСЕГ
// GENERATED/FROM-LST sbor80.lst:752 N_GEN 0760 КОМАНДА 00 000 0276 ЗП ДАТСЕГ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015027600000276
    emit_word(W_0675, f);
    // --- WORD 0676 @ 001245 ---
// GENERATED/FROM-LST sbor80.lst:753 N_GEN 0761 КОМАНДА 00 010 0000 СЧ ШКАЭК1
// GENERATED/FROM-LST sbor80.lst:754 N_GEN 0762 КОМАНДА 00 100 1777 ЗП ’71777’
// GENERATED/N2 L: +НАКЗАД/ШКАЭК1=002016 +extra 00000
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201601001777
    emit_word(W_0676, f);
    // --- WORD 0677 @ 001246 ---
// GENERATED/FROM-LST sbor80.lst:755 N_GEN 0763 КОМАНДА 00 110 1750 СЧ ’71750’
// GENERATED/FROM-LST sbor80.lst:756 N_GEN 0764 КОМАНДА 00 011 0100  И     Е26
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175000110100
    emit_word(W_0677, f);
    // --- WORD 0678 @ 001247 ---
// GENERATED/FROM-LST sbor80.lst:757 N_GEN 0765 КОМАНДА 00 26 01250  ПО    МОН7А
// GENERATED/FROM-LST sbor80.lst:758 N_GEN 0766 КОМАНДА 00 064 0315 Э64 ПЧВЕРС
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260125000640315
    emit_word(W_0678, f);
    // === SECTION: МОН7А ===
    // --- WORD 0679 @ 001250 ---
// GENERATED/FROM-LST sbor80.lst:759 N_GEN 0767 КОМАНДА 01 24 00000 МОН7А УИА
// (М1)
// GENERATED/FROM-LST sbor80.lst:760 N_GEN 0768 КОМАНДА 16 24 77772 УИА -6(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000072477772
    emit_word(W_0679, f);
    // === SECTION: G01247 ===
    // --- WORD 0680 @ 001251 ---
// GENERATED/FROM-LST sbor80.lst:761 N_GEN 0769 КОМАНДА 00 110 1750 G01247 СЧ
// ’71750’
// GENERATED/FROM-LST sbor80.lst:762 N_GEN 0770 КОМАНДА 01 011 0101 И Е25(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175004110101
    emit_word(W_0680, f);
    // --- WORD 0681 @ 001252 ---
// GENERATED/FROM-LST sbor80.lst:763 N_GEN 0771 КОМАНДА 16 26 00022 ПО
// G00023(М16)
// GENERATED/FROM-LST sbor80.lst:764 N_GEN 0772 КОМАНДА 01 25 77777 СЛИА -1(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7260002206577777
    emit_word(W_0681, f);
    // --- WORD 0682 @ 001253 ---
// GENERATED/FROM-LST sbor80.lst:765 N_GEN 0773 КОМАНДА 16 37 01251 ЦИКЛ
// G01247(М16)
// GENERATED/FROM-LST sbor80.lst:766 N_GEN 0774 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370125100740000
    emit_word(W_0682, f);
    // === SECTION: И8АЦПУ ===
    // --- WORD 0683 @ 001254 ---
// GENERATED/FROM-LST sbor80.lst:767 N_GEN 0775 КОМАНДА 00 015 0166 И8АЦПУ ИЛИ
// С640
// GENERATED/FROM-LST sbor80.lst:768 N_GEN 0776 КОМАНДА 00 037 0002  РЖА   2
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015016600370002
    emit_word(W_0683, f);
    // --- WORD 0684 @ 001255 ---
// GENERATED/FROM-LST sbor80.lst:769 N_GEN 0777 КОМАНДА 00 004 0000  СЛ
// GENERATED/FROM-LST sbor80.lst:770 N_GEN 0778 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004000066477773
    emit_word(W_0684, f);
    // === SECTION: ИЗ8УП1 ===
    // --- WORD 0685 @ 001256 ---
// GENERATED/FROM-LST sbor80.lst:771 N_GEN 0779 КОМАНДА 00 000 0265 ИЗ8УП1 ЗП РЯ
// GENERATED/FROM-LST sbor80.lst:772 N_GEN 0780 КОМАНДА 00 016 1651 ДЕЛ D01646
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026500161651
    emit_word(W_0685, f);
    // --- WORD 0686 @ 001257 ---
// GENERATED/FROM-LST sbor80.lst:773 N_GEN 0781 КОМАНДА 00 000 0270  ЗП    SХ
// GENERATED/FROM-LST sbor80.lst:774 N_GEN 0782 КОМАНДА 00 010 0304  СЧ    СЛОВО
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000027000100304
    emit_word(W_0686, f);
    // --- WORD 0687 @ 001260 ---
// GENERATED/FROM-LST sbor80.lst:775 N_GEN 0783 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST sbor80.lst:776 N_GEN 0784 КОМАНДА 00 000 0304  ЗП    СЛОВО
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000000304
    emit_word(W_0687, f);
    // --- WORD 0688 @ 001261 ---
// GENERATED/FROM-LST sbor80.lst:777 N_GEN 0785 КОМАНДА 00 010 0270  СЧ    SХ
// GENERATED/FROM-LST sbor80.lst:778 N_GEN 0786 КОМАНДА 00 004 0167  СЛ    С641
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010027000040167
    emit_word(W_0688, f);
    // --- WORD 0689 @ 001262 ---
// GENERATED/FROM-LST sbor80.lst:779 N_GEN 0787 КОМАНДА 00 005 0167  ВЧ    С641
// GENERATED/FROM-LST sbor80.lst:780 N_GEN 0788 КОМАНДА 00 017 1651 УМН D01646
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016700171651
    emit_word(W_0689, f);
    // --- WORD 0690 @ 001263 ---
// GENERATED/FROM-LST sbor80.lst:781 N_GEN 0789 КОМАНДА 00 006 0265  ВЧОБ  РЯ
// GENERATED/FROM-LST sbor80.lst:782 N_GEN 0790 КОМАНДА 00 004 0167  СЛ    С641
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006026500040167
    emit_word(W_0690, f);
    // --- WORD 0691 @ 001264 ---
// GENERATED/FROM-LST sbor80.lst:783 N_GEN 0791 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST sbor80.lst:784 N_GEN 0792 КОМАНДА 00 015 0304  ИЛИ   СЛОВО
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003000150304
    emit_word(W_0691, f);
    // --- WORD 0692 @ 001265 ---
// GENERATED/FROM-LST sbor80.lst:785 N_GEN 0793 КОМАНДА 00 000 0304  ЗП    СЛОВО
// GENERATED/FROM-LST sbor80.lst:786 N_GEN 0794 КОМАНДА 00 010 0270  СЧ    SХ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030400100270
    emit_word(W_0692, f);
    // --- WORD 0693 @ 001266 ---
// GENERATED/FROM-LST sbor80.lst:787 N_GEN 0795 КОМАНДА 00 005 1652 ВЧ D01647
// GENERATED/FROM-LST sbor80.lst:788 N_GEN 0796 КОМАНДА 00 27 01273 ПЕ G01271
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005165202701273
    emit_word(W_0693, f);
    // --- WORD 0694 @ 001267 ---
// GENERATED/FROM-LST sbor80.lst:789 N_GEN 0797 КОМАНДА 00 010 0270  СЧ    SХ
// GENERATED/FROM-LST sbor80.lst:790 N_GEN 0798 КОМАНДА 15 37 01256 ЦИКЛ
// ИЗ8УП1(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010027067701256
    emit_word(W_0694, f);
    // --- WORD 0695 @ 001270 ---
// GENERATED/FROM-LST sbor80.lst:791 N_GEN 0799 КОМАНДА 00 30 01273 ПБ G01271
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300127302200000
    emit_word(W_0695, f);
    // === SECTION: G01267 ===
    // --- WORD 0696 @ 001271 ---
// GENERATED/FROM-LST sbor80.lst:793 N_GEN 0800 КОМАНДА 00 036 0110 G01267 СДА
// 64+8
// GENERATED/FROM-LST sbor80.lst:796 N_GEN 0801 КОМАНДА 00 015 1653 ИЛИ D01650
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000151653
    emit_word(W_0696, f);
    // --- WORD 0697 @ 001272 ---
// GENERATED/FROM-LST sbor80.lst:797 N_GEN 0802 КОМАНДА 00 000 0304  ЗП    СЛОВО
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030402200000
    emit_word(W_0697, f);
    // === SECTION: G01271 ===
    // --- WORD 0698 @ 001273 ---
// GENERATED/FROM-LST sbor80.lst:799 N_GEN 0803 КОМАНДА 00 010 0304 G01271 СЧ
// СЛОВО
// GENERATED/FROM-LST sbor80.lst:800 N_GEN 0804 КОМАНДА 15 37 01271 ЦИКЛ
// G01267(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010030467701271
    emit_word(W_0698, f);
    // --- WORD 0699 @ 001274 ---
// GENERATED/FROM-LST sbor80.lst:801 N_GEN 0805 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST sbor80.lst:802 N_GEN 0806 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000373000000
    emit_word(W_0699, f);
    // === SECTION: ЗАПСЛ1 ===
    // --- WORD 0700 @ 001275 ---
// GENERATED/FROM-LST sbor80.lst:803 N_GEN 0807 КОМАНДА 16 24 00010 ЗАПСЛ1 УИА
// 8(М16)
// GENERATED/FROM-LST sbor80.lst:804 N_GEN 0808 КОМАНДА 00 30 01303 ПБ ЗАПСЛВ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240001003001303
    emit_word(W_0700, f);
    // === SECTION: ЗАПСЛ2 ===
    // --- WORD 0701 @ 001276 ---
// GENERATED/FROM-LST sbor80.lst:805 N_GEN 0809 КОМАНДА 16 24 00020 ЗАПСЛ2 УИА
// 16(М16)
// GENERATED/FROM-LST sbor80.lst:806 N_GEN 0810 КОМАНДА 00 30 01303 ПБ ЗАПСЛВ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240002003001303
    emit_word(W_0701, f);
    // === SECTION: ЗАПСЛ3 ===
    // --- WORD 0702 @ 001277 ---
// GENERATED/FROM-LST sbor80.lst:807 N_GEN 0811 КОМАНДА 16 24 00030 ЗАПСЛ3 УИА
// 24(М16)
// GENERATED/FROM-LST sbor80.lst:808 N_GEN 0812 КОМАНДА 00 30 01303 ПБ ЗАПСЛВ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240003003001303
    emit_word(W_0702, f);
    // === SECTION: ЗАПСЛ4 ===
    // --- WORD 0703 @ 001300 ---
// GENERATED/FROM-LST sbor80.lst:809 N_GEN 0813 КОМАНДА 16 24 00040 ЗАПСЛ4 УИА
// 32(М16)
// GENERATED/FROM-LST sbor80.lst:810 N_GEN 0814 КОМАНДА 00 30 01303 ПБ ЗАПСЛВ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240004003001303
    emit_word(W_0703, f);
    // === SECTION: ЗАПСЛ5 ===
    // --- WORD 0704 @ 001301 ---
// GENERATED/FROM-LST sbor80.lst:811 N_GEN 0815 КОМАНДА 16 24 00050 ЗАПСЛ5 УИА
// 40(М16)
// GENERATED/FROM-LST sbor80.lst:812 N_GEN 0816 КОМАНДА 00 30 01303 ПБ ЗАПСЛВ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240005003001303
    emit_word(W_0704, f);
    // === SECTION: ЗАПСЛ6 ===
    // --- WORD 0705 @ 001302 ---
// GENERATED/FROM-LST sbor80.lst:813 N_GEN 0817 КОМАНДА 16 24 00060 ЗАПСЛ6 УИА
// 48(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240006002200000
    emit_word(W_0705, f);
    // === SECTION: ЗАПСЛВ ===
    // --- WORD 0706 @ 001303 ---
// GENERATED/FROM-LST sbor80.lst:815 N_GEN 0818 КОМАНДА 13 036 0100 ЗАПСЛВ СДА
// 64(М13)
// GENERATED/FROM-LST sbor80.lst:816 N_GEN 0819 КОМАНДА 12 000 0001 ЗП 1(М12)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5436010050000001
    emit_word(W_0706, f);
    // --- WORD 0707 @ 001304 ---
// GENERATED/FROM-LST sbor80.lst:817 N_GEN 0820 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST sbor80.lst:818 N_GEN 0821 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000050150000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 001305 ---
// GENERATED/FROM-LST sbor80.lst:819 N_GEN 0822 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST sbor80.lst:820 N_GEN 0823 КОМАНДА 16 045 0013 СЛИ М13(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000070450013
    emit_word(W_0708, f);
    // --- WORD 0709 @ 001306 ---
// GENERATED/FROM-LST sbor80.lst:821 N_GEN 0824 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST sbor80.lst:822 N_GEN 0825 КОМАНДА 00 011 0113  И     Е15
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300110113
    emit_word(W_0709, f);
    // --- WORD 0710 @ 001307 ---
// GENERATED/FROM-LST sbor80.lst:823 N_GEN 0826 КОМАНДА 17 27 00000  ПЕ    (М17)
// GENERATED/FROM-LST sbor80.lst:824 N_GEN 0827 КОМАНДА 13 25 77720 СЛИА
// -48(М13)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670000056577720
    emit_word(W_0710, f);
    // --- WORD 0711 @ 001310 ---
// GENERATED/FROM-LST sbor80.lst:825 N_GEN 0828 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST sbor80.lst:826 N_GEN 0829 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000177000000
    emit_word(W_0711, f);
    // === SECTION: ЗАПТЕК ===
    // --- WORD 0712 @ 001311 ---
// GENERATED/FROM-LST sbor80.lst:827 N_GEN 0830 КОМАНДА 00 000 0265 ЗАПТЕК ЗП РЯ
// GENERATED/FROM-LST sbor80.lst:828 N_GEN 0831 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026500420017
    emit_word(W_0712, f);
    // --- WORD 0713 @ 001312 ---
// GENERATED/FROM-LST sbor80.lst:829 N_GEN 0832 КОМАНДА 00 000 0266  ЗП    РЯ1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026602200000
    emit_word(W_0713, f);
    // === SECTION: ЗАПТЕ1 ===
    // --- WORD 0714 @ 001313 ---
// GENERATED/FROM-LST sbor80.lst:831 N_GEN 0833 КОМАНДА 00 010 0265 ЗАПТЕ1 СЧ РЯ
// GENERATED/FROM-LST sbor80.lst:832 N_GEN 0834 КОМАНДА 00 23 00266  МОД   РЯ1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010026502300266
    emit_word(W_0714, f);
    // --- WORD 0715 @ 001314 ---
// GENERATED/FROM-LST sbor80.lst:833 N_GEN 0835 КОМАНДА 00 26 00000  ПО
// GENERATED/FROM-LST sbor80.lst:834 N_GEN 0836 КОМАНДА 00 005 1654 ВЧ D01651
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260000000051654
    emit_word(W_0715, f);
    // --- WORD 0716 @ 001315 ---
// GENERATED/FROM-LST sbor80.lst:835 N_GEN 0837 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST sbor80.lst:836 N_GEN 0838 КОМАНДА 00 27 01320 ПЕ ЗАПТЕ2
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026502701320
    emit_word(W_0716, f);
    // --- WORD 0717 @ 001316 ---
// GENERATED/FROM-LST sbor80.lst:837 N_GEN 0839 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST sbor80.lst:838 N_GEN 0840 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000066500001
    emit_word(W_0717, f);
    // --- WORD 0718 @ 001317 ---
// GENERATED/FROM-LST sbor80.lst:839 N_GEN 0841 КОМАНДА 17 24 01313 УИА
// ЗАПТЕ1(М17)
// GENERATED/FROM-LST sbor80.lst:840 N_GEN 0842 КОМАНДА 00 30 01302 ПБ ЗАПСЛ6
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640131303001302
    emit_word(W_0718, f);
    // === SECTION: ЗАПТЕ2 ===
    // --- WORD 0719 @ 001320 ---
// GENERATED/FROM-LST sbor80.lst:841 N_GEN 0843 КОМАНДА 00 004 1654 ЗАПТЕ2 СЛ
// D01651
// GENERATED/FROM-LST sbor80.lst:842 N_GEN 0844 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004165400400016
    emit_word(W_0719, f);
    // --- WORD 0720 @ 001321 ---
// GENERATED/FROM-LST sbor80.lst:843 N_GEN 0845 КОМАНДА 00 010 0266  СЧ    РЯ1
// GENERATED/FROM-LST sbor80.lst:844 N_GEN 0846 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010026600400017
    emit_word(W_0720, f);
    // --- WORD 0721 @ 001322 ---
// GENERATED/FROM-LST sbor80.lst:845 N_GEN 0847 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST sbor80.lst:846 N_GEN 0848 КОМАНДА 16 30 01274 ПБ
// G01271+1(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000073001274
    emit_word(W_0721, f);
    // === SECTION: КОНСУМ ===
    // --- WORD 0722 @ 001323 ---
// GENERATED/FROM-LST sbor80.lst:847 N_GEN 0849 КОМАНДА 00 042 0004 КОНСУМ СЧИ
// М4
// GENERATED/FROM-LST sbor80.lst:848 N_GEN 0850 КОМАНДА 00 006 1655 ВЧОБ D01652
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400061655
    emit_word(W_0722, f);
    // --- WORD 0723 @ 001324 ---
// GENERATED/FROM-LST sbor80.lst:849 N_GEN 0851 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST sbor80.lst:850 N_GEN 0852 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500100000
    emit_word(W_0723, f);
    // --- WORD 0724 @ 001325 ---
// GENERATED/FROM-LST sbor80.lst:851 N_GEN 0853 КОМАНДА 00 000 0267  ЗП    SТ
// GENERATED/FROM-LST sbor80.lst:852 N_GEN 0854 КОМАНДА 07 24 00004  УИА   4(М7)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026736400004
    emit_word(W_0724, f);
    // === SECTION: G01324 ===
    // --- WORD 0725 @ 001326 ---
// GENERATED/FROM-LST sbor80.lst:853 N_GEN 0855 КОМАНДА 07 110 4000 G01324 СЧ
// ’74000’(М7)
// GENERATED/FROM-LST sbor80.lst:854 N_GEN 0856 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3510400000360130
    emit_word(W_0725, f);
    // --- WORD 0726 @ 001327 ---
// GENERATED/FROM-LST sbor80.lst:855 N_GEN 0857 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST sbor80.lst:856 N_GEN 0858 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026500310000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 001330 ---
// GENERATED/FROM-LST sbor80.lst:857 N_GEN 0859 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST sbor80.lst:858 N_GEN 0860 КОМАНДА 00 013 0267  СЛЦ   SТ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000130267
    emit_word(W_0727, f);
    // --- WORD 0728 @ 001331 ---
// GENERATED/FROM-LST sbor80.lst:861 N_GEN 0861 КОМАНДА 00 013 0265  СЛЦ   РЯ
// GENERATED/FROM-LST sbor80.lst:862 N_GEN 0862 КОМАНДА 00 000 0267  ЗП    SТ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013026500000267
    emit_word(W_0728, f);
    // --- WORD 0729 @ 001332 ---
// GENERATED/FROM-LST sbor80.lst:863 N_GEN 0863 КОМАНДА 07 25 00001  СЛИА  1(М7)
// GENERATED/FROM-LST sbor80.lst:864 N_GEN 0864 КОМАНДА 15 37 01326 ЦИКЛ
// G01324(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650000167701326
    emit_word(W_0729, f);
    // --- WORD 0730 @ 001333 ---
// GENERATED/FROM-LST sbor80.lst:865 N_GEN 0865 КОМАНДА 00 011 0162  И     Е24П1
// GENERATED/FROM-LST sbor80.lst:866 N_GEN 0866 КОМАНДА 00 000 0267  ЗП    SТ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200000267
    emit_word(W_0730, f);
    // --- WORD 0731 @ 001334 ---
// GENERATED/FROM-LST sbor80.lst:867 N_GEN 0867 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0731, f);
    // === SECTION: НЕТК53 ===
    // --- WORD 0732 @ 001335 ---
// GENERATED/FROM-LST sbor80.lst:869 N_GEN 0868 КОМАНДА 00 010 0257 НЕТК53 СЧ N
// GENERATED/FROM-LST sbor80.lst:870 N_GEN 0869 КОМАНДА 16 31 01354 ПВ
// И8АЦП(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010025773101354
    emit_word(W_0732, f);
    // === SECTION: G01334 ===
    // --- WORD 0733 @ 001336 ---
// GENERATED/FROM-LST sbor80.lst:871 N_GEN 0870 КОМАНДА 00 000 1347 G01334 ЗП
// НК+4
// GENERATED/FROM-LST sbor80.lst:872 N_GEN 0871 КОМАНДА 00 012 1656 НТЖ D01653
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000134700121656
    emit_word(W_0733, f);
    // --- WORD 0734 @ 001337 ---
// GENERATED/FROM-LST sbor80.lst:873 N_GEN 0872 КОМАНДА 00 27 01341 ПЕ G01337
// GENERATED/FROM-LST sbor80.lst:874 N_GEN 0873 КОМАНДА 00 010 1657 СЧ D01654
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270134100101657
    emit_word(W_0734, f);
    // --- WORD 0735 @ 001340 ---
// GENERATED/FROM-LST sbor80.lst:875 N_GEN 0874 КОМАНДА 00 000 1347  ЗП    НК+4
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000134702200000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 001341 ---
// GENERATED/FROM-LST sbor80.lst:878 N_GEN 0875 КОМАНДА 00 064 1352 G01337 Э64
// ПЧНК1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000641352
    emit_word(W_0736, f);
    // --- WORD 0737 @ 001342 ---
// GENERATED/FROM-LST sbor80.lst:879 N_GEN 0876 КОМАНДА 07 30 00000  ПБ    (М7)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700000002200000
    emit_word(W_0737, f);
    // === SECTION: НК ===
    // --- WORD 0738 @ 001343 ---
// GENERATED/FROM-LST sbor80.lst:881 N_GEN 0877 КОМАНДА 1322241714 227042 НК
// КОНД П’НЕ СОВ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241714227042
    emit_word(W_0738, f);
    // --- WORD 0739 @ 001344 ---
// GENERATED/FROM-LST sbor80.lst:882 N_GEN 0878 КОМАНДА 1362005303 625053 КОНД
// П’ПАЛ КЛ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362005303625053
    emit_word(W_0739, f);
    // --- WORD 0740 @ 001345 ---
// GENERATED/FROM-LST sbor80.lst:883 N_GEN 0879 КОМАНДА 1723341710 407447 КОНД
// П’ЮЧ В З’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1723341710407447
    emit_word(W_0740, f);
    // --- WORD 0741 @ 001346 ---
// GENERATED/FROM-LST sbor80.lst:884 N_GEN 0880 КОМАНДА 1342644503 642417 КОНД
// П’ОНЕ N ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342644503642417
    emit_word(W_0741, f);
    // --- WORD 0742 @ 001347 ---
// GENERATED/FROM-LST sbor80.lst:885 N_GEN 0881 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 001350 ---
// GENERATED/FROM-LST sbor80.lst:886 N_GEN 0882 КОМАНДА 0362205014 225040 КОНД
// П’ ДИСКА’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362205014225040
    emit_word(W_0743, f);
    // --- WORD 0744 @ 001351 ---
// GENERATED/FROM-LST sbor80.lst:887 N_GEN 0883 КОМАНДА 0360100001 201572 КОНД
// П’ 20530’В’172’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360100001201572
    emit_word(W_0744, f);
    // === SECTION: ПЧНК1 ===
    // --- WORD 0745 @ 001352 ---
// GENERATED/FROM-LST sbor80.lst:888 N_GEN 0884 КОМАНДА 00 00 01343 ПЧНК1 КОНК
// А(НК)
// GENERATED/FROM-LST sbor80.lst:889 N_GEN 0885 КОМАНДА 00 00 01351 ДК 0,НК+6
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000134300001351
    emit_word(W_0745, f);
    // --- WORD 0746 @ 001353 ---
// GENERATED/FROM-LST sbor80.lst:890 N_GEN 0886 КОМАНДА 0000000054 000000 КОНД
// В’0000000054000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    emit_word(W_0746, f);
    // === SECTION: И8АЦП ===
    // --- WORD 0747 @ 001354 ---
// GENERATED/FROM-LST sbor80.lst:891 N_GEN 0887 КОМАНДА 15 24 77773 И8АЦП УИА
// -5(М15)
// GENERATED/FROM-LST sbor80.lst:892 N_GEN 0888 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777300360042
    emit_word(W_0747, f);
    // --- WORD 0748 @ 001355 ---
// GENERATED/FROM-LST sbor80.lst:893 N_GEN 0889 КОМАНДА 00 021 1660 РЗБ D01655
// GENERATED/FROM-LST sbor80.lst:894 N_GEN 0890 КОМАНДА 00 000 0304  ЗП    СЛОВО
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021166000000304
    emit_word(W_0748, f);
    // === SECTION: G01354 ===
    // --- WORD 0749 @ 001356 ---
// GENERATED/FROM-LST sbor80.lst:895 N_GEN 0891 КОМАНДА 00 26 01361 G01354 ПО
// G01357
// GENERATED/FROM-LST sbor80.lst:896 N_GEN 0892 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260136100360110
    emit_word(W_0749, f);
    // --- WORD 0750 @ 001357 ---
// GENERATED/FROM-LST sbor80.lst:897 N_GEN 0893 КОМАНДА 15 37 01356 ЦИКЛ
// G01354(М15)
// GENERATED/FROM-LST sbor80.lst:898 N_GEN 0894 КОМАНДА 00 010 0304  СЧ    СЛОВО
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770135600100304
    emit_word(W_0750, f);
    // --- WORD 0751 @ 001360 ---
// GENERATED/FROM-LST sbor80.lst:899 N_GEN 0895 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0751, f);
    // === SECTION: G01357 ===
    // --- WORD 0752 @ 001361 ---
// GENERATED/FROM-LST sbor80.lst:901 N_GEN 0896 КОМАНДА 00 010 0215 G01357 СЧ
// ПРОБЛ6
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010021502200000
    emit_word(W_0752, f);
    // === SECTION: G01360 ===
    // --- WORD 0753 @ 001362 ---
// GENERATED/FROM-LST sbor80.lst:903 N_GEN 0897 КОМАНДА 00 036 0110 G01360 СДА
// 64+8
// GENERATED/FROM-LST sbor80.lst:904 N_GEN 0898 КОМАНДА 15 37 01362 ЦИКЛ
// G01360(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011067701362
    emit_word(W_0753, f);
    // --- WORD 0754 @ 001363 ---
// GENERATED/FROM-LST sbor80.lst:905 N_GEN 0899 КОМАНДА 00 012 0215 НТЖ ПРОБЛ6
// GENERATED/FROM-LST sbor80.lst:906 N_GEN 0900 КОМАНДА 00 015 0304  ИЛИ   СЛОВО
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012021500150304
    emit_word(W_0754, f);
    // --- WORD 0755 @ 001364 ---
// GENERATED/FROM-LST sbor80.lst:907 N_GEN 0901 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0755, f);
    // === SECTION: РАСПАК ===
    // --- WORD 0756 @ 001365 ---
// GENERATED/FROM-LST sbor80.lst:909 N_GEN 0902 КОМАНДА 00 000 0265 РАСПАК ЗП РЯ
// GENERATED/FROM-LST sbor80.lst:910 N_GEN 0903 КОМАНДА 00 011 1661 И D01656
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026500111661
    emit_word(W_0756, f);
    // --- WORD 0757 @ 001366 ---
// GENERATED/FROM-LST sbor80.lst:911 N_GEN 0904 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST sbor80.lst:912 N_GEN 0905 КОМАНДА 00 000 0237  ЗП    ГОД
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000000237
    emit_word(W_0757, f);
    // --- WORD 0758 @ 001367 ---
// GENERATED/FROM-LST sbor80.lst:913 N_GEN 0906 КОМАНДА 00 010 0265  СЧ    РЯ
// GENERATED/FROM-LST sbor80.lst:914 N_GEN 0907 КОМАНДА 00 011 1662 И D01657
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010026500111662
    emit_word(W_0758, f);
    // --- WORD 0759 @ 001370 ---
// GENERATED/FROM-LST sbor80.lst:915 N_GEN 0908 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST sbor80.lst:916 N_GEN 0909 КОМАНДА 00 015 0237  ИЛИ   ГОД
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010400150237
    emit_word(W_0759, f);
    // --- WORD 0760 @ 001371 ---
// GENERATED/FROM-LST sbor80.lst:917 N_GEN 0910 КОМАНДА 00 000 0237  ЗП    ГОД
// GENERATED/FROM-LST sbor80.lst:918 N_GEN 0911 КОМАНДА 00 010 0265  СЧ    РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000023700100265
    emit_word(W_0760, f);
    // --- WORD 0761 @ 001372 ---
// GENERATED/FROM-LST sbor80.lst:919 N_GEN 0912 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST sbor80.lst:920 N_GEN 0913 КОМАНДА 00 021 1663 РЗБ D01660
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006300211663
    emit_word(W_0761, f);
    // --- WORD 0762 @ 001373 ---
// GENERATED/FROM-LST sbor80.lst:921 N_GEN 0914 КОМАНДА 00 000 0271 ЗП ЧИСМЕС
// GENERATED/FROM-LST sbor80.lst:922 N_GEN 0915 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000027173000000
    emit_word(W_0762, f);
    // === SECTION: ВРЕМЯ ===
    // --- WORD 0763 @ 001374 ---
// GENERATED/FROM-LST sbor80.lst:923 N_GEN 0916 КОМАНДА 00 015 0166 ВРЕМЯ ИЛИ
// С640
// GENERATED/FROM-LST sbor80.lst:926 N_GEN 0917 КОМАНДА 00 016 1664 ДЕЛ D01661
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015016600161664
    emit_word(W_0763, f);
    // --- WORD 0764 @ 001375 ---
// GENERATED/FROM-LST sbor80.lst:927 N_GEN 0918 КОМАНДА 00 004 0166  СЛ    С640
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004016602200000
    emit_word(W_0764, f);
    // === SECTION: ВРЕМЯ0 ===
    // --- WORD 0765 @ 001376 ---
// GENERATED/FROM-LST sbor80.lst:929 N_GEN 0919 КОМАНДА 15 24 77774 ВРЕМЯ0 УИА
// -4(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777402200000
    emit_word(W_0765, f);
    // === SECTION: G01375 ===
    // --- WORD 0766 @ 001377 ---
// GENERATED/FROM-LST sbor80.lst:931 N_GEN 0920 КОМАНДА 00 000 0265 G01375 ЗП РЯ
// GENERATED/FROM-LST sbor80.lst:932 N_GEN 0921 КОМАНДА 15 016 0205 ДЕЛ
// ДВРЕМЯ+4(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026564160205
    emit_word(W_0766, f);
    // --- WORD 0767 @ 001400 ---
// GENERATED/FROM-LST sbor80.lst:933 N_GEN 0922 КОМАНДА 00 004 0166  СЛ    С640
// GENERATED/FROM-LST sbor80.lst:934 N_GEN 0923 КОМАНДА 15 000 0245 ЗП ДСЕК(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004016664000245
    emit_word(W_0767, f);
    // --- WORD 0768 @ 001401 ---
// GENERATED/FROM-LST sbor80.lst:935 N_GEN 0924 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST sbor80.lst:936 N_GEN 0925 КОМАНДА 15 017 0205 УМН
// ДВРЕМЯ+4(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000064170205
    emit_word(W_0768, f);
    // --- WORD 0769 @ 001402 ---
// GENERATED/FROM-LST sbor80.lst:937 N_GEN 0926 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST sbor80.lst:938 N_GEN 0927 КОМАНДА 00 006 0265  ВЧОБ  РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300060265
    emit_word(W_0769, f);
    // --- WORD 0770 @ 001403 ---
// GENERATED/FROM-LST sbor80.lst:939 N_GEN 0928 КОМАНДА 15 37 01377 ЦИКЛ
// G01375(М15)
// GENERATED/FROM-LST sbor80.lst:940 N_GEN 0929 КОМАНДА 00 000 0246  ЗП    ЕСЕК
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770137700000246
    emit_word(W_0770, f);
    // --- WORD 0771 @ 001404 ---
// GENERATED/FROM-LST sbor80.lst:941 N_GEN 0930 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777302200000
    emit_word(W_0771, f);
    // === SECTION: G01403 ===
    // --- WORD 0772 @ 001405 ---
// GENERATED/FROM-LST sbor80.lst:943 N_GEN 0931 КОМАНДА 00 036 0070 G01403 СДА
// 64-8
// GENERATED/FROM-LST sbor80.lst:944 N_GEN 0932 КОМАНДА 15 015 0246 ИЛИ
// ЕСЕК(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007064150246
    emit_word(W_0772, f);
    // --- WORD 0773 @ 001406 ---
// GENERATED/FROM-LST sbor80.lst:945 N_GEN 0933 КОМАНДА 15 37 01405 ЦИКЛ
// G01403(М15)
// GENERATED/FROM-LST sbor80.lst:946 N_GEN 0934 КОМАНДА 00 011 0156  И     Е44П1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770140500110156
    emit_word(W_0773, f);
    // --- WORD 0774 @ 001407 ---
// GENERATED/FROM-LST sbor80.lst:947 N_GEN 0935 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0774, f);
    // === SECTION: ИЗ10В8 ===
    // --- WORD 0775 @ 001410 ---
// GENERATED/FROM-LST sbor80.lst:949 N_GEN 0936 КОМАНДА 00 037 0003 ИЗ10В8 РЖА 3
// GENERATED/FROM-LST sbor80.lst:950 N_GEN 0937 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300100000
    emit_word(W_0775, f);
    // === SECTION: G01407 ===
    // --- WORD 0776 @ 001411 ---
// GENERATED/FROM-LST sbor80.lst:951 N_GEN 0938 КОМАНДА 00 017 0140 G01407 УМН R
// GENERATED/FROM-LST sbor80.lst:952 N_GEN 0939 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017014000310100
    emit_word(W_0776, f);
    // --- WORD 0777 @ 001412 ---
// GENERATED/FROM-LST sbor80.lst:953 N_GEN 0940 КОМАНДА 00 000 0137  ЗП    RК
// GENERATED/FROM-LST sbor80.lst:954 N_GEN 0941 КОМАНДА 00 010 0134  СЧ    СМ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000013700100134
    emit_word(W_0777, f);
    // --- WORD 0778 @ 001413 ---
// GENERATED/FROM-LST sbor80.lst:955 N_GEN 0942 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST sbor80.lst:956 N_GEN 0943 КОМАНДА 00 000 0134  ЗП    СМ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007400000134
    emit_word(W_0778, f);
    // --- WORD 0779 @ 001414 ---
// GENERATED/FROM-LST sbor80.lst:957 N_GEN 0944 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST sbor80.lst:958 N_GEN 0945 КОМАНДА 00 013 0137  СЛЦ   RК
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000130137
    emit_word(W_0779, f);
    // --- WORD 0780 @ 001415 ---
// GENERATED/FROM-LST sbor80.lst:959 N_GEN 0946 КОМАНДА 15 37 01411 ЦИКЛ
// G01407(М15)
// GENERATED/FROM-LST sbor80.lst:960 N_GEN 0947 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770141173000000
    emit_word(W_0780, f);
    // === SECTION: НАКТЕР ===
    // --- WORD 0781 @ 001416 ---
// GENERATED/FROM-LST sbor80.lst:961 N_GEN 0948 КОМАНДА 05 010 0000 НАКТЕР СЧ
// (М5)
// GENERATED/FROM-LST sbor80.lst:962 N_GEN 0949 КОМАНДА 00 011 1665 И D01662
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000111665
    emit_word(W_0781, f);
    // --- WORD 0782 @ 001417 ---
// GENERATED/FROM-LST sbor80.lst:963 N_GEN 0950 КОМАНДА 00 000 0270  ЗП    SХ
// GENERATED/FROM-LST sbor80.lst:964 N_GEN 0951 КОМАНДА 05 012 0000  НТЖ   (М5)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000027024120000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 001420 ---
// GENERATED/FROM-LST sbor80.lst:965 N_GEN 0952 КОМАНДА 00 26 01427 ПО G01425
// GENERATED/FROM-LST sbor80.lst:966 N_GEN 0953 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260142700000265
    emit_word(W_0783, f);
    // --- WORD 0784 @ 001421 ---
// GENERATED/FROM-LST sbor80.lst:967 N_GEN 0954 КОМАНДА 14 013 0000  СЛЦ   (М14)
// GENERATED/FROM-LST sbor80.lst:968 N_GEN 0955 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6013000000000265
    emit_word(W_0784, f);
    // --- WORD 0785 @ 001422 ---
// GENERATED/FROM-LST sbor80.lst:969 N_GEN 0956 КОМАНДА 00 011 1666 И D01663
// GENERATED/FROM-LST sbor80.lst:970 N_GEN 0957 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011166660000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 001423 ---
// GENERATED/FROM-LST sbor80.lst:971 N_GEN 0958 КОМАНДА 00 012 0265  НТЖ   РЯ
// GENERATED/FROM-LST sbor80.lst:972 N_GEN 0959 КОМАНДА 00 020 1667 СБР D01664
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012026500201667
    emit_word(W_0786, f);
    // --- WORD 0787 @ 001424 ---
// GENERATED/FROM-LST sbor80.lst:973 N_GEN 0960 КОМАНДА 00 021 1670 РЗБ D01665
// GENERATED/FROM-LST sbor80.lst:974 N_GEN 0961 КОМАНДА 15 013 0000  СЛЦ   (М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021167064130000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 001425 ---
// GENERATED/FROM-LST sbor80.lst:975 N_GEN 0962 КОМАНДА 00 011 1671 И D01666
// GENERATED/FROM-LST sbor80.lst:976 N_GEN 0963 КОМАНДА 00 015 0270  ИЛИ   SХ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011167100150270
    emit_word(W_0788, f);
    // --- WORD 0789 @ 001426 ---
// GENERATED/FROM-LST sbor80.lst:977 N_GEN 0964 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000002200000
    emit_word(W_0789, f);
    // === SECTION: G01425 ===
    // --- WORD 0790 @ 001427 ---
// GENERATED/FROM-LST sbor80.lst:979 N_GEN 0965 КОМАНДА 05 25 00001 G01425 СЛИА
// 1(М5)
// GENERATED/FROM-LST sbor80.lst:980 N_GEN 0966 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000166500001
    emit_word(W_0790, f);
    // --- WORD 0791 @ 001430 ---
// GENERATED/FROM-LST sbor80.lst:981 N_GEN 0967 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST sbor80.lst:982 N_GEN 0968 КОМАНДА 07 37 01416 ЦИКЛ
// НАКТЕР(М7)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000137701416
    emit_word(W_0791, f);
    // --- WORD 0792 @ 001431 ---
// GENERATED/FROM-LST sbor80.lst:983 N_GEN 0969 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0792, f);
    // === SECTION: ПЕРУСТ ===
    // --- WORD 0793 @ 001432 ---
// GENERATED/FROM-LST sbor80.lst:985 N_GEN 0970 КОМАНДА 00 010 0277 ПЕРУСТ СЧ
// КОЛЭВМ
// GENERATED/FROM-LST sbor80.lst:986 N_GEN 0971 КОМАНДА 00 006 0131  ВЧОБ  Е1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010027700060131
    emit_word(W_0793, f);
    // --- WORD 0794 @ 001433 ---
// GENERATED/FROM-LST sbor80.lst:987 N_GEN 0972 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST sbor80.lst:988 N_GEN 0973 КОМАНДА 01 24 14000 УИА
// ’14000’(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000206414000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 001434 ---
// GENERATED/FROM-LST sbor80.lst:991 N_GEN 0974 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST sbor80.lst:992 N_GEN 0975 КОМАНДА 00 010 1672 СЧ D01667
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000000101672
    emit_word(W_0795, f);
    // --- WORD 0796 @ 001435 ---
// GENERATED/FROM-LST sbor80.lst:993 N_GEN 0976 КОМАНДА 00 000 0302 ЗП NБУФ91
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030202200000
    emit_word(W_0796, f);
    // === SECTION: G01434 ===
    // --- WORD 0797 @ 001436 ---
// GENERATED/FROM-LST sbor80.lst:995 N_GEN 0977 КОМАНДА 00 042 0006 G01434 СЧИ
// М6
// GENERATED/FROM-LST sbor80.lst:996 N_GEN 0978 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360076
    emit_word(W_0797, f);
    // --- WORD 0798 @ 001437 ---
// GENERATED/FROM-LST sbor80.lst:997 N_GEN 0979 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST sbor80.lst:998 N_GEN 0980 КОМАНДА 14 25 71640 СЛИА
// ’71640’(М14)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001462571640
    emit_word(W_0798, f);
    // --- WORD 0799 @ 001440 ---
// GENERATED/FROM-LST sbor80.lst:999 N_GEN 0981 КОМАНДА 14 044 0005 УИИ М5(М14)
// GENERATED/FROM-LST sbor80.lst:1000 N_GEN 0982 КОМАНДА 15 24 77775 УИА -3(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044000566477775
    emit_word(W_0799, f);
    // === SECTION: G01437 ===
    // --- WORD 0800 @ 001441 ---
// GENERATED/FROM-LST sbor80.lst:1001 N_GEN 0983 КОМАНДА 14 010 0000 G01437 СЧ
// (М14)
// GENERATED/FROM-LST sbor80.lst:1002 N_GEN 0984 КОМАНДА 00 26 01455 ПО G01453
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000002601455
    emit_word(W_0800, f);
    // --- WORD 0801 @ 001442 ---
// GENERATED/FROM-LST sbor80.lst:1003 N_GEN 0985 КОМАНДА 00 036 0152 СДА 64+42
// GENERATED/FROM-LST sbor80.lst:1004 N_GEN 0986 КОМАНДА 00 011 1673 И D01670
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015200111673
    emit_word(W_0801, f);
    // --- WORD 0802 @ 001443 ---
// GENERATED/FROM-LST sbor80.lst:1005 N_GEN 0987 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST sbor80.lst:1006 N_GEN 0988 КОМАНДА 00 015 1674 ИЛИ D01671
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026500151674
    emit_word(W_0802, f);
    // --- WORD 0803 @ 001444 ---
// GENERATED/FROM-LST sbor80.lst:1007 N_GEN 0989 КОМАНДА 00 000 0255 ЗП ИСО53
// GENERATED/FROM-LST sbor80.lst:1008 N_GEN 0990 КОМАНДА 00 070 0255 Э70 ИСО53
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000025500700255
    emit_word(W_0803, f);
    // --- WORD 0804 @ 001445 ---
// GENERATED/FROM-LST sbor80.lst:1009 N_GEN 0991 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST sbor80.lst:1010 N_GEN 0992 КОМАНДА 14 012 0000 НТЖ (М14)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000060120000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 001446 ---
// GENERATED/FROM-LST sbor80.lst:1011 N_GEN 0993 КОМАНДА 00 011 1675 И D01672
// GENERATED/FROM-LST sbor80.lst:1012 N_GEN 0994 КОМАНДА 00 26 01455 ПО G01453
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011167502601455
    emit_word(W_0805, f);
    // --- WORD 0806 @ 001447 ---
// GENERATED/FROM-LST sbor80.lst:1013 N_GEN 0995 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST sbor80.lst:1014 N_GEN 0996 КОМАНДА 15 37 01441 ЦИКЛ
// G01437(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000167701441
    emit_word(W_0806, f);
    // --- WORD 0807 @ 001450 ---
// GENERATED/FROM-LST sbor80.lst:1015 N_GEN 0997 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST sbor80.lst:1016 N_GEN 0998 КОМАНДА 05 044 0017 УИИ М17(М5)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777624440017
    emit_word(W_0807, f);
    // --- WORD 0808 @ 001451 ---
// GENERATED/FROM-LST sbor80.lst:1017 N_GEN 0999 КОМАНДА 05 044 0014 УИИ М14(М5)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001402200000
    emit_word(W_0808, f);
    // === SECTION: G01450 ===
    // --- WORD 0809 @ 001452 ---
// GENERATED/FROM-LST sbor80.lst:1019 N_GEN 1000 КОМАНДА 14 010 0001 G01450 СЧ
// 1(М14)
// GENERATED/FROM-LST sbor80.lst:1020 N_GEN 1001 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000174000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 001453 ---
// GENERATED/FROM-LST sbor80.lst:1021 N_GEN 1002 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST sbor80.lst:1022 N_GEN 1003 КОМАНДА 16 37 01452 ЦИКЛ
// G01450(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000173701452
    emit_word(W_0810, f);
    // --- WORD 0811 @ 001454 ---
// GENERATED/FROM-LST sbor80.lst:1023 N_GEN 1004 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST sbor80.lst:1024 N_GEN 1005 КОМАНДА 14 000 0000 ЗП (М14)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000060000000
    emit_word(W_0811, f);
    // === SECTION: G01453 ===
    // --- WORD 0812 @ 001455 ---
// GENERATED/FROM-LST sbor80.lst:1025 N_GEN 1006 КОМАНДА 00 010 1676 G01453 СЧ
// D01673
// GENERATED/FROM-LST sbor80.lst:1026 N_GEN 1007 КОМАНДА 00 000 0255 ЗП ИСО53
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010167600000255
    emit_word(W_0812, f);
    // --- WORD 0813 @ 001456 ---
// GENERATED/FROM-LST sbor80.lst:1028 N_GEN 1008 КОМАНДА 00 070 0255 Э70 ИСО53
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000700255
    emit_word(W_0813, f);
    // --- WORD 0814 @ 001457 ---
// GENERATED/FROM-LST sbor80.lst:1029 N_GEN 1009 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST sbor80.lst:1030 N_GEN 1010 КОМАНДА 00 015 0052  ИЛИ   Е48
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600150052
    emit_word(W_0814, f);
    // --- WORD 0815 @ 001460 ---
// GENERATED/FROM-LST sbor80.lst:1031 N_GEN 1011 КОМАНДА 00 017 1654 УМН D01651
// GENERATED/FROM-LST sbor80.lst:1032 N_GEN 1012 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017165400310100
    emit_word(W_0815, f);
    // --- WORD 0816 @ 001461 ---
// GENERATED/FROM-LST sbor80.lst:1033 N_GEN 1013 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST sbor80.lst:1034 N_GEN 1014 КОМАНДА 01 010 0001 СЧ 1(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001604100001
    emit_word(W_0816, f);
    // --- WORD 0817 @ 001462 ---
// GENERATED/FROM-LST sbor80.lst:1035 N_GEN 1015 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST sbor80.lst:1036 N_GEN 1016 КОМАНДА 00 011 1673 И D01670
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7036010000111673
    emit_word(W_0817, f);
    // --- WORD 0818 @ 001463 ---
// GENERATED/FROM-LST sbor80.lst:1037 N_GEN 1017 КОМАНДА 00 000 0300 ЗП КОНБУФ
// GENERATED/FROM-LST sbor80.lst:1038 N_GEN 1018 КОМАНДА 00 26 01546 ПО G01544
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030002601546
    emit_word(W_0818, f);
    // --- WORD 0819 @ 001464 ---
// GENERATED/FROM-LST sbor80.lst:1039 N_GEN 1019 КОМАНДА 14 010 0000 СЧ (М14)
// GENERATED/FROM-LST sbor80.lst:1040 N_GEN 1020 КОМАНДА 00 27 01466 ПЕ G01464
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000002701466
    emit_word(W_0819, f);
    // --- WORD 0820 @ 001465 ---
// GENERATED/FROM-LST sbor80.lst:1041 N_GEN 1021 КОМАНДА 00 010 0300 СЧ КОНБУФ
// GENERATED/FROM-LST sbor80.lst:1042 N_GEN 1022 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010030000000265
    emit_word(W_0820, f);
    // === SECTION: G01464 ===
    // --- WORD 0821 @ 001466 ---
// GENERATED/FROM-LST sbor80.lst:1043 N_GEN 1023 КОМАНДА 00 010 0265 G01464 СЧ
// РЯ
// GENERATED/FROM-LST sbor80.lst:1044 N_GEN 1024 КОМАНДА 00 013 0131  СЛЦ   Е1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010026500130131
    emit_word(W_0821, f);
    // --- WORD 0822 @ 001467 ---
// GENERATED/FROM-LST sbor80.lst:1045 N_GEN 1025 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST sbor80.lst:1046 N_GEN 1026 КОМАНДА 00 012 1677 НТЖ D01674
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026500121677
    emit_word(W_0822, f);
    // --- WORD 0823 @ 001470 ---
// GENERATED/FROM-LST sbor80.lst:1047 N_GEN 1027 КОМАНДА 00 27 01472 ПЕ G01470
// GENERATED/FROM-LST sbor80.lst:1048 N_GEN 1028 КОМАНДА 00 010 1700 СЧ D01675
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270147200101700
    emit_word(W_0823, f);
    // --- WORD 0824 @ 001471 ---
// GENERATED/FROM-LST sbor80.lst:1049 N_GEN 1029 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026502200000
    emit_word(W_0824, f);
    // === SECTION: G01470 ===
    // --- WORD 0825 @ 001472 ---
// GENERATED/FROM-LST sbor80.lst:1051 N_GEN 1030 КОМАНДА 00 010 0265 G01470 СЧ
// РЯ
// GENERATED/FROM-LST sbor80.lst:1052 N_GEN 1031 КОМАНДА 00 015 1674 ИЛИ D01671
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010026500151674
    emit_word(W_0825, f);
    // --- WORD 0826 @ 001473 ---
// GENERATED/FROM-LST sbor80.lst:1053 N_GEN 1032 КОМАНДА 00 000 0255 ЗП ИСО53
// GENERATED/FROM-LST sbor80.lst:1056 N_GEN 1033 КОМАНДА 00 000 0243  ЗП    ДМИН
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000025500000243
    emit_word(W_0826, f);
    // --- WORD 0827 @ 001474 ---
// GENERATED/FROM-LST sbor80.lst:1057 N_GEN 1034 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST sbor80.lst:1058 N_GEN 1035 КОМАНДА 06 100 1700 ЗП
// ’71700’(М6)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000031001700
    emit_word(W_0827, f);
    // --- WORD 0828 @ 001475 ---
// GENERATED/FROM-LST sbor80.lst:1059 N_GEN 1036 КОМАНДА 06 100 1710 ЗП
// ’71710’(М6)
// GENERATED/FROM-LST sbor80.lst:1060 N_GEN 1037 КОМАНДА 15 24 77741 УИА
// -31(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3100171066477741
    emit_word(W_0828, f);
    // --- WORD 0829 @ 001476 ---
// GENERATED/FROM-LST sbor80.lst:1062 N_GEN 1038 КОМАНДА 00 070 0255 G01474 Э70
// ИСО53
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000700255
    emit_word(W_0829, f);
    // --- WORD 0830 @ 001477 ---
// GENERATED/FROM-LST sbor80.lst:1063 N_GEN 1039 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST sbor80.lst:1064 N_GEN 1040 КОМАНДА 00 012 0217 НТЖ РАЗКОД
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000120217
    emit_word(W_0830, f);
    // --- WORD 0831 @ 001500 ---
// GENERATED/FROM-LST sbor80.lst:1065 N_GEN 1041 КОМАНДА 00 26 01536 ПО G01534
// GENERATED/FROM-LST sbor80.lst:1066 N_GEN 1042 КОМАНДА 01 010 0015 СЧ 13(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260153604100015
    emit_word(W_0831, f);
    // --- WORD 0832 @ 001501 ---
// GENERATED/FROM-LST sbor80.lst:1067 N_GEN 1043 КОМАНДА 00 012 1701 НТЖ D01676
// GENERATED/FROM-LST sbor80.lst:1068 N_GEN 1044 КОМАНДА 00 26 01506 ПО G01504
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012170102601506
    emit_word(W_0832, f);
    // --- WORD 0833 @ 001502 ---
// GENERATED/FROM-LST sbor80.lst:1069 N_GEN 1045 КОМАНДА 00 010 0255 СЧ ИСО53
// GENERATED/FROM-LST sbor80.lst:1070 N_GEN 1046 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010025500360026
    emit_word(W_0833, f);
    // --- WORD 0834 @ 001503 ---
// GENERATED/FROM-LST sbor80.lst:1071 N_GEN 1047 КОМАНДА 00 021 1702 РЗБ D01677
// GENERATED/FROM-LST sbor80.lst:1072 N_GEN 1048 КОМАНДА 00 015 1703 ИЛИ D01700
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021170200151703
    emit_word(W_0834, f);
    // --- WORD 0835 @ 001504 ---
// GENERATED/FROM-LST sbor80.lst:1073 N_GEN 1049 КОМАНДА 00 000 1347  ЗП    НК+4
// GENERATED/FROM-LST sbor80.lst:1074 N_GEN 1050 КОМАНДА 00 064 1352 Э64 ПЧНК1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000134700641352
    emit_word(W_0835, f);
    // --- WORD 0836 @ 001505 ---
// GENERATED/FROM-LST sbor80.lst:1075 N_GEN 1051 КОМАНДА 00 30 01536 ПБ G01534
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300153602200000
    emit_word(W_0836, f);
    // === SECTION: G01504 ===
    // --- WORD 0837 @ 001506 ---
// GENERATED/FROM-LST sbor80.lst:1077 N_GEN 1052 КОМАНДА 01 010 0000 G01504 СЧ
// (М1)
// GENERATED/FROM-LST sbor80.lst:1078 N_GEN 1053 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360144
    emit_word(W_0837, f);
    // --- WORD 0838 @ 001507 ---
// GENERATED/FROM-LST sbor80.lst:1079 N_GEN 1054 КОМАНДА 00 011 1644 И D01641
// GENERATED/FROM-LST sbor80.lst:1080 N_GEN 1055 КОМАНДА 00 000 1347  ЗП    НК+4
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011164400001347
    emit_word(W_0838, f);
    // --- WORD 0839 @ 001510 ---
// GENERATED/FROM-LST sbor80.lst:1081 N_GEN 1056 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST sbor80.lst:1082 N_GEN 1057 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000100420006
    emit_word(W_0839, f);
    // --- WORD 0840 @ 001511 ---
// GENERATED/FROM-LST sbor80.lst:1083 N_GEN 1058 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST sbor80.lst:1084 N_GEN 1059 КОМАНДА 00 012 1347  НТЖ   НК+4
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777700121347
    emit_word(W_0840, f);
    // --- WORD 0841 @ 001512 ---
// GENERATED/FROM-LST sbor80.lst:1085 N_GEN 1060 КОМАНДА 00 27 01536 ПЕ G01534
// GENERATED/FROM-LST sbor80.lst:1086 N_GEN 1061 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270153604100000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 001513 ---
// GENERATED/FROM-LST sbor80.lst:1087 N_GEN 1062 КОМАНДА 00 011 1675 И D01672
// GENERATED/FROM-LST sbor80.lst:1088 N_GEN 1063 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011167504000000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 001514 ---
// GENERATED/FROM-LST sbor80.lst:1089 N_GEN 1064 КОМАНДА 00 010 0255 СЧ ИСО53
// GENERATED/FROM-LST sbor80.lst:1090 N_GEN 1065 КОМАНДА 00 011 1673 И D01670
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010025500111673
    emit_word(W_0843, f);
    // --- WORD 0844 @ 001515 ---
// GENERATED/FROM-LST sbor80.lst:1091 N_GEN 1066 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST sbor80.lst:1092 N_GEN 1067 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026500360026
    emit_word(W_0844, f);
    // --- WORD 0845 @ 001516 ---
// GENERATED/FROM-LST sbor80.lst:1093 N_GEN 1068 КОМАНДА 01 015 0000  ИЛИ   (М1)
// GENERATED/FROM-LST sbor80.lst:1094 N_GEN 1069 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415000004000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 001517 ---
// GENERATED/FROM-LST sbor80.lst:1095 N_GEN 1070 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST sbor80.lst:1096 N_GEN 1071 КОМАНДА 00 011 1704 И D01701
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000111704
    emit_word(W_0846, f);
    // --- WORD 0847 @ 001520 ---
// GENERATED/FROM-LST sbor80.lst:1097 N_GEN 1072 КОМАНДА 00 012 0273 НТЖ СЕГДАТ
// GENERATED/FROM-LST sbor80.lst:1098 N_GEN 1073 КОМАНДА 00 26 01526 ПО G01524
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012027302601526
    emit_word(W_0847, f);
    // --- WORD 0848 @ 001521 ---
// GENERATED/FROM-LST sbor80.lst:1099 N_GEN 1074 КОМАНДА 00 010 0243  СЧ    ДМИН
// GENERATED/FROM-LST sbor80.lst:1100 N_GEN 1075 КОМАНДА 00 26 01530 ПО G01526
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010024302601530
    emit_word(W_0848, f);
    // --- WORD 0849 @ 001522 ---
// GENERATED/FROM-LST sbor80.lst:1101 N_GEN 1076 КОМАНДА 00 010 0255 СЧ ИСО53
// GENERATED/FROM-LST sbor80.lst:1102 N_GEN 1077 КОМАНДА 00 011 1673 И D01670
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010025500111673
    emit_word(W_0849, f);
    // --- WORD 0850 @ 001523 ---
// GENERATED/FROM-LST sbor80.lst:1103 N_GEN 1078 КОМАНДА 00 012 0300 НТЖ КОНБУФ
// GENERATED/FROM-LST sbor80.lst:1104 N_GEN 1079 КОМАНДА 00 26 01530 ПО G01526
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012030002601530
    emit_word(W_0850, f);
    // --- WORD 0851 @ 001524 ---
// GENERATED/FROM-LST sbor80.lst:1105 N_GEN 1080 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST sbor80.lst:1106 N_GEN 1081 КОМАНДА 06 100 1700 ЗП
// ’71700’(М6)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000031001700
    emit_word(W_0851, f);
    // --- WORD 0852 @ 001525 ---
// GENERATED/FROM-LST sbor80.lst:1107 N_GEN 1082 КОМАНДА 00 30 01530 ПБ G01526
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300153002200000
    emit_word(W_0852, f);
    // === SECTION: G01524 ===
    // --- WORD 0853 @ 001526 ---
// GENERATED/FROM-LST sbor80.lst:1109 N_GEN 1083 КОМАНДА 06 110 1700 G01524 СЧ
// ’71700’(М6)
// GENERATED/FROM-LST sbor80.lst:1110 N_GEN 1084 КОМАНДА 00 26 01530 ПО G01526
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3110170002601530
    emit_word(W_0853, f);
    // --- WORD 0854 @ 001527 ---
// GENERATED/FROM-LST sbor80.lst:1111 N_GEN 1085 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST sbor80.lst:1112 N_GEN 1086 КОМАНДА 00 000 0243  ЗП    ДМИН
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000000243
    emit_word(W_0854, f);
    // --- WORD 0855 @ 001530 ---
// GENERATED/FROM-LST sbor80.lst:1114 N_GEN 1087 КОМАНДА 00 070 0302 G01526 Э70
// NБУФ91
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000700302
    emit_word(W_0855, f);
    // --- WORD 0856 @ 001531 ---
// GENERATED/FROM-LST sbor80.lst:1115 N_GEN 1088 КОМАНДА 00 010 0052  СЧ    Е48
// GENERATED/FROM-LST sbor80.lst:1116 N_GEN 1089 КОМАНДА 06 115 1710 ИЛИ
// ’71710’(М6)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010005231151710
    emit_word(W_0856, f);
    // --- WORD 0857 @ 001532 ---
// GENERATED/FROM-LST sbor80.lst:1117 N_GEN 1090 КОМАНДА 06 100 1710 ЗП
// ’71710’(М6)
// GENERATED/FROM-LST sbor80.lst:1118 N_GEN 1091 КОМАНДА 00 010 0302 СЧ NБУФ91
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3100171000100302
    emit_word(W_0857, f);
    // --- WORD 0858 @ 001533 ---
// GENERATED/FROM-LST sbor80.lst:1121 N_GEN 1092 КОМАНДА 00 013 0131  СЛЦ   Е1
// GENERATED/FROM-LST sbor80.lst:1122 N_GEN 1093 КОМАНДА 00 000 0302 ЗП NБУФ91
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013013100000302
    emit_word(W_0858, f);
    // --- WORD 0859 @ 001534 ---
// GENERATED/FROM-LST sbor80.lst:1123 N_GEN 1094 КОМАНДА 00 010 0255 СЧ ИСО53
// GENERATED/FROM-LST sbor80.lst:1124 N_GEN 1095 КОМАНДА 00 011 1673 И D01670
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010025500111673
    emit_word(W_0859, f);
    // --- WORD 0860 @ 001535 ---
// GENERATED/FROM-LST sbor80.lst:1125 N_GEN 1096 КОМАНДА 00 012 0300 НТЖ КОНБУФ
// GENERATED/FROM-LST sbor80.lst:1126 N_GEN 1097 КОМАНДА 00 26 01545 ПО G01543
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012030002601545
    emit_word(W_0860, f);
    // === SECTION: G01534 ===
    // --- WORD 0861 @ 001536 ---
// GENERATED/FROM-LST sbor80.lst:1127 N_GEN 1098 КОМАНДА 00 010 0255 G01534 СЧ
// ИСО53
// GENERATED/FROM-LST sbor80.lst:1128 N_GEN 1099 КОМАНДА 00 013 0131  СЛЦ   Е1
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010025500130131
    emit_word(W_0861, f);
    // --- WORD 0862 @ 001537 ---
// GENERATED/FROM-LST sbor80.lst:1129 N_GEN 1100 КОМАНДА 00 000 0255 ЗП ИСО53
// GENERATED/FROM-LST sbor80.lst:1130 N_GEN 1101 КОМАНДА 00 011 1673 И D01670
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000025500111673
    emit_word(W_0862, f);
    // --- WORD 0863 @ 001540 ---
// GENERATED/FROM-LST sbor80.lst:1131 N_GEN 1102 КОМАНДА 00 012 1677 НТЖ D01674
// GENERATED/FROM-LST sbor80.lst:1132 N_GEN 1103 КОМАНДА 00 27 01543 ПЕ G01541
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012167702701543
    emit_word(W_0863, f);
    // --- WORD 0864 @ 001541 ---
// GENERATED/FROM-LST sbor80.lst:1133 N_GEN 1104 КОМАНДА 00 010 0255 СЧ ИСО53
// GENERATED/FROM-LST sbor80.lst:1134 N_GEN 1105 КОМАНДА 00 011 1705 И D01702
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010025500111705
    emit_word(W_0864, f);
    // --- WORD 0865 @ 001542 ---
// GENERATED/FROM-LST sbor80.lst:1135 N_GEN 1106 КОМАНДА 00 015 1700 ИЛИ D01675
// GENERATED/FROM-LST sbor80.lst:1136 N_GEN 1107 КОМАНДА 00 000 0255 ЗП ИСО53
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015170000000255
    emit_word(W_0865, f);
    // === SECTION: G01541 ===
    // --- WORD 0866 @ 001543 ---
// GENERATED/FROM-LST sbor80.lst:1137 N_GEN 1108 КОМАНДА 15 37 01476 G01541 ЦИКЛ
// G01474(М15)
// GENERATED/FROM-LST sbor80.lst:1138 N_GEN 1109 КОМАНДА 06 110 1710 СЧ
// ’71710’(М6)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770147631101710
    emit_word(W_0866, f);
    // --- WORD 0867 @ 001544 ---
// GENERATED/FROM-LST sbor80.lst:1139 N_GEN 1110 КОМАНДА 00 011 0052  И     Е48
// GENERATED/FROM-LST sbor80.lst:1140 N_GEN 1111 КОМАНДА 00 26 01546 ПО G01544
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011005202601546
    emit_word(W_0867, f);
    // === SECTION: G01543 ===
    // --- WORD 0868 @ 001545 ---
// GENERATED/FROM-LST sbor80.lst:1141 N_GEN 1112 КОМАНДА 00 042 0014 G01543 СЧИ
// М14
// GENERATED/FROM-LST sbor80.lst:1142 N_GEN 1113 КОМАНДА 06 115 1710 ИЛИ
// ’71710’(М6)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001431151710
    emit_word(W_0868, f);
    // === SECTION: G01544 ===
    // --- WORD 0869 @ 001546 ---
// GENERATED/FROM-LST sbor80.lst:1143 N_GEN 1114 КОМАНДА 06 100 1710 G01544 ЗП
// ’71710’(М6)
// GENERATED/FROM-LST sbor80.lst:1144 N_GEN 1115 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3100171032500001
    emit_word(W_0869, f);
    // --- WORD 0870 @ 001547 ---
// GENERATED/FROM-LST sbor80.lst:1145 N_GEN 1116 КОМАНДА 02 37 01436 ЦИКЛ
// G01434(М2)
// GENERATED/FROM-LST sbor80.lst:1146 N_GEN 1117 КОМАНДА 00 010 0302 СЧ NБУФ91
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1370143600100302
    emit_word(W_0870, f);
    // --- WORD 0871 @ 001550 ---
// GENERATED/FROM-LST sbor80.lst:1147 N_GEN 1118 КОМАНДА 00 011 1706 И D01703
// GENERATED/FROM-LST sbor80.lst:1148 N_GEN 1119 КОМАНДА 00 100 1637 ЗП ’71637’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011170601001637
    emit_word(W_0871, f);
    // --- WORD 0872 @ 001551 ---
// GENERATED/FROM-LST sbor80.lst:1149 N_GEN 1120 КОМАНДА 00 010 0077  СЧ    Е27
// GENERATED/FROM-LST sbor80.lst:1150 N_GEN 1121 КОМАНДА 00 115 1750 ИЛИ ’71750’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010007701151750
    emit_word(W_0872, f);
    // --- WORD 0873 @ 001552 ---
// GENERATED/FROM-LST sbor80.lst:1151 N_GEN 1122 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/FROM-LST sbor80.lst:1152 N_GEN 1123 КОМАНДА 00 010 0141 СЧ ВХОД2
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100175000100141
    emit_word(W_0873, f);
    // --- WORD 0874 @ 001553 ---
// GENERATED/FROM-LST sbor80.lst:1153 N_GEN 1124 КОМАНДА 11 27 00000 ПЕ (М11)
// GENERATED/FROM-LST sbor80.lst:1154 N_GEN 1125 КОМАНДА 00 070 0177 Э70 ЗКАТ91
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4670000000700177
    emit_word(W_0874, f);
    // --- WORD 0875 @ 001554 ---
// GENERATED/FROM-LST sbor80.lst:1155 N_GEN 1126 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0875, f);
    // === SECTION: ПРЛИСТ ===
    // --- WORD 0876 @ 001555 ---
// GENERATED/FROM-LST sbor80.lst:1157 N_GEN 1127 КОМАНДА 17 010 1777 ПРЛИСТ СЧ
// ЛИСТ1-1(М17)
// GENERATED/FROM-LST sbor80.lst:1158 N_GEN 1128 КОМАНДА 00 012 1701 НТЖ D01676
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410177700121701
    emit_word(W_0876, f);
    // --- WORD 0877 @ 001556 ---
// GENERATED/FROM-LST sbor80.lst:1159 N_GEN 1129 КОМАНДА 16 26 00000 ПО (М16)
// GENERATED/FROM-LST sbor80.lst:1160 N_GEN 1130 КОМАНДА 15 24 76002 УИА
// ’76002’(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7260000066476002
    emit_word(W_0877, f);
    // --- WORD 0878 @ 001557 ---
// GENERATED/FROM-LST sbor80.lst:1161 N_GEN 1131 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0878, f);
    // === SECTION: G01556 ===
    // --- WORD 0879 @ 001560 ---
// GENERATED/FROM-LST sbor80.lst:1163 N_GEN 1132 КОМАНДА 17 000 0000 G01556 ЗП
// (М17)
// GENERATED/FROM-LST sbor80.lst:1164 N_GEN 1133 КОМАНДА 15 37 01560 ЦИКЛ
// G01556(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000067701560
    emit_word(W_0879, f);
    // --- WORD 0880 @ 001561 ---
// GENERATED/FROM-LST sbor80.lst:1165 N_GEN 1134 КОМАНДА 00 010 1701 СЧ D01676
// GENERATED/FROM-LST sbor80.lst:1166 N_GEN 1135 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010170174000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 001562 ---
// GENERATED/FROM-LST sbor80.lst:1167 N_GEN 1136 КОМАНДА 16 30 00000 ПБ (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0881, f);
    // === SECTION: РАЗМЕТ ===
    // --- WORD 0882 @ 001563 ---
// GENERATED/FROM-LST sbor80.lst:1169 N_GEN 1137 КОМАНДА 00 010 0217 РАЗМЕТ СЧ
// РАЗКОД
// GENERATED/FROM-LST sbor80.lst:1170 N_GEN 1138 КОМАНДА 15 24 76001 УИА
// ’76001’(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010021766476001
    emit_word(W_0882, f);
    // === SECTION: G01562 ===
    // --- WORD 0883 @ 001564 ---
// GENERATED/FROM-LST sbor80.lst:1171 N_GEN 1139 КОМАНДА 17 000 0000 G01562 ЗП
// (М17)
// GENERATED/FROM-LST sbor80.lst:1172 N_GEN 1140 КОМАНДА 15 37 01564 ЦИКЛ
// G01562(М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000067701564
    emit_word(W_0883, f);
    // --- WORD 0884 @ 001565 ---
// GENERATED/FROM-LST sbor80.lst:1173 N_GEN 1141 КОМАНДА 16 30 00000 ПБ (М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0884, f);
    // === SECTION: ЧТБУФ ===
    // --- WORD 0885 @ 001566 ---
// GENERATED/FROM-LST sbor80.lst:1175 N_GEN 1142 КОМАНДА 03 24 77771 ЧТБУФ УИА
// -7(М3)
// GENERATED/FROM-LST sbor80.lst:1176 N_GEN 1143 КОМАНДА 01 24 14000 УИА
// ’14000’(М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647777106414000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 001567 ---
// GENERATED/FROM-LST sbor80.lst:1177 N_GEN 1144 КОМАНДА 00 010 0302 СЧ NБУФ91
// GENERATED/FROM-LST sbor80.lst:1178 N_GEN 1145 КОМАНДА 00 011 1706 И D01703
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010030200111706
    emit_word(W_0886, f);
    // --- WORD 0887 @ 001570 ---
// GENERATED/FROM-LST sbor80.lst:1179 N_GEN 1146 КОМАНДА 00 112 1637 НТЖ ’71637’
// GENERATED/FROM-LST sbor80.lst:1180 N_GEN 1147 КОМАНДА 15 26 00000 ПО (М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112163766600000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 001571 ---
// GENERATED/FROM-LST sbor80.lst:1181 N_GEN 1148 КОМАНДА 00 010 0302 СЧ NБУФ91
// GENERATED/FROM-LST sbor80.lst:1182 N_GEN 1149 КОМАНДА 00 011 1707 И D01704
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010030200111707
    emit_word(W_0888, f);
    // --- WORD 0889 @ 001572 ---
// GENERATED/FROM-LST sbor80.lst:1183 N_GEN 1150 КОМАНДА 00 012 0302 НТЖ NБУФ91
// GENERATED/FROM-LST sbor80.lst:1186 N_GEN 1151 КОМАНДА 00 015 1710 ИЛИ D01705
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012030200151710
    emit_word(W_0889, f);
    // --- WORD 0890 @ 001573 ---
// GENERATED/FROM-LST sbor80.lst:1187 N_GEN 1152 КОМАНДА 00 000 0302 ЗП NБУФ91
// GENERATED/FROM-LST sbor80.lst:1188 N_GEN 1153 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030200100000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 001574 ---
// GENERATED/FROM-LST sbor80.lst:1189 N_GEN 1154 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000026502200000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 001575 ---
// GENERATED/FROM-LST sbor80.lst:1192 N_GEN 1155 КОМАНДА 00 070 0302 G01573 Э70
// NБУФ91
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000700302
    emit_word(W_0892, f);
    // --- WORD 0893 @ 001576 ---
// GENERATED/FROM-LST sbor80.lst:1193 N_GEN 1156 КОМАНДА 01 010 0015 СЧ 13(М1)
// GENERATED/FROM-LST sbor80.lst:1194 N_GEN 1157 КОМАНДА 00 012 1701 НТЖ D01676
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410001500121701
    emit_word(W_0893, f);
    // --- WORD 0894 @ 001577 ---
// GENERATED/FROM-LST sbor80.lst:1195 N_GEN 1158 КОМАНДА 00 26 01602 ПО G01600
// GENERATED/FROM-LST sbor80.lst:1196 N_GEN 1159 КОМАНДА 00 110 1750 СЧ ’71750’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260160201101750
    emit_word(W_0894, f);
    // --- WORD 0895 @ 001600 ---
// GENERATED/FROM-LST sbor80.lst:1197 N_GEN 1160 КОМАНДА 00 011 0075  И     Е29
// GENERATED/FROM-LST sbor80.lst:1198 N_GEN 1161 КОМАНДА 00 27 01607 ПЕ G01605
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011007502701607
    emit_word(W_0895, f);
    // --- WORD 0896 @ 001601 ---
// GENERATED/FROM-LST sbor80.lst:1199 N_GEN 1162 КОМАНДА 00 30 01432 ПБ ПЕРУСТ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300143202200000
    emit_word(W_0896, f);
    // === SECTION: G01600 ===
    // --- WORD 0897 @ 001602 ---
// GENERATED/FROM-LST sbor80.lst:1201 N_GEN 1163 КОМАНДА 01 010 0000 G01600 СЧ
// (М1)
// GENERATED/FROM-LST sbor80.lst:1202 N_GEN 1164 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360144
    emit_word(W_0897, f);
    // --- WORD 0898 @ 001603 ---
// GENERATED/FROM-LST sbor80.lst:1203 N_GEN 1165 КОМАНДА 00 011 1644 И D01641
// GENERATED/FROM-LST sbor80.lst:1204 N_GEN 1166 КОМАНДА 00 012 0301  НТЖ   NЭВМ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011164400120301
    emit_word(W_0898, f);
    // --- WORD 0899 @ 001604 ---
// GENERATED/FROM-LST sbor80.lst:1205 N_GEN 1167 КОМАНДА 00 26 01611 ПО G01606
// GENERATED/FROM-LST sbor80.lst:1206 N_GEN 1168 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260161104100000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 001605 ---
// GENERATED/FROM-LST sbor80.lst:1207 N_GEN 1169 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST sbor80.lst:1208 N_GEN 1170 КОМАНДА 00 011 1644 И D01641
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014400111644
    emit_word(W_0900, f);
    // --- WORD 0901 @ 001606 ---
// GENERATED/FROM-LST sbor80.lst:1209 N_GEN 1171 КОМАНДА 00 006 0301  ВЧОБ  NЭВМ
// GENERATED/FROM-LST sbor80.lst:1210 N_GEN 1172 КОМАНДА 15 27 00000 ПЕ (М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006030166700000
    emit_word(W_0901, f);
    // === SECTION: G01605 ===
    // --- WORD 0902 @ 001607 ---
// GENERATED/FROM-LST sbor80.lst:1211 N_GEN 1173 КОМАНДА 00 010 0131 G01605 СЧ
// Е1
// GENERATED/FROM-LST sbor80.lst:1212 N_GEN 1174 КОМАНДА 03 25 77777 СЛИА -1(М3)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010013116577777
    emit_word(W_0902, f);
    // --- WORD 0903 @ 001610 ---
// GENERATED/FROM-LST sbor80.lst:1213 N_GEN 1175 КОМАНДА 00 30 01626 ПБ G01623
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300162602200000
    emit_word(W_0903, f);
    // === SECTION: G01606 ===
    // --- WORD 0904 @ 001611 ---
// GENERATED/FROM-LST sbor80.lst:1215 N_GEN 1176 КОМАНДА 00 110 1750 G01606 СЧ
// ’71750’
// GENERATED/FROM-LST sbor80.lst:1216 N_GEN 1177 КОМАНДА 00 011 0076  И     Е28
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110175000110076
    emit_word(W_0904, f);
    // --- WORD 0905 @ 001612 ---
// GENERATED/FROM-LST sbor80.lst:1217 N_GEN 1178 КОМАНДА 00 27 01616 ПЕ G01613
// GENERATED/FROM-LST sbor80.lst:1218 N_GEN 1179 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270161604100000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 001613 ---
// GENERATED/FROM-LST sbor80.lst:1219 N_GEN 1180 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST sbor80.lst:1220 N_GEN 1181 КОМАНДА 00 011 1704 И D01701
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000111704
    emit_word(W_0906, f);
    // --- WORD 0907 @ 001614 ---
// GENERATED/FROM-LST sbor80.lst:1221 N_GEN 1182 КОМАНДА 00 012 0273 НТЖ СЕГДАТ
// GENERATED/FROM-LST sbor80.lst:1222 N_GEN 1183 КОМАНДА 00 27 01625 ПЕ G01622
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012027302701625
    emit_word(W_0907, f);
    // --- WORD 0908 @ 001615 ---
// GENERATED/FROM-LST sbor80.lst:1223 N_GEN 1184 КОМАНДА 00 30 01607 ПБ G01605
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300160702200000
    emit_word(W_0908, f);
    // === SECTION: G01613 ===
    // --- WORD 0909 @ 001616 ---
// GENERATED/FROM-LST sbor80.lst:1225 N_GEN 1185 КОМАНДА 00 010 0265 G01613 СЧ
// РЯ
// GENERATED/FROM-LST sbor80.lst:1226 N_GEN 1186 КОМАНДА 00 27 01622 ПЕ G01617
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010026502701622
    emit_word(W_0909, f);
    // --- WORD 0910 @ 001617 ---
// GENERATED/FROM-LST sbor80.lst:1227 N_GEN 1187 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST sbor80.lst:1228 N_GEN 1188 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360130
    emit_word(W_0910, f);
    // --- WORD 0911 @ 001620 ---
// GENERATED/FROM-LST sbor80.lst:1229 N_GEN 1189 КОМАНДА 00 011 1704 И D01701
// GENERATED/FROM-LST sbor80.lst:1230 N_GEN 1190 КОМАНДА 00 000 0265  ЗП    РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011170400000265
    emit_word(W_0911, f);
    // --- WORD 0912 @ 001621 ---
// GENERATED/FROM-LST sbor80.lst:1231 N_GEN 1191 КОМАНДА 00 30 01625 ПБ G01622
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300162502200000
    emit_word(W_0912, f);
    // === SECTION: G01617 ===
    // --- WORD 0913 @ 001622 ---
// GENERATED/FROM-LST sbor80.lst:1233 N_GEN 1192 КОМАНДА 01 010 0000 G01617 СЧ
// (М1)
// GENERATED/FROM-LST sbor80.lst:1234 N_GEN 1193 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360130
    emit_word(W_0913, f);
    // --- WORD 0914 @ 001623 ---
// GENERATED/FROM-LST sbor80.lst:1235 N_GEN 1194 КОМАНДА 00 011 1704 И D01701
// GENERATED/FROM-LST sbor80.lst:1236 N_GEN 1195 КОМАНДА 00 012 0265  НТЖ   РЯ
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011170400120265
    emit_word(W_0914, f);
    // --- WORD 0915 @ 001624 ---
// GENERATED/FROM-LST sbor80.lst:1237 N_GEN 1196 КОМАНДА 15 27 00000 ПЕ (М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6670000002200000
    emit_word(W_0915, f);
    // === SECTION: G01622 ===
    // --- WORD 0916 @ 001625 ---
// GENERATED/FROM-LST sbor80.lst:1239 N_GEN 1197 КОМАНДА 01 25 02000 G01622 СЛИА
// ЛИСТ1(М1)
// GENERATED/FROM-LST sbor80.lst:1240 N_GEN 1198 КОМАНДА 00 010 1636 СЧ D01633
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650200000101636
    emit_word(W_0916, f);
    // === SECTION: G01623 ===
    // --- WORD 0917 @ 001626 ---
// GENERATED/FROM-LST sbor80.lst:1241 N_GEN 1199 КОМАНДА 00 013 0302 G01623 СЛЦ
// NБУФ91
// GENERATED/FROM-LST sbor80.lst:1242 N_GEN 1200 КОМАНДА 00 000 0302 ЗП NБУФ91
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013030200000302
    emit_word(W_0917, f);
    // --- WORD 0918 @ 001627 ---
// GENERATED/FROM-LST sbor80.lst:1243 N_GEN 1201 КОМАНДА 00 011 1706 И D01703
// GENERATED/FROM-LST sbor80.lst:1244 N_GEN 1202 КОМАНДА 00 112 1637 НТЖ ’71637’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011170601121637
    emit_word(W_0918, f);
    // --- WORD 0919 @ 001630 ---
// GENERATED/FROM-LST sbor80.lst:1245 N_GEN 1203 КОМАНДА 15 26 00000 ПО (М15)
// GENERATED/FROM-LST sbor80.lst:1246 N_GEN 1204 КОМАНДА 00 110 1750 СЧ ’71750’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000001101750
    emit_word(W_0919, f);
    // --- WORD 0920 @ 001631 ---
// GENERATED/FROM-LST sbor80.lst:1247 N_GEN 1205 КОМАНДА 00 011 0076  И     Е28
// GENERATED/FROM-LST sbor80.lst:1248 N_GEN 1206 КОМАНДА 00 27 01635 ПЕ G01632
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011007602701635
    emit_word(W_0920, f);
    // --- WORD 0921 @ 001632 ---
// GENERATED/FROM-LST sbor80.lst:1251 N_GEN 1207 КОМАНДА 00 010 0301  СЧ    NЭВМ
// GENERATED/FROM-LST sbor80.lst:1252 N_GEN 1208 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010030100400016
    emit_word(W_0921, f);
    // --- WORD 0922 @ 001633 ---
// GENERATED/FROM-LST sbor80.lst:1253 N_GEN 1209 КОМАНДА 16 25 77777 СЛИА
// -1(М16)
// GENERATED/FROM-LST sbor80.lst:1254 N_GEN 1210 КОМАНДА 16 110 1700 СЧ
// ’71700’(М16)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777771101700
    emit_word(W_0922, f);
    // --- WORD 0923 @ 001634 ---
// GENERATED/FROM-LST sbor80.lst:1255 N_GEN 1211 КОМАНДА 01 112 6000 НТЖ
// ’76000’(М1)
// GENERATED/FROM-LST sbor80.lst:1256 N_GEN 1212 КОМАНДА 15 26 00000 ПО (М15)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0512600066600000
    emit_word(W_0923, f);
    // === SECTION: G01632 ===
    // --- WORD 0924 @ 001635 ---
// GENERATED/FROM-LST sbor80.lst:1257 N_GEN 1213 КОМАНДА 03 37 01575 G01632 ЦИКЛ
// G01573(М3)
// GENERATED/FROM-LST sbor80.lst:1258 N_GEN 1214 КОМАНДА 17 30 00000 ПБ (М17)
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770157577000000
    emit_word(W_0924, f);
    // === SECTION: D01633 ===
    // --- WORD 0925 @ 001636 ---
// GENERATED/FROM-LST sbor80.lst:1259 N_GEN 1215 КОМАНДА 0000010000 000001
// D01633 КОНД П’F001’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000010000000001
    emit_word(W_0925, f);
    // === SECTION: D01634 ===
    // --- WORD 0926 @ 001637 ---
// GENERATED/FROM-LST sbor80.lst:1260 N_GEN 1216 КОМАНДА 0000000000 510000
// D01634 КОНД В’0000000000510000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000510000
    emit_word(W_0926, f);
    // === SECTION: D01635 ===
    // --- WORD 0927 @ 001640 ---
// GENERATED/FROM-LST sbor80.lst:1261 N_GEN 1217 КОМАНДА 0000000000 177777
// D01635 КОНД В’0000000000177777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0927, f);
    // === SECTION: D01636 ===
    // --- WORD 0928 @ 001641 ---
// GENERATED/FROM-LST sbor80.lst:1262 N_GEN 1218 КОМАНДА 0000370000 000000
// D01636 КОНД В’0000370000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000000000
    emit_word(W_0928, f);
    // === SECTION: D01637 ===
    // --- WORD 0929 @ 001642 ---
// GENERATED/FROM-LST sbor80.lst:1263 N_GEN 1219 КОМАНДА 0000010000 000000
// D01637 КОНД П’F000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000010000000000
    emit_word(W_0929, f);
    // === SECTION: D01640 ===
    // --- WORD 0930 @ 001643 ---
// GENERATED/FROM-LST sbor80.lst:1264 N_GEN 1220 КОМАНДА 0000010000 000003
// D01640 КОНД П’F003’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000010000000003
    emit_word(W_0930, f);
    // === SECTION: D01641 ===
    // --- WORD 0931 @ 001644 ---
// GENERATED/FROM-LST sbor80.lst:1265 N_GEN 1221 КОМАНДА 0000000000 000007
// D01641 КОНД П’7’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_0931, f);
    // === SECTION: D01642 ===
    // --- WORD 0932 @ 001645 ---
// GENERATED/FROM-LST sbor80.lst:1266 N_GEN 1222 КОМАНДА 0000000000 042004
// D01642 КОНД П’L4’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000042004
    emit_word(W_0932, f);
    // === SECTION: D01643 ===
    // --- WORD 0933 @ 001646 ---
// GENERATED/FROM-LST sbor80.lst:1267 N_GEN 1223 КОМАНДА 0000000000 001760
// D01643 КОНД В’0000000000001760’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001760
    emit_word(W_0933, f);
    // === SECTION: D01644 ===
    // --- WORD 0934 @ 001647 ---
// GENERATED/FROM-LST sbor80.lst:1268 N_GEN 1224 КОМАНДА 0000000000 000037
// D01644 КОНД П’:’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0934, f);
    // === SECTION: D01645 ===
    // --- WORD 0935 @ 001650 ---
// GENERATED/FROM-LST sbor80.lst:1269 N_GEN 1225 КОМАНДА 0000000077 600000
// D01645 КОНД В’0000000077600000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077600000
    emit_word(W_0935, f);
    // === SECTION: D01646 ===
    // --- WORD 0936 @ 001651 ---
// GENERATED/FROM-LST sbor80.lst:1270 N_GEN 1226 КОМАНДА 4212000000 000000
// D01646 КОНД В’4212000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4212000000000000
    emit_word(W_0936, f);
    // === SECTION: D01647 ===
    // --- WORD 0937 @ 001652 ---
// GENERATED/FROM-LST sbor80.lst:1271 N_GEN 1227 КОМАНДА 4050000000 000000
// D01647 КОНД В’4050000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4050000000000000
    emit_word(W_0937, f);
    // === SECTION: D01650 ===
    // --- WORD 0938 @ 001653 ---
// GENERATED/FROM-LST sbor80.lst:1272 N_GEN 1228 КОМАНДА 0360000000 000000
// D01650 КОНД П’ 00000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000000
    emit_word(W_0938, f);
    // === SECTION: D01651 ===
    // --- WORD 0939 @ 001654 ---
// GENERATED/FROM-LST sbor80.lst:1273 N_GEN 1229 КОМАНДА 0000000000 000006
// D01651 КОНД П’6’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000006
    emit_word(W_0939, f);
    // === SECTION: D01652 ===
    // --- WORD 0940 @ 001655 ---
// GENERATED/FROM-LST sbor80.lst:1274 N_GEN 1230 КОМАНДА 0000000000 000005
// D01652 КОНД П’5’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000005
    emit_word(W_0940, f);
    // === SECTION: D01653 ===
    // --- WORD 0941 @ 001656 ---
// GENERATED/FROM-LST sbor80.lst:1275 N_GEN 1231 КОМАНДА 0360741703 607417
// D01653 КОНД П’ ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0941, f);
    // === SECTION: D01654 ===
    // --- WORD 0942 @ 001657 ---
// GENERATED/FROM-LST sbor80.lst:1276 N_GEN 1232 КОМАНДА 0360741703 607400
// D01654 КОНД П’ 0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607400
    emit_word(W_0942, f);
    // === SECTION: D01655 ===
    // --- WORD 0943 @ 001660 ---
// GENERATED/FROM-LST sbor80.lst:1277 N_GEN 1233 КОМАНДА 0160340701 603407
// D01655 КОНД П’777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_0943, f);
    // === SECTION: D01656 ===
    // --- WORD 0944 @ 001661 ---
// GENERATED/FROM-LST sbor80.lst:1278 N_GEN 1234 КОМАНДА 0000000003 600000
// D01656 КОНД П’ 00’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000003600000
    emit_word(W_0944, f);
    // === SECTION: D01657 ===
    // --- WORD 0945 @ 001662 ---
// GENERATED/FROM-LST sbor80.lst:1279 N_GEN 1235 КОМАНДА 0000000074 000000
// D01657 КОНД В’0000000074000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000074000000
    emit_word(W_0945, f);
    // === SECTION: D01660 ===
    // --- WORD 0946 @ 001663 ---
// GENERATED/FROM-LST sbor80.lst:1280 N_GEN 1236 КОМАНДА 0060740000 207400
// D01660 КОНД П’3 01 0’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060740000207400
    emit_word(W_0946, f);
    // === SECTION: D01661 ===
    // --- WORD 0947 @ 001664 ---
// GENERATED/FROM-LST sbor80.lst:1281 N_GEN 1237 КОМАНДА 4314400000 000000
// D01661 КОНД В’4314400000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4314400000000000
    emit_word(W_0947, f);
    // === SECTION: D01662 ===
    // --- WORD 0948 @ 001665 ---
// GENERATED/FROM-LST sbor80.lst:1282 N_GEN 1238 КОМАНДА 6000000000 000000
// D01662 КОНД В’6000000000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6000000000000000
    emit_word(W_0948, f);
    // === SECTION: D01663 ===
    // --- WORD 0949 @ 001666 ---
// GENERATED/FROM-LST sbor80.lst:1283 N_GEN 1239 КОМАНДА 0000370017 401757
// D01663 КОНД В’0000370017401757’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370017401757
    emit_word(W_0949, f);
    // === SECTION: D01664 ===
    // --- WORD 0950 @ 001667 ---
// GENERATED/FROM-LST sbor80.lst:1284 N_GEN 1240 КОМАНДА 1777407760 376020
// D01664 КОНД В’1777407760376020’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1777407760376020
    emit_word(W_0950, f);
    // === SECTION: D01665 ===
    // --- WORD 0951 @ 001670 ---
// GENERATED/FROM-LST sbor80.lst:1285 N_GEN 1241 КОМАНДА 0037770177 407741
// D01665 КОНД В’0037770177407741’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0037770177407741
    emit_word(W_0951, f);
    // === SECTION: D01666 ===
    // --- WORD 0952 @ 001671 ---
// GENERATED/FROM-LST sbor80.lst:1286 N_GEN 1242 КОМАНДА 1777777777 777777
// D01666 КОНД В’1777777777777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1777777777777777
    emit_word(W_0952, f);
    // === SECTION: D01667 ===
    // --- WORD 0953 @ 001672 ---
// GENERATED/FROM-LST sbor80.lst:1287 N_GEN 1243 КОМАНДА 0000060000 401175
// D01667 КОНД В’0000060000401175’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000060000401175
    emit_word(W_0953, f);
    // === SECTION: D01670 ===
    // --- WORD 0954 @ 001673 ---
// GENERATED/FROM-LST sbor80.lst:1288 N_GEN 1244 КОМАНДА 0000000000 000077
// D01670 КОНД П’D’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_0954, f);
    // === SECTION: D01671 ===
    // --- WORD 0955 @ 001674 ---
// GENERATED/FROM-LST sbor80.lst:1289 N_GEN 1245 КОМАНДА 0010060000 410000
// D01671 КОНД В’0010060000410000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010060000410000
    emit_word(W_0955, f);
    // === SECTION: D01672 ===
    // --- WORD 0956 @ 001675 ---
// GENERATED/FROM-LST sbor80.lst:1290 N_GEN 1246 КОМАНДА 0077777777 777777
// D01672 КОНД В’0077777777777777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077777777777777
    emit_word(W_0956, f);
    // === SECTION: D01673 ===
    // --- WORD 0957 @ 001676 ---
// GENERATED/FROM-LST sbor80.lst:1291 N_GEN 1247 КОМАНДА 0010060000 410030
// D01673 КОНД В’0010060000410030’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010060000410030
    emit_word(W_0957, f);
    // === SECTION: D01674 ===
    // --- WORD 0958 @ 001677 ---
// GENERATED/FROM-LST sbor80.lst:1292 N_GEN 1248 КОМАНДА 0000000000 000070
// D01674 КОНД П’Ш’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000070
    emit_word(W_0958, f);
    // === SECTION: D01675 ===
    // --- WORD 0959 @ 001700 ---
// GENERATED/FROM-LST sbor80.lst:1293 N_GEN 1249 КОМАНДА 0000000000 000030
// D01675 КОНД В’0000000000000030’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000030
    emit_word(W_0959, f);
    // === SECTION: D01676 ===
    // --- WORD 0960 @ 001701 ---
// GENERATED/FROM-LST sbor80.lst:1294 N_GEN 1250 КОМАНДА 1423105212 636467
// D01676 КОНД П’СТКЛЮЧ’ СВС: П’КЛЮЧСТ’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423105212636467
    emit_word(W_0960, f);
    // === SECTION: D01677 ===
    // --- WORD 0961 @ 001702 ---
// GENERATED/FROM-LST sbor80.lst:1295 N_GEN 1251 КОМАНДА 0000000000 003407
// D01677 КОНД П’77’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    emit_word(W_0961, f);
    // === SECTION: D01700 ===
    // --- WORD 0962 @ 001703 ---
// GENERATED/FROM-LST sbor80.lst:1296 N_GEN 1252 КОМАНДА 0360741703 600000
// D01700 КОНД П’ 00’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703600000
    emit_word(W_0962, f);
    // === SECTION: D01701 ===
    // --- WORD 0963 @ 001704 ---
// GENERATED/FROM-LST sbor80.lst:1297 N_GEN 1253 КОМАНДА 0000000000 003777
// D01701 КОНД В’0000000000003777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003777
    emit_word(W_0963, f);
    // === SECTION: D01702 ===
    // --- WORD 0964 @ 001705 ---
// GENERATED/FROM-LST sbor80.lst:1298 N_GEN 1254 КОМАНДА 7777777777 777700
// D01702 КОНД В’7777777777777700’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777700
    emit_word(W_0964, f);
    // === SECTION: D01703 ===
    // --- WORD 0965 @ 001706 ---
// GENERATED/FROM-LST sbor80.lst:1299 N_GEN 1255 КОМАНДА 0000000000 001777
// D01703 КОНД В’0000000000001777’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001777
    emit_word(W_0965, f);
    // === SECTION: D01704 ===
    // --- WORD 0966 @ 001707 ---
// GENERATED/FROM-LST sbor80.lst:1300 N_GEN 1256 КОМАНДА 0000770000 000000
// D01704 КОНД В’0000770000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000770000000000
    emit_word(W_0966, f);
    // === SECTION: D01705 ===
    // --- WORD 0967 @ 001710 ---
// GENERATED/FROM-LST sbor80.lst:1301 N_GEN 1257 КОМАНДА 0000060000 000000
// D01705 КОНД В’0000060000000000’
// GENERATED/FROM-LST: no sbor80.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000060000000000
    emit_word(W_0967, f);
    fclose(f);
    return 0;
}
