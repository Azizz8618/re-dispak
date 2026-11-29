// vyzovd_readable.c - human-editable C mirror of vyzovd_readable.nano.
// Same block order; every function has a shadow in the NanoLang source.
// === BLOCK: PROVENANCE (immutable header; re-freeze SHA before edits) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/vyzovd.lst
// SHA256 LST : 2419a101ce8ffcdd65bc51196017e26837d96162a8aca866f772f47b389f5290
// SOURCE BE  : /home/azizz/Yandex.Disk/re-dispak/vyzovd.be
// SHA256 BE  : 526b105bd1988c49437ad23167bbab2b42eecb6d0f7fcb86e30b8f084a28504c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/vyzovd.be.tab
// SHA256 TAB : 4829ff96f31dae79c386fb0bcadf0f5a9d2fc20005049b102638003c4ac78d29
// SOURCE RVS : /home/azizz/Yandex.Disk/re-dispak/rvs.src
// SHA256 RVS : 1c6e8a31c53dc3fa7c067cb11915bb0d8e52f5055f32bb093957e3424a9305e1
// SOURCE ZONE CACHE : /home/azizz/Yandex.Disk/re-dispak/G0526-L1
//  SHA256 ZONE CACHE:
// 0a0ae2a03bcf2dda8e7a4d10394a6ba6cd7028d548b7ca1549153c7f815a65be
//  SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vyzovd.etalon.bin
//  SHA256 ETALON:
// ec755d0723484a01c02802f0786387146aaf060ee52065a46834f7eb39b7ee98
//  SOURCE REFERENCE :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vyzovd.from_nano.bin
//  SHA256 REFERENCE:
// ec755d0723484a01c02802f0786387146aaf060ee52065a46834f7eb39b7ee98
// ДЛИНА ПРОГ=00661 (433 object words, 2598 bytes), ЗОНА 0526, base 0002000(8).
// Word = 48 bits = 6 bytes, most significant byte first; int64 packing /256.
// Editing ONE TEXT_* or W_XXXX entry changes EXACTLY ONE output word.
// COMMENT PROVENANCE: NO AUTOCODE COMMENTS AVAILABLE.
// Only Russian mnemonics/operands from the .lst are used; they are
// NOT presented as autocode comments.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: every string literal (paths, symbol names, GOST text words).
// Source: vyzovd.be / vyzovd.lst (П’…’ literals, ВНЕШ, *МЕТ*), W3R1 N2 map.
// Invariant: only strings here; each TEXT_* has exactly six tokens.
// Allowed tokens: GOST glyph; trailing ^ sets bit 7; @ is zero.
// ~ is the GOST space (0x0f); xHH is a raw byte with no glyph.
// COMMENT PROVENANCE: NO AUTOCODE COMMENTS AVAILABLE
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/"
    "readable-boot1/vyzovd.readable.c.bin";
//  N_GEN 0568 vyzovd.lst:606 КОМАНДА 0022200400 444440 КОНД П’1Д42UА’ OBJECT
// 0022200400444440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) ALLOWED CHAR "1"=0x01 "Д"=0x24 "4"=0x04 "2"=0x02 "U"=0x49
// "А"=0x20
static const char *TEXT_0300 = "1 Д 4 2 U А";
//  N_GEN 0569 vyzovd.lst:607 КОМАНДА 0022200400 444470 КОНД П’1Д42UШ’ OBJECT
// 0022200400444470 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) ALLOWED CHAR "1"=0x01 "Д"=0x24 "4"=0x04 "2"=0x02 "U"=0x49
// "Ш"=0x38
static const char *TEXT_0301 = "1 Д 4 2 U Ш";
//  N_GEN 0571 vyzovd.lst:609 КОМАНДА 0022200400 444444 КОНД П’1Д42UД’ OBJECT
// 0022200400444444 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) ALLOWED CHAR "1"=0x01 "Д"=0x24 "4"=0x04 "2"=0x02 "U"=0x49
// "Д"=0x24
static const char *TEXT_0303 = "1 Д 4 2 U Д";

// === BLOCK: NUMERIC TABLE ===
// Purpose: every numeric/object value (lengths, addresses, object words).
// Source: vyzovd.lst КОМАНДА/А ИСП/N ГЕН; vyzovd.be.tab via the N2 map.
// Invariant: only numbers here; W_XXXX equals OBJECT octal in the comment.
// W_XXXX for a text word is a shadow oracle; emission uses TEXT_XXXX.
// COMMENT PROVENANCE: NO AUTOCODE COMMENTS AVAILABLE
#define TOTAL_WORDS 433 // ДЛИНА ПРОГ=00661
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // zero word / shadow oracle
//  N_GEN 0033 vyzovd.lst:22 КОМАНДА 00 002 0101 РЕГ ’101’ OBJECT
// 0002010112402274 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0000 = 138532226236;
//  N_GEN 0035 vyzovd.lst:24 КОМАНДА 12 24 02467 УИА РАН(М12) OBJECT
// 5240246732477722 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0001 = 186939381284818;
//  N_GEN 0037 vyzovd.lst:26 КОМАНДА 00 010 2532 СЧ ЕД48 OBJECT 0010253200002601
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0002 = 572740601217;
//  N_GEN 0039 vyzovd.lst:28 КОМАНДА 00 036 0101 ЕД СДА 64+1 OBJECT
// 0036010130002660 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0003 = 2062681114032;
//  N_GEN 0041 vyzovd.lst:30 КОМАНДА 06 37 02003 ЦИКЛ ЕД(М6) OBJECT
// 3370200306477776 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0004 = 122612778434558;
//  N_GEN 0043 vyzovd.lst:32 КОМАНДА 01 010 2514 УХКЧ СЧ Я500+2(М1) OBJECT
// 0410251404000502 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0005 = 18164692812098;
//  N_GEN 0045 vyzovd.lst:34 КОМАНДА 01 37 02005 ЦИКЛ УХКЧ(М1) OBJECT
// 0770200532477776 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0006 = 34651887009790;
//  N_GEN 0047 vyzovd.lst:36 КОМАНДА 13 24 00000 УИА 0(М13) OBJECT
// 5640000000100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0007 = 204509162799104;
//  N_GEN 0049 vyzovd.lst:38 КОМАНДА 06 013 2542 СУМ СЛЦ ИНФО+2(М6) OBJECT
// 3013254233702010 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0008 = 106332156822536;
//  N_GEN 0051 vyzovd.lst:40 КОМАНДА 00 012 0000 НТЖ OBJECT 0012000002602073
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0009 = 687195489339;
//  N_GEN 0053 vyzovd.lst:42 КОМАНДА 00 010 0002 ПОИСК1 СЧ 2 OBJECT
// 0010000200370003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0010 = 549789495299;
//  N_GEN 0055 vyzovd.lst:44 КОМАНДА 00 036 0136 СДА 64+30 OBJECT
// 0036013600112414 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0011 = 2063161398540;
//  N_GEN 0057 vyzovd.lst:46 КОМАНДА 00 26 02015 ПО ПОП OBJECT 0260201500052660
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0012 = 12112025900464;
//  N_GEN 0059 vyzovd.lst:48 КОМАНДА 00 040 0016 ПОП УИ М16 OBJECT
// 0040001670440003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0013 = 2199272964099;
//  N_GEN 0061 vyzovd.lst:50 КОМАНДА 16 045 0016 СЛИ М16(М16) OBJECT
// 7045001614450016 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0014 = 248833463439374;
//  N_GEN 0063 vyzovd.lst:52 КОМАНДА 03 24 77776 УИА -2(М3) OBJECT
// 1647777602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0015 = 64321397260288;
//  N_GEN 0064 vyzovd.lst:54 КОМАНДА 16 22 00000 ПП МОДА (М16) OBJECT
// 7220000014102542 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0016 = 256186212451682;
//  N_GEN 0066 vyzovd.lst:56 КОМАНДА 03 000 1777 ЗП NМЛ1+2(М3) OBJECT
// 1400177717702020 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0017 = 52793725387792;
//  N_GEN 0068 vyzovd.lst:58 КОМАНДА 03 24 77777 УИА -1(М3) OBJECT
// 1647777702200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0018 = 64321414037504;
//  N_GEN 0069 vyzovd.lst:60 КОМАНДА 00 010 1776 ПУП СЧ NМЛ1+1 OBJECT
// 0010177617402025 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0019 = 566906192917;
//  N_GEN 0071 vyzovd.lst:62 КОМАНДА 00 036 0110 СДА 64+8 OBJECT
// 0036011002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0020 = 2062792851456;
//  N_GEN 0072 vyzovd.lst:64 КОМАНДА 00 011 2534 СЛ И П377 OBJECT
// 0011253400360050 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0021 = 641493753896;
//  N_GEN 0074 vyzovd.lst:66 КОМАНДА 03 000 1033 ЗП Д29М+1(М3) OBJECT
// 1400103300101775 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0022 = 52785601086461;
//  N_GEN 0076 vyzovd.lst:68 КОМАНДА 00 036 0115 СДА 64+13 OBJECT
// 0036011517402031 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0023 = 2062880211993;
//  N_GEN 0078 vyzovd.lst:70 КОМАНДА 00 036 0120 СДА 64+16 OBJECT
// 0036012002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0024 = 2062927069184;
//  N_GEN 0079 vyzovd.lst:72 КОМАНДА 00 011 2533 СЛУ И Е16П1 OBJECT
// 0011253300360070 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0025 = 641476976696;
//  N_GEN 0081 vyzovd.lst:74 КОМАНДА 03 015 1033 ИЛИ Д29М+1(М3) OBJECT
// 1415103314001033 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0026 = 53678957396507;
//  N_GEN 0083 vyzovd.lst:76 КОМАНДА 00 010 1777 СЧ NМЛ1+2 OBJECT
// 0010177717402035 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0027 = 566922970141;
//  N_GEN 0085 vyzovd.lst:78 КОМАНДА 00 036 0110 СДА 64+8 OBJECT
// 0036011002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0028 = 2062792851456;
//  N_GEN 0086 vyzovd.lst:82 КОМАНДА 00 011 2534 СЛИ И П377 OBJECT
// 0011253414151033 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0029 = 641496830491;
//  N_GEN 0088 vyzovd.lst:84 КОМАНДА 03 000 1033 ЗП Д29М+1(М3) OBJECT
// 1400103317702023 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0030 = 52785605215251;
//  N_GEN 0090 vyzovd.lst:86 КОМАНДА 00 010 1775 СЧ NМЛ1 OBJECT 0010177500112401
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0031 = 566885389569;
//  N_GEN 0092 vyzovd.lst:88 КОМАНДА 00 000 1775 ЗП NМЛ1 OBJECT 0000177502200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0032 = 17130127360;
//  N_GEN 0093 vyzovd.lst:90 КОМАНДА 00 010 0004 ПОИСК СЧ 4 OBJECT
// 0010000400112402 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0033 = 549822960898;
//  N_GEN 0095 vyzovd.lst:92 КОМАНДА 00 000 2535 ЗП ТР4 OBJECT 0000253572400003
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0034 = 23050452995;
//  N_GEN 0097 vyzovd.lst:94 КОМАНДА 03 24 77777 УИА -1(М3) OBJECT
// 1647777702200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0035 = 64321414037504;
//  N_GEN 0098 vyzovd.lst:96 КОМАНДА 00 010 0000 ОПР1А СЧ OBJECT
// 0010000000001773 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0036 = 549755814907;
//  N_GEN 0100 vyzovd.lst:98 КОМАНДА 07 24 00010 УИА 8(М7) OBJECT
// 3640001002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0037 = 134140553396224;
//  N_GEN 0101 vyzovd.lst:100 КОМАНДА 15 24 00010 ОПРОС УИА 8(М15) OBJECT
// 6640001062477771 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0038 = 239693682343929;
//  N_GEN 0103 vyzovd.lst:102 КОМАНДА 03 010 1777 ОПР1 СЧ NМЛ1+2(М3) OBJECT
// 1410177766577777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0039 = 53343491391487;
//  N_GEN 0105 vyzovd.lst:104 КОМАНДА 07 036 0140 СДА 64+32(М7) OBJECT
// 3436014064112651 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0040 = 125208510895529;
//  N_GEN 0107 vyzovd.lst:106 КОМАНДА 00 26 02063 ПО ОПР2 МД НЕТ OBJECT
// 0260206300420015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0041 = 12112663552013;
//  N_GEN 0109 vyzovd.lst:108 КОМАНДА 00 012 2402 НТЖ П7 OBJECT 0012240200400017
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0042 = 708703289359;
//  N_GEN 0111 vyzovd.lst:110 КОМАНДА 00 036 0071 СДА 64-7 OBJECT
// 0036007100152525 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0043 = 2062540658005;
//  N_GEN 0113 vyzovd.lst:112 КОМАНДА 00 000 1774 ЗП КУСД OBJECT
// 0000177400101773 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0044 = 17112794107;
//  N_GEN 0115 vyzovd.lst:114 КОМАНДА 00 036 0033 СДА 64-37 OBJECT
// 0036003300151774 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0045 = 2062037341180;
//  N_GEN 0117 vyzovd.lst:116 КОМАНДА 00 000 1774 ЗП КУСД OBJECT
// 0000177447102133 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0046 = 17123017819;
//  N_GEN 0119 vyzovd.lst:118 КОМАНДА 00 010 2527 СЧ РЯ1 OBJECT 0010252700112611
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0047 = 572690306441;
//  N_GEN 0121 vyzovd.lst:120 КОМАНДА 00 26 02076 ПО ОПР СЛУЖЕБНЫЕ СЛОВА ЗАП.
// ПО-СТАРОМУ OBJECT 0260207600102527 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0048 = 12112847996247;
//  N_GEN 0123 vyzovd.lst:122 КОМАНДА 00 036 0114 СДА 64+12 OBJECT
// 0036011400121775 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0049 = 2062859412477;
//  N_GEN 0125 vyzovd.lst:124 КОМАНДА 00 011 2410 И П7777 OBJECT
// 0011241002602100 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0050 = 640085066816;
//  N_GEN 0127 vyzovd.lst:126 КОМАНДА 14 37 02047 ОПР2 ЦИКЛ ОПР1(М14) OBJECT
// 6370204736577770 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0051 = 228166505005048;
//  N_GEN 0129 vyzovd.lst:128 КОМАНДА 00 010 1773 СЧ С OBJECT 0010177300132660
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0052 = 566851843504;
//  N_GEN 0131 vyzovd.lst:130 КОМАНДА 00 000 1773 ЗП С OBJECT 0000177300360102
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0053 = 17096106050;
//  N_GEN 0133 vyzovd.lst:132 КОМАНДА 00 26 02046 ПО ОПРОС OBJECT
// 0260204617402071 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0054 = 12112449373241;
//  N_GEN 0135 vyzovd.lst:134 КОМАНДА 16 24 00004 УИА 4(М16) НА ПОИСК МД
// ЗАГРУЗКИ В 4-М НАПР. OBJECT 7240000416400000 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0055 = 257285791809536;
//  N_GEN 0137 vyzovd.lst:136 КОМАНДА 00 30 02044 ПБ ОПР1А OBJECT
// 0300204402200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0056 = 13211923972096;
//  N_GEN 0138 vyzovd.lst:138 КОМАНДА 05 24 02467 НЕТД УИА РАН(М5) OBJECT
// 2640246737102354 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0057 = 98978452243692;
//  N_GEN 0140 vyzovd.lst:140 КОМАНДА 00 33 00000 СТОП OBJECT 0330000003002041
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0058 = 14843407762465;
//  N_GEN 0142 vyzovd.lst:142 КОМАНДА 16 24 77743 СПК УИА -29(М16) OBJECT
// 7247774356400001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0059 = 257835002363905;
//  N_GEN 0144 vyzovd.lst:146 КОМАНДА 16 110 2035 НЕСПК СЧ NМЛ+29(М16) OBJECT
// 7110203570002575 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0060 = 251256088036733;
//  N_GEN 0146 vyzovd.lst:148 КОМАНДА 16 37 02074 ЦИКЛ НЕСПК(М16) OBJECT
// 7370207403002012 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0061 = 263351222141962;
//  N_GEN 0148 vyzovd.lst:150 КОМАНДА 00 010 2527 ОПР СЧ РЯ1 OBJECT
// 0010252700121775 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0062 = 572690310141;
//  N_GEN 0150 vyzovd.lst:152 КОМАНДА 00 011 2410 И П7777 OBJECT
// 0011241002702063 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0063 = 640085099571;
//  N_GEN 0152 vyzovd.lst:154 КОМАНДА 00 010 2535 АНАШЛИ СЧ ТР4 OBJECT
// 0010253502602103 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0064 = 572791653443;
//  N_GEN 0154 vyzovd.lst:156 КОМАНДА 00 005 2660 ВЧ Е1 OBJECT 0005266000002535
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0065 = 368025011549;
//  N_GEN 0156 vyzovd.lst:158 КОМАНДА 00 30 02063 ПБ ОПР2 OBJECT
// 0300206302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0066 = 13212175630336;
//  N_GEN 0157 vyzovd.lst:160 КОМАНДА 00 042 0017 НАШЛИ СЧИ М17 ФОРМИР. КУС. ЧТ.
// ЗОНЫ ГЕНС OBJECT 0042001700360071 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0067 = 2336713990201;
//  N_GEN 0159 vyzovd.lst:162 КОМАНДА 00 015 2405 ИЛИ КУС OBJECT
// 0015240500001774 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0068 = 914911921148;
//  N_GEN 0161 vyzovd.lst:164 КОМАНДА 00 042 0016 СЧИ М16 OBJECT
// 0042001600360076 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0069 = 2336697212990;
//  N_GEN 0163 vyzovd.lst:166 КОМАНДА 00 013 1773 СЛЦ С OBJECT 0013177300360033
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0070 = 773010350107;
//  N_GEN 0165 vyzovd.lst:168 КОМАНДА 00 015 1774 ИЛИ КУСД OBJECT
// 0015177403002112 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0071 = 910466745418;
//  N_GEN 0167 vyzovd.lst:170 КОМАНДА 11 24 02273 НАШЛИ2 УИА ВЫХ(М11) OBJECT
// 4640227302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0072 = 169345108475904;
//  N_GEN 0168 vyzovd.lst:172 КОМАНДА 02 24 02113 НАШЛ УИА НАШЛИ1(М2) OBJECT
// 1240211300101027 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0073 = 46197926560279;
//  N_GEN 0170 vyzovd.lst:174 КОМАНДА 00 000 1774 НАШЛИ0 ЗП КУСД OBJECT
// 0000177413000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0074 = 17115643904;
//  N_GEN 0172 vyzovd.lst:176 КОМАНДА 00 010 1774 НАШЛИ1 СЧ КУСД OBJECT
// 0010177400360147 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0075 = 566868697191;
//  N_GEN 0174 vyzovd.lst:178 КОМАНДА 00 040 0016 УИ М16 ВЫЧИСЛЯЕМ OBJECT
// 0040001600101774 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0076 = 2199258170364;
//  N_GEN 0176 vyzovd.lst:180 КОМАНДА 00 036 0107 СДА 64+7 ДОРОЖКИ OBJECT
// 0036010700112402 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0077 = 2062775522562;
//  N_GEN 0178 vyzovd.lst:182 КОМАНДА 00 040 0017 УИ М17 РЕАЛИЗАЦИИ OBJECT
// 0040001700122402 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0078 = 2199274956034;
//  N_GEN 0180 vyzovd.lst:184 КОМАНДА 00 040 0015 УИ М15 ПРАВИЛАМ OBJECT
// 0040001500101774 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0079 = 2199241393148;
//  N_GEN 0182 vyzovd.lst:186 КОМАНДА 00 036 0145 СДА 64+37 * OBJECT
// 0036014500112403 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0080 = 2063278839043;
//  N_GEN 0184 vyzovd.lst:188 КОМАНДА 00 036 0075 СДА 64-3 * OBJECT
// 0036007500400006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0081 = 2062607843334;
//  N_GEN 0186 vyzovd.lst:190 КОМАНДА 17 045 0006 СЛИ М6(М17) * OBJECT
// 7445000670101027 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0082 = 266425526682135;
//  N_GEN 0188 vyzovd.lst:192 КОМАНДА 06 011 2621 И Е40+8(М6) * OBJECT
// 3011262106400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0083 = 106195500793856;
//  N_GEN 0190 vyzovd.lst:194 КОМАНДА 00 26 02125 ПО НШ * OBJECT
// 0260212506400002 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0084 = 12113235542018;
//  N_GEN 0192 vyzovd.lst:196 КОМАНДА 00 010 1775 НШ СЧ NМЛ1 * OBJECT
// 0010177502200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0085 = 566885941248;
//  N_GEN 0193 vyzovd.lst:198 КОМАНДА 00 036 0130 ЗА СДА 64+24 * OBJECT
// 0036013000132524 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0086 = 2063060743508;
//  N_GEN 0195 vyzovd.lst:200 КОМАНДА 00 011 2521 И Е14П1 У МАЛИЧЕВА Е13П1
// OBJECT 0011252102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0087 = 641309671424;
//  N_GEN 0196 vyzovd.lst:202 КОМАНДА 01 036 0077 ЗАПР2 СДА 64-1(М1) OBJECT
// 0436007700002522 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0088 = 19654827312466;
//  N_GEN 0198 vyzovd.lst:204 КОМАНДА 00 031 0000 СЧМР OBJECT 0031000000360146
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0089 = 1717987041382;
//  N_GEN 0200 vyzovd.lst:206 КОМАНДА 00 011 2647 И Е10 OBJECT 0011264700002600
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0090 = 642751923584;
//  N_GEN 0202 vyzovd.lst:208 КОМАНДА 00 010 0000 ЗАПР СЧ OBJECT
// 0010000000020037 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0091 = 549755822111;
//  N_GEN 0204 vyzovd.lst:212 КОМАНДА 00 010 2404 СЧ КОСВ OBJECT
// 0010240470330020 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0092 = 571312549904;
//  N_GEN 0206 vyzovd.lst:214 КОМАНДА 00 040 0000 УИ OBJECT 0040000000101774
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0093 = 2199023289340;
//  N_GEN 0208 vyzovd.lst:216 КОМАНДА 00 036 0145 СДА 64+37 OBJECT
// 0036014500112403 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0094 = 2063278839043;
//  N_GEN 0210 vyzovd.lst:218 КОМАНДА 00 015 2650 ИЛИ Е9 OBJECT 0015265000152647
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0095 = 917646661031;
//  N_GEN 0212 vyzovd.lst:220 КОМАНДА 16 033 0020 УВВ ’20’(М16) С ЗАПРОС КМД
// OBJECT 7033002000400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0096 = 248146299060224;
//  N_GEN 0214 vyzovd.lst:222 КОМАНДА 04 24 76030 УИА ’76030’(М4) OBJECT
// 2247603002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0097 = 81896839643136;
//  N_GEN 0215 vyzovd.lst:224 КОМАНДА 06 24 76030 ЗАПР0 УИА ’76030’(М6) OBJECT
// 3247603002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0098 = 117081211731968;
//  N_GEN 0216 vyzovd.lst:226 КОМАНДА 00 002 0237 ЗАПР1 РЕГ ’237’ OBJECT
// 0002023770112621 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0099 = 140121249169;
//  N_GEN 0218 vyzovd.lst:228 КОМАНДА 00 27 02151 ПЕ ЗАПР3 ИЗМЕНЕНО OBJECT
// 0270215133702143 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0100 = 12663332504675;
//  N_GEN 0221 vyzovd.lst:231 КОМАНДА 04 37 02142 ЦИКЛ ЗАПР0(М4) * НОВ. OBJECT
// 2370214236402143 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0101 = 87430006441059;
//  N_GEN 0223 vyzovd.lst:233 КОМАНДА 00 042 0016 СЧИ М16 OBJECT
// 0042001600122403 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0102 = 2336697132291;
//  N_GEN 0225 vyzovd.lst:235 КОМАНДА 05 24 02475 УИА ЖДУ3(М5) OBJECT
// 2640247502602354 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0103 = 98978545468652;
//  N_GEN 0227 vyzovd.lst:237 КОМАНДА 05 24 02503 УИА ЖДУ4(М5) OBJECT
// 2640250303002354 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0104 = 98978646197484;
//  N_GEN 0229 vyzovd.lst:239 КОМАНДА 00 010 2655 ЗАПР3 СЧ Е4 OBJECT
// 0010265570330020 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0105 = 574147899408;
//  N_GEN 0231 vyzovd.lst:241 КОМАНДА 00 040 0000 УИ 0 ЗАДЕРЖКА ДЛЯ БЭСМ-6
// OBJECT 0040000000400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0106 = 2199023386624;
//  N_GEN 0233 vyzovd.lst:243 КОМАНДА 00 002 0037 РЕГ ’37’ С ГАШ. ГРП. OBJECT
// 0002003732402162 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0107 = 137965995122;
//  N_GEN 0235 vyzovd.lst:245 КОМАНДА 04 24 00011 УИА 9(М4) OBJECT
// 2240001164102651 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0108 = 81364025116073;
//  N_GEN 0237 vyzovd.lst:247 КОМАНДА 01 34 02156 ПИО В(М1) OBJECT
// 0740215600152600 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0109 = 33004374250880;
//  N_GEN 0239 vyzovd.lst:249 КОМАНДА 00 015 2406 В ИЛИ Е9Е11 OBJECT
// 0015240670330020 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0110 = 914943488016;
//  N_GEN 0241 vyzovd.lst:251 КОМАНДА 00 040 0000 ЧТРС УИ OBJECT
// 0040000000420004 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0111 = 2199023394820;
//  N_GEN 0243 vyzovd.lst:253 КОМАНДА 16 033 0020 УВВ ’20’(М16) С ОПРОС РС
// OBJECT 7033002000400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0112 = 248146299060224;
//  N_GEN 0245 vyzovd.lst:255 КОМАНДА 16 033 4000 УВВ ’4000’(М16) С ЧТЕНИЯ РС НА
// СМ OBJECT 7033400033000000 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0113 = 248180397309952;
//  N_GEN 0247 vyzovd.lst:257 КОМАНДА 00 011 2650 ОПРГД И Е9 ПРОВЕРКА ГД OBJECT
// 0011265026402415 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0114 = 642774598925;
//  N_GEN 0249 vyzovd.lst:259 КОМАНДА 00 26 02376 ПО ОШГ OBJECT 0260237632477771
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0115 = 12116076167161;
//  N_GEN 0251 vyzovd.lst:261 КОМАНДА 00 010 0000 СЧ OBJECT 0010000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0116 = 549756403712;
//  N_GEN 0252 vyzovd.lst:263 КОМАНДА 16 23 02514 ОЧСЛ МОД Я500+2(М16) OBJECT
// 7230251430000007 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0117 = 256758721282055;
//  N_GEN 0254 vyzovd.lst:265 КОМАНДА 06 37 02165 ЦИКЛ ОЧСЛ(М6) OBJECT
// 3370216532477771 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0118 = 122614696280057;
//  N_GEN 0256 vyzovd.lst:267 КОМАНДА 00 000 0001 ВБРЗ ЗП 1 ВЫТАЛК. БРЗ OBJECT
// 0000000133702167 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0119 = 24085623;
//  N_GEN 0258 vyzovd.lst:269 КОМАНДА 00 010 1774 СЧ КУСД OBJECT
// 0010177470330000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0120 = 566883364864;
//  N_GEN 0260 vyzovd.lst:271 КОМАНДА 00 010 2403 СЧ П3 OBJECT 0010240300152407
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0121 = 571281036551;
//  N_GEN 0262 vyzovd.lst:273 КОМАНДА 16 033 0020 УВВ ’20’(М16) С ВЫДАЧА ТИПА
// КОМАНДЫ ОБМЕНА OBJECT 7033002000400000 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0122 = 248146299060224;
//  N_GEN 0264 vyzovd.lst:277 КОМАНДА 00 010 2522 СЧ ДОР OBJECT 0010252200152645
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0123 = 572606436773;
//  N_GEN 0266 vyzovd.lst:279 КОМАНДА 00 040 0000 УИ OBJECT 0040000070330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0124 = 2199038046224;
//  N_GEN 0268 vyzovd.lst:281 КОМАНДА 00 040 0000 УИ OBJECT 0040000000330000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0125 = 2199023366144;
//  N_GEN 0270 vyzovd.lst:283 КОМАНДА 06 24 77730 УИА -40(М6) OBJECT
// 3247773002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0126 = 117097317859328;
//  N_GEN 0271 vyzovd.lst:285 КОМАНДА 00 000 0001 ВЫД ЗП 1 ВЫДЕРЖКА OBJECT
// 0000000133702177 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0127 = 24085631;
//  N_GEN 0273 vyzovd.lst:287 КОМАНДА 00 010 0000 СЧ OBJECT 0010000000400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0128 = 549755944960;
//  N_GEN 0275 vyzovd.lst:289 КОМАНДА 00 002 0037 РЕГ ’37’ С ГАШ. ГРП. ОТКР.
// МГРП OBJECT 0002003732476030 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0129 = 137966025752;
//  N_GEN 0278 vyzovd.lst:292 КОМАНДА 10 24 77540 ОЖПР1 УИА ’77540’(М10) OBJECT
// 4247754002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0130 = 152279676682240;
//  N_GEN 0279 vyzovd.lst:294 КОМАНДА 00 020 0000 ОЖПР СБР OBJECT
// 0020000000020237 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0131 = 1099511636127;
//  N_GEN 0281 vyzovd.lst:296 КОМАНДА 16 011 2621 И Е40+8(М16) OBJECT
// 7011262102702211 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0132 = 246932988200073;
//  N_GEN 0283 vyzovd.lst:298 КОМАНДА 10 37 02203 ЦИКЛ ОЖПР(М10) OBJECT
// 4370220333702202 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0133 = 157799303578754;
//  N_GEN 0285 vyzovd.lst:300 КОМАНДА 00 33 00000 СТОП 0 ОБМЕН НЕ ЗАКОНЧ. OBJECT
// 0330000026402461 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0134 = 14843412874545;
//  N_GEN 0287 vyzovd.lst:303 КОМАНДА 06 31 02251 ПВ ОСВКМД(М6) OBJECT
// 0220000033102251 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0135 = 9895611761833;
//  N_GEN 0288 vyzovd.lst:304 КОМАНДА 00 30 02336 ПБ АВ OBJECT 0300233602200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0136 = 13215044534272;
//  N_GEN 0289 vyzovd.lst:306 КОМАНДА 04 24 00011 ПРЕР УИА 9(М4) ЧТЕНИЕ РС
// OBJECT 2240001133102157 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0137 = 81364018562159;
//  N_GEN 0291 vyzovd.lst:308 КОМАНДА 00 000 2526 ЗП РЯ 1-12РР. - РС OBJECT
// 0000252600112645 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0138 = 22917715365;
//  N_GEN 0293 vyzovd.lst:310 КОМАНДА 00 27 02336 ПЕ АВ OBJECT 0270233600334035
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0139 = 12665288243229;
//  N_GEN 0295 vyzovd.lst:312 КОМАНДА 16 011 2651 И Е8(М16) OBJECT
// 7011265126402423 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0140 = 246933395997971;
//  N_GEN 0297 vyzovd.lst:314 КОМАНДА 00 27 02376 ПЕ ОШГ АВОСТ OBJECT
// 0270237642400001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0141 = 12665834045441;
//  N_GEN 0299 vyzovd.lst:316 КОМАНДА 06 24 02222 УИА КС(М6) OBJECT
// 3240222226402222 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0142 = 116567867786386;
//  N_GEN 0301 vyzovd.lst:318 КОМАНДА 00 010 2411 ЧТСЛ СЧ К2003 ЧТЕНИЕ СЛУЖЕБНЫХ
// СЛОВ OBJECT 0010241100400021 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0143 = 571381776401;
//  N_GEN 0303 vyzovd.lst:320 КОМАНДА 16 23 02514 МОД Я500+2(М16) OBJECT
// 7230251440100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0144 = 256758723411968;
//  N_GEN 0305 vyzovd.lst:322 КОМАНДА 00 040 0000 УИ OBJECT 0040000033000000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0145 = 2199030333440;
//  N_GEN 0307 vyzovd.lst:324 КОМАНДА 00 000 2527 КС ЗП РЯ1 ПРОВЕРКА НА КЛЮЧ (1
// СЛ. СЛОВО) OBJECT 0000252700112530 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0146 = 22934492504;
//  N_GEN 0309 vyzovd.lst:326 КОМАНДА 00 012 2531 НТЖ КЛЮЧ OBJECT
// 0012253126402445 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0147 = 710168675621;
//  N_GEN 0311 vyzovd.lst:328 КОМАНДА 00 27 02376 ПЕ ОШГ НЕТ КЛЮЧА OBJECT
// 0270237600101774 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0148 = 12665825035260;
//  N_GEN 0313 vyzovd.lst:330 КОМАНДА 00 011 2654 И Е5 OBJECT 0011265402702316
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0149 = 642836563150;
//  N_GEN 0315 vyzovd.lst:332 КОМАНДА 00 010 2526 СЧ РЯ OBJECT 0010252600112646
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0150 = 572673529254;
//  N_GEN 0317 vyzovd.lst:334 КОМАНДА 05 24 02431 ОШКС1 УИА РА1(М5) OBJECT
// 2640243102702353 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0151 = 98977941521643;
//  N_GEN 0319 vyzovd.lst:336 КОМАНДА 04 24 77775 УИА -3(М4) OBJECT
// 2247777552400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0152 = 81913577078784;
//  N_GEN 0321 vyzovd.lst:338 КОМАНДА 00 042 0011 СЧИ М11 OBJECT
// 0042001100122523 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0153 = 2336613246291;
//  N_GEN 0323 vyzovd.lst:342 КОМАНДА 00 27 02233 ПЕ КС4 OBJECT 0270223352502000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0154 = 12664175232000;
//  N_GEN 0325 vyzovd.lst:344 КОМАНДА 00 010 2527 КС4 СЧ РЯ1 OBJECT
// 0010252700112610 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0155 = 572690306440;
//  N_GEN 0327 vyzovd.lst:346 КОМАНДА 00 27 02254 ПЕ НОВС OBJECT
// 0270225442477777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0156 = 12664458346495;
//  N_GEN 0329 vyzovd.lst:348 КОМАНДА 05 24 02375 КСС1 УИА ПОВТД(М5) OBJECT
// 2640237500102411 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0157 = 98977471038729;
//  N_GEN 0331 vyzovd.lst:350 КОМАНДА 00 040 0021 УИ М21 OBJECT 0040002132477401
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0158 = 2199315447553;
//  N_GEN 0333 vyzovd.lst:352 КОМАНДА 10 25 00002 СЛИА 2(М10) OBJECT
// 4250000200100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0159 = 152282394034176;
//  N_GEN 0335 vyzovd.lst:354 КОМАНДА 12 22 70000 КСС МОДА П(М12) КОНТР. СУММИР.
// OBJECT 5227000030130377 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0160 = 186298507768063;
//  N_GEN 0337 vyzovd.lst:356 КОМАНДА 06 37 02240 ЦИКЛ КСС(М6) OBJECT
// 3370224000002527 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0161 = 122615410722135;
//  N_GEN 0339 vyzovd.lst:358 КОМАНДА 05 24 02243 УИА КСС2(М5) OBJECT
// 2640224333102217 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0162 = 98975968167055;
//  N_GEN 0341 vyzovd.lst:360 КОМАНДА 00 000 2526 КСС2 ЗП РЯ OBJECT
// 0000252600122527 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0163 = 22917719383;
//  N_GEN 0343 vyzovd.lst:362 КОМАНДА 00 011 2410 И П7777 OBJECT
// 0011241002702264 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0164 = 640085099700;
//  N_GEN 0345 vyzovd.lst:364 КОМАНДА 00 010 2526 СЧ РЯ OBJECT 0010252600112611
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0165 = 572673529225;
//  N_GEN 0347 vyzovd.lst:366 КОМАНДА 05 24 02431 УИА РА1(М5) OBJECT
// 2640243102602353 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0166 = 98977941488875;
//  N_GEN 0349 vyzovd.lst:368 КОМАНДА 12 25 00400 СЛИА ’400’(М12) OBJECT
// 5250040002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0167 = 187471028092928;
//  N_GEN 0350 vyzovd.lst:370 КОМАНДА 04 37 02235 КСУ ЦИКЛ КСС1(М4) OBJECT
// 2370223532402271 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0168 = 87430995248313;
//  N_GEN 0352 vyzovd.lst:372 КОМАНДА 00 010 2412 ОСВКМД СЧ К2013 ОСВОБ. КМД,
// ПР. ПОК. OBJECT 0010241200400021 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0169 = 571398553617;
//  N_GEN 0354 vyzovd.lst:374 КОМАНДА 00 010 2404 СЧ КОСВ OBJECT
// 0010240470330020 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0170 = 571312549904;
//  N_GEN 0356 vyzovd.lst:376 КОМАНДА 00 040 0000 УИ OBJECT 0040000033000000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0171 = 2199030333440;
//  N_GEN 0358 vyzovd.lst:378 КОМАНДА 05 24 02375 НОВС УИА ПОВТД(М5) OBJECT
// 2640237500102411 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0172 = 98977471038729;
//  N_GEN 0360 vyzovd.lst:380 КОМАНДА 00 040 0021 УИ М21 OBJECT 0040002132476001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0173 = 2199315446785;
//  N_GEN 0362 vyzovd.lst:382 КОМАНДА 00 010 0000 СЧ OBJECT 0010000042400003
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0174 = 549764857859;
//  N_GEN 0364 vyzovd.lst:384 КОМАНДА 12 22 70000 КСН МОДА П(М12) OBJECT
// 5227000030131777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0175 = 186298507768831;
//  N_GEN 0366 vyzovd.lst:386 КОМАНДА 06 37 02257 ЦИКЛ КСН(М6) OBJECT
// 3370225700002527 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0176 = 122615662380375;
//  N_GEN 0368 vyzovd.lst:388 КОМАНДА 05 24 02262 УИА КС5(М5) OBJECT
// 2640226233102217 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0177 = 98976219825295;
//  N_GEN 0370 vyzovd.lst:390 КОМАНДА 00 012 2527 КС5 НТЖ РЯ1 OBJECT
// 0012252702702227 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0178 = 710129976471;
//  N_GEN 0372 vyzovd.lst:392 КОМАНДА 06 24 02271 УИА ГАШ(М6) OBJECT
// 3240227103002251 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0179 = 116568516986025;
//  N_GEN 0374 vyzovd.lst:394 КОМАНДА 10 25 77777 ОШК СЛИА -1(М10) OBJECT
// 4257777726402266 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0180 = 152832105383094;
//  N_GEN 0376 vyzovd.lst:397 КОМАНДА 06 31 02217 ПВ ЧТСЛ(М6) OBJECT
// 0220000033102217 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0181 = 9895611761807;
//  N_GEN 0377 vyzovd.lst:398 КОМАНДА 00 012 2527 ОШК1 НТЖ РЯ1 OBJECT
// 0012252700112410 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0182 = 710129259784;
//  N_GEN 0379 vyzovd.lst:400 КОМАНДА 00 27 02227 ПЕ ОШКС1 OBJECT
// 0270222742500001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0183 = 12664106024961;
//  N_GEN 0381 vyzovd.lst:402 КОМАНДА 12 25 00400 СЛИА ’400’(М12) OBJECT
// 5250040003002250 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0184 = 187471028290728;
//  N_GEN 0383 vyzovd.lst:406 КОМАНДА 00 010 0000 ГАШ СЧ OBJECT 0010000000400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0185 = 549755944960;
//  N_GEN 0385 vyzovd.lst:408 КОМАНДА 00 002 0037 РЕГ ’37’ OBJECT
// 0002003747000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0186 = 137969270784;
//  N_GEN 0387 vyzovd.lst:410 КОМАНДА 14 24 00001 ВЫХ УИА 1(М14) ВЫЗОВ БЕЗ
// ВОССТАНОВЛЕНИЯ OBJECT 6240000103002325 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0187 = 222101366375637;
//  N_GEN 0389 vyzovd.lst:412 КОМАНДА 00 000 1027 НАШЛИД ЗП МДЗАГР OBJECT
// 0000102700102511 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0188 = 8975844681;
//  N_GEN 0394 vyzovd.lst:417 КОМАНДА 00 015 1775 ИЛИ NМЛ1 OBJECT
// 0015177500001775 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0189 = 910482736125;
//  N_GEN 0396 vyzovd.lst:419 КОМАНДА 11 24 02301 УИА НЕ+1(М11) OBJECT
// 4640230103002111 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0190 = 169345209336905;
//  N_GEN 0398 vyzovd.lst:421 КОМАНДА 04 25 00040 НЕК СЛИА ’40’(М4) OBJECT
// 2250004063702306 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0191 = 81914166740166;
//  N_GEN 0400 vyzovd.lst:423 КОМАНДА 05 24 02453 НЕ УИА РА7(М5) OBJECT
// 2640245337102354 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0192 = 98978250917100;
//  N_GEN 0402 vyzovd.lst:425 КОМАНДА 00 010 0002 СЧ 2 OBJECT 0010000200360130
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0193 = 549789491288;
//  N_GEN 0404 vyzovd.lst:427 КОМАНДА 00 011 2414 И П17 OBJECT 0011241462477761
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0194 = 640164724721;
//  N_GEN 0406 vyzovd.lst:429 КОМАНДА 02 24 00000 УИА 0(М2) OBJECT
// 1240000022400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0195 = 46179493216256;
//  N_GEN 0408 vyzovd.lst:431 КОМАНДА 00 26 02305 ПО НВ OBJECT 0260230500052660
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0196 = 12115112908208;
//  N_GEN 0410 vyzovd.lst:433 КОМАНДА 00 000 2536 НВ ЗП Р OBJECT
// 0000253602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0197 = 23052484608;
//  N_GEN 0411 vyzovd.lst:435 КОМАНДА 07 24 77741 НЕО УИА -31(М7) OBJECT
// 3647774100101775 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0198 = 134689654342653;
//  N_GEN 0413 vyzovd.lst:437 КОМАНДА 04 112 0000 НТЖ П(М4) OBJECT
// 2112000000112410 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0199 = 75453985494280;
//  N_GEN 0415 vyzovd.lst:439 КОМАНДА 00 27 02277 ПЕ НЕК OBJECT 0270227700101775
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0200 = 12664768070653;
//  N_GEN 0417 vyzovd.lst:441 КОМАНДА 00 036 0155 СДА 64+45 OBJECT
// 0036015521120016 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0201 = 2063417516046;
//  N_GEN 0419 vyzovd.lst:443 КОМАНДА 00 011 2402 И П7 OBJECT 0011240202702277
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0202 = 639984436415;
//  N_GEN 0421 vyzovd.lst:445 КОМАНДА 00 042 0002 СЧИ М2 OBJECT 0042000200122536
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0203 = 2336495805790;
//  N_GEN 0423 vyzovd.lst:447 КОМАНДА 00 26 02317 ПО НО OBJECT 0260231712500001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0204 = 12115283443713;
//  N_GEN 0425 vyzovd.lst:449 КОМАНДА 00 30 02277 ПБ НЕК OBJECT 0300227702200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0205 = 13214524440576;
//  N_GEN 0426 vyzovd.lst:451 КОМАНДА 11 044 0006 ОСК УИИ М6(М11) OBJECT
// 4444000603002251 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0206 = 160803677013161;
//  N_GEN 0428 vyzovd.lst:453 КОМАНДА 04 22 00000 НО МОДА (М4) OBJECT
// 2220000035100037 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0207 = 80264356462623;
//  N_GEN 0430 vyzovd.lst:455 КОМАНДА 07 000 3537 ЗП А+31(М7) OBJECT
// 3400353737702317 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0208 = 123176969274575;
//  N_GEN 0432 vyzovd.lst:457 КОМАНДА 00 010 3502 СЧ А+2 OBJECT 0010350200001775
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0209 = 580927882237;
//  N_GEN 0434 vyzovd.lst:460 КОМАНДА 02 31 02041 ПВ ПОИСК(М2) ПОИСК МД
// ВВОДА-ВЫВОДА OBJECT 0220000013102041 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0210 = 9895607567393;
//  N_GEN 0435 vyzovd.lst:461 КОМАНДА 00 000 1030 ЗП МДВВОД СНОВА ПО КАЖДОМУ
// НАПРАВЛ. OBJECT 0000103000103500 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0211 = 8992622400;
//  N_GEN 0437 vyzovd.lst:463 КОМАНДА 00 000 1775 ЗП NМЛ1 ЗАДАННЫЕ В ТРОЙКЕ
// КОНСТАНТ OBJECT 0000177503002110 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0212 = 17130325064;
//  N_GEN 0441 vyzovd.lst:467 КОМАНДА 00 010 1774 ВЫХ1 СЧ КУСД OBJECT
// 0010177400132644 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0213 = 566868620708;
//  N_GEN 0443 vyzovd.lst:471 КОМАНДА 00 000 1774 ЗП КУСД OBJECT
// 0000177400101775 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0214 = 17112794109;
//  N_GEN 0445 vyzovd.lst:473 КОМАНДА 00 013 2630 СЛЦ Е25 2-Я ЗОНА ГЕНСА OBJECT
// 0013263047102126 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0215 = 779949474902;
//  N_GEN 0447 vyzovd.lst:475 КОМАНДА 00 010 2515 КОН СЧ Я502 OBJECT
// 0010251500000502 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0216 = 572522496322;
//  N_GEN 0449 vyzovd.lst:477 КОМАНДА 06 24 77741 УИА -31(М6) OBJECT
// 3247774102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0217 = 117097468854272;
//  N_GEN 0450 vyzovd.lst:479 КОМАНДА 06 010 3537 ИНФГ СЧ А+31(М6) OBJECT
// 3010353731001777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0218 = 106134537241599;
//  N_GEN 0452 vyzovd.lst:481 КОМАНДА 06 37 02332 ЦИКЛ ИНФГ(М6) OBJECT
// 3370233200100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0219 = 122616383832064;
//  N_GEN 0454 vyzovd.lst:483 КОМАНДА 00 100 2000 ЗП NМЛ OBJECT 0100200003070000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0220 = 4415227195392;
//  N_GEN 0456 vyzovd.lst:485 КОМАНДА 07 24 02335 ОШКС УИА ОШКС(М7) ОШИБ.
// КОНТРОЛЬН. СУММИРОВАНИЯ OBJECT 3640233503002354 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0221 = 134161307010284;
//  N_GEN 0458 vyzovd.lst:487 КОМАНДА 00 010 1774 АВ СЧ КУСД ОБРАБ. АВАРИЙНОЙ
// СИТУАЦИИ OBJECT 0010177400112654 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0222 = 566868612524;
//  N_GEN 0460 vyzovd.lst:489 КОМАНДА 00 27 02063 ПЕ ОПР2 ОПРОС СЛЕД. МД OBJECT
// 0270206322400031 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0223 = 12662424076313;
//  N_GEN 0462 vyzovd.lst:492 КОМАНДА 06 31 02157 ПВ ЧТРС(М6) OBJECT
// 0220000033102157 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0224 = 9895611761775;
//  N_GEN 0463 vyzovd.lst:493 КОМАНДА 00 000 2527 ЗП РЯ1 13-24РР. РС OBJECT
// 0000252700102526 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0225 = 22934488406;
//  N_GEN 0465 vyzovd.lst:495 КОМАНДА 00 011 2650 И Е9 OBJECT 0011265002602366
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0226 = 642769421558;
//  N_GEN 0467 vyzovd.lst:497 КОМАНДА 00 010 2527 СЧ РЯ1 OBJECT 0010252700112656
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0227 = 572690306478;
//  N_GEN 0469 vyzovd.lst:499 КОМАНДА 05 24 02437 УИА РА2(М5) OBJECT
// 2640243702702370 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0228 = 98978042184952;
//  N_GEN 0471 vyzovd.lst:501 КОМАНДА 00 010 2527 СЧ РЯ1 OBJECT 0010252700112654
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0229 = 572690306476;
//  N_GEN 0473 vyzovd.lst:503 КОМАНДА 05 24 02453 УИА РА7(М5) OBJECT
// 2640245302702353 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0230 = 98978243511531;
//  N_GEN 0475 vyzovd.lst:505 КОМАНДА 00 010 2527 СЧ РЯ1 OBJECT 0010252700112655
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0231 = 572690306477;
//  N_GEN 0477 vyzovd.lst:507 КОМАНДА 00 27 02374 ПЕ НЕТДИС НЕСОВПАДЕНИЕ
// ИДЕНТИФ. OBJECT 0270237400102527 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0232 = 12665791481175;
//  N_GEN 0479 vyzovd.lst:509 КОМАНДА 00 011 2646 И Е11 OBJECT 0011264626402437
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0233 = 642741044511;
//  N_GEN 0481 vyzovd.lst:511 КОМАНДА 00 27 02353 ПЕ ОШ ОШИБКА БУФЕРА OBJECT
// 0270235326402437 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0234 = 12665512133919;
//  N_GEN 0483 vyzovd.lst:513 КОМАНДА 07 24 02133 ОШ УИА ЗАПР(М7) ОСВ. КМД,
// РАСП. ОШИБКИ OBJECT 3640213333102251 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0235 = 134159132296361;
//  N_GEN 0485 vyzovd.lst:515 КОМАНДА 10 24 77770 И УИА -8(М10) OBJECT
// 4247777000100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0236 = 152282226262016;
//  N_GEN 0487 vyzovd.lst:517 КОМАНДА 00 000 0001 И1 ЗП 1 OBJECT
// 0000000143702355 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0237 = 26182893;
//  N_GEN 0489 vyzovd.lst:519 КОМАНДА 00 002 0000 РЕГ OBJECT 0002000042477773
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0238 = 137448030203;
//  N_GEN 0491 vyzovd.lst:521 КОМАНДА 05 22 00000 И2 МОДА (М5) ЗАПИСЬ В БРЗ
// OBJECT 2620000040100005 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0239 = 97856543293445;
//  N_GEN 0493 vyzovd.lst:523 КОМАНДА 10 002 0006 РЕГ ’6’(М10) OBJECT
// 4002000643702357 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0240 = 140875037377775;
//  N_GEN 0495 vyzovd.lst:525 КОМАНДА 00 010 0000 СЧ OBJECT 0010000000020007
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0241 = 549755822087;
//  N_GEN 0497 vyzovd.lst:527 КОМАНДА 10 24 76030 УИА ’76030’(М10) OBJECT
// 4247603002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0242 = 152265583820800;
//  N_GEN 0498 vyzovd.lst:529 КОМАНДА 03 24 77526 И3 УИА ’77526’(М3) OBJECT
// 1647752602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0243 = 64318578688000;
//  N_GEN 0499 vyzovd.lst:531 КОМАНДА 00 020 0000 И4 СБР 0 ВЫДЕРЖКА 1 СЕК.
// OBJECT 0020000017702364 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0244 = 1099515790580;
//  N_GEN 0501 vyzovd.lst:533 КОМАНДА 10 37 02363 ЦИКЛ И3(М10) OBJECT
// 4370236337000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0245 = 157801183444992;
//  N_GEN 0503 vyzovd.lst:537 КОМАНДА 00 010 2526 РАСНГД СЧ РЯ НЕТ ГД OBJECT
// 0010252626402415 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0246 = 572679390477;
//  N_GEN 0505 vyzovd.lst:539 КОМАНДА 00 011 2647 И Е10 OBJECT 0011264702602353
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0247 = 642752644331;
//  N_GEN 0507 vyzovd.lst:541 КОМАНДА 04 24 00001 ОШ1 УИА 1(М4) СБРОС НА 0-Й
// ЦИЛИНДР OBJECT 2240000133102157 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0248 = 81363884344431;
//  N_GEN 0509 vyzovd.lst:544 КОМАНДА 06 31 02251 ПВ ОСВКМД(М6) OBJECT
// 0220000033102251 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0249 = 9895611761833;
//  N_GEN 0510 vyzovd.lst:545 КОМАНДА 10 24 76030 УИА ’76030’(М10) OBJECT
// 4247603037102363 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0250 = 152265591391475;
//  N_GEN 0512 vyzovd.lst:547 КОМАНДА 07 24 02133 УИА ЗАПР(М7) OBJECT
// 3640213303002354 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0251 = 134159125972204;
//  N_GEN 0514 vyzovd.lst:549 КОМАНДА 05 24 02437 НЕТДИС УИА РА2(М5) НЕ
// СОВПАДЕНИЕ ИДЕНТИФ. OBJECT 2640243703002353 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0252 = 98978042217707;
//  N_GEN 0517 vyzovd.lst:552 КОМАНДА 06 24 02133 ПОВТД УИА ЗАПР(М6) ПОВТОРН.
// ОБМЕН ПРИ КОНТР. OBJECT 3240213303002251 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0253 = 116566939927721;
//  N_GEN 0520 vyzovd.lst:555 КОМАНДА 00 010 1774 ОШГ СЧ КУСД OBJECT
// 0010177400112654 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0254 = 566868612524;
//  N_GEN 0522 vyzovd.lst:557 КОМАНДА 00 26 02353 ПО ОШ OBJECT 0260235333102251
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0255 = 12115757532329;
//  N_GEN 0524 vyzovd.lst:559 КОМАНДА 00 30 02063 ПБ ОПР2 OBJECT
// 0300206302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0256 = 13212175630336;
//  N_GEN 0525 vyzovd.lst:561 КОМАНДА 7000000000 007777 МАСКА КОНД
// В’7000000000007777’ OBJECT 7000000000007777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0257 = 246290604625919;
//  N_GEN 0526 vyzovd.lst:562 КОМАНДА 0000000000 000007 П7 КОНД В’7’ OBJECT
// 0000000000000007 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0258 = 7;
//  N_GEN 0527 vyzovd.lst:563 КОМАНДА 0000000000 000003 П3 КОНД В’3’ OBJECT
// 0000000000000003 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0259 = 3;
//  N_GEN 0528 vyzovd.lst:564 КОМАНДА 0000000000 001050 КОСВ КОНД В’1050’ У
// МАЛИЧЕВА В’11050’ OBJECT 0000000000001050 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0260 = 552;
//  N_GEN 0529 vyzovd.lst:565 КОМАНДА 0000000001 740000 КУС КОНД В’1740000’
// OBJECT 0000000001740000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0261 = 507904;
//  N_GEN 0530 vyzovd.lst:566 КОМАНДА 0000000000 002400 Е9Е11 КОНД В’2400’
// OBJECT 0000000000002400 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0262 = 1280;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0263 = 0;
//  N_GEN 0532 vyzovd.lst:568 КОМАНДА 0000000000 007777 П7777 КОНД В’7777’
// OBJECT 0000000000007777 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0264 = 4095;
//  N_GEN 0533 vyzovd.lst:569 КОМАНДА 0000000000 002003 К2003 КОНД В’2003’
// OBJECT 0000000000002003 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0265 = 1027;
//  N_GEN 0534 vyzovd.lst:570 КОМАНДА 0000000000 002013 К2013 КОНД В’2013’
// OBJECT 0000000000002013 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0266 = 1035;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0267 = 0;
//  N_GEN 0536 vyzovd.lst:572 КОМАНДА 0000000000 000017 П17 КОНД В’17’ OBJECT
// 0000000000000017 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0268 = 15;
//  N_GEN 0537 vyzovd.lst:573 КОМАНДА 2236040041 762000 РАО КОНД
// В’2236040041762000’ НЕТ ГД. OBJECT 2236040041762000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0269 = 81230725374976;
//  N_GEN 0538 vyzovd.lst:574 КОМАНДА 2220040040 440000 КОНД В’2220040040440000’
// OBJECT 2220040040440000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0270 = 80268652331008;
//  N_GEN 0539 vyzovd.lst:575 КОМАНДА 2220040040 440000 КОНД В’2220040040440000’
// OBJECT 2220040040440000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0271 = 80268652331008;
//  N_GEN 0540 vyzovd.lst:576 КОМАНДА 3636040040 440000 КОНД В’3636040040440000’
// OBJECT 3636040040440000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0272 = 134007283138560;
//  N_GEN 0541 vyzovd.lst:577 КОМАНДА 2220040040 440000 КОНД В’2220040040440000’
// OBJECT 2220040040440000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0273 = 80268652331008;
//  N_GEN 0542 vyzovd.lst:578 КОМАНДА 2236370074 340000 КОНД В’2236370074340000’
// OBJECT 2236370074340000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0274 = 81259723341824;
//  N_GEN 0543 vyzovd.lst:579 КОМАНДА 0003437620 220000 РА КОНД
// В’0003437620220000’ ОШМ. OBJECT 0003437620220000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0275 = 244783849472;
//  N_GEN 0544 vyzovd.lst:580 КОМАНДА 0004222222 200000 КОНД В’0004222222200000’
// OBJECT 0004222222200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0276 = 294512033792;
//  N_GEN 0545 vyzovd.lst:581 КОМАНДА 0004222222 200000 КОНД В’0004222222200000’
// OBJECT 0004222222200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0277 = 294512033792;
//  N_GEN 0546 vyzovd.lst:582 КОМАНДА 0004222222 200000 КОНД В’0004222222200000’
// OBJECT 0004222222200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0278 = 294512033792;
//  N_GEN 0547 vyzovd.lst:583 КОМАНДА 0004222225 200000 КОНД В’0004222225200000’
// OBJECT 0004222225200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0279 = 294512820224;
//  N_GEN 0548 vyzovd.lst:584 КОМАНДА 0003422230 600000 КОНД В’0003422230600000’
// OBJECT 0003422230600000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0280 = 242974130176;
//  N_GEN 0549 vyzovd.lst:585 КОМАНДА 3476204634 404000 РА1 КОНД
// В’3476204634404000’ ОШ КСМ OBJECT 3476204634404000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0281 = 127423734745088;
//  N_GEN 0550 vyzovd.lst:586 КОМАНДА 4252004442 444000 КОНД В’4252004442444000’
// OBJECT 4252004442444000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0282 = 152420412442624;
//  N_GEN 0551 vyzovd.lst:587 КОМАНДА 4252004440 444000 КОНД В’4252004440444000’
// OBJECT 4252004440444000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0283 = 152420411918336;
//  N_GEN 0552 vyzovd.lst:588 КОМАНДА 4252007040 444000 КОНД В’4252007040444000’
// OBJECT 4252007040444000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0284 = 152420747462656;
//  N_GEN 0553 vyzovd.lst:589 КОМАНДА 4252004442 524000 КОНД В’4252004442524000’
// OBJECT 4252004442524000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0285 = 152420412467200;
//  N_GEN 0554 vyzovd.lst:590 КОМАНДА 3452004634 614000 КОНД В’3452004634614000’
// OBJECT 3452004634614000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0286 = 126032165410816;
//  N_GEN 0555 vyzovd.lst:591 КОМАНДА 0000002107 400000 РА2 КОНД
// В’0000002107400000’ АВ OBJECT 0000002107400000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0287 = 287178752;
//  N_GEN 0556 vyzovd.lst:592 КОМАНДА 0000002104 200000 КОНД В’0000002104200000’
// OBJECT 0000002104200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0288 = 286326784;
//  N_GEN 0557 vyzovd.lst:593 КОМАНДА 0000003704 200000 КОНД В’0000003704200000’
// OBJECT 0000003704200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0289 = 521207808;
//  N_GEN 0558 vyzovd.lst:594 КОМАНДА 0000002107 400000 КОНД В’0000002107400000’
// OBJECT 0000002107400000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0290 = 287178752;
//  N_GEN 0559 vyzovd.lst:595 КОМАНДА 0000002104 200000 КОНД В’0000002104200000’
// OBJECT 0000002104200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0291 = 286326784;
//  N_GEN 0560 vyzovd.lst:596 КОМАНДА 0000001707 400000 КОНД В’0000001707400000’
// OBJECT 0000001707400000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0292 = 253624320;
//  N_GEN 0561 vyzovd.lst:597 КОМАНДА 2236004662 470040 РА6 КОНД
// В’2236004662470040’ НЕ КЛЮЧ OBJECT 2236004662470040 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0293 = 81227072303136;
//  N_GEN 0562 vyzovd.lst:598 КОМАНДА 2220004422 504040 КОНД В’2220004422504040’
// OBJECT 2220004422504040 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0294 = 80264957691936;
//  N_GEN 0563 vyzovd.lst:601 КОМАНДА 2220004422 504040 КОНД В’2220004422504040’
// OBJECT 2220004422504040 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0295 = 80264957691936;
//  N_GEN 0564 vyzovd.lst:602 КОМАНДА 3636007022 704740 КОНД В’3636007022704740’
// OBJECT 3636007022704740 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0296 = 134003924109792;
//  N_GEN 0565 vyzovd.lst:603 КОМАНДА 2220004422 504440 КОНД В’2220004422504440’
// OBJECT 2220004422504440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0297 = 80264957692192;
//  N_GEN 0566 vyzovd.lst:604 КОМАНДА 2236004616 470440 КОНД В’2236004616470440’
// OBJECT 2236004616470440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0298 = 81227062866208;
//  N_GEN 0567 vyzovd.lst:605 КОМАНДА 0022360400 704440 РА7 КОНД
// В’0022360400704440’ НЕТ ВАР OBJECT 0022360400704440 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0299 = 1269230176544;
//  N_GEN 0568 vyzovd.lst:606 КОМАНДА 0022200400 444440 КОНД П’1Д42UА’ OBJECT
// 0022200400444440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0300
static const long long W_0300 = 1254197709088;
//  N_GEN 0569 vyzovd.lst:607 КОМАНДА 0022200400 444470 КОНД П’1Д42UШ’ OBJECT
// 0022200400444470 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0301
static const long long W_0301 = 1254197709112;
//  N_GEN 0570 vyzovd.lst:608 КОМАНДА 0036360400 727444 КОНД В’0036360400727444’
// OBJECT 0036360400727444 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0302 = 2093863907108;
//  N_GEN 0571 vyzovd.lst:609 КОМАНДА 0022200400 444444 КОНД П’1Д42UД’ OBJECT
// 0022200400444444 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0303
static const long long W_0303 = 1254197709092;
//  N_GEN 0572 vyzovd.lst:610 КОМАНДА 0022363700 703470 КОНД В’0022363700703470’
// OBJECT 0022363700703470 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0304 = 1269683160888;
//  N_GEN 0573 vyzovd.lst:611 КОМАНДА 2236040034 704044 РА9 КОНД
// В’2236040034704044’ НЕТ ОБМ. OBJECT 2236040034704044 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0305 = 81230724040740;
//  N_GEN 0574 vyzovd.lst:612 КОМАНДА 2220040042 444440 КОНД В’2220040042444440’
// OBJECT 2220040042444440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0306 = 80268652857632;
//  N_GEN 0575 vyzovd.lst:613 КОМАНДА 2220040042 444440 КОНД В’2220040042444440’
// OBJECT 2220040042444440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0307 = 80268652857632;
//  N_GEN 0576 vyzovd.lst:614 КОМАНДА 3636040042 704440 КОНД В’3636040042704440’
// OBJECT 3636040042704440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0308 = 134007283747104;
//  N_GEN 0577 vyzovd.lst:615 КОМАНДА 2220040042 405240 КОНД В’2220040042405240’
// OBJECT 2220040042405240 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0309 = 80268652841632;
//  N_GEN 0578 vyzovd.lst:616 КОМАНДА 2236370034 746140 КОНД В’2236370034746140’
// OBJECT 2236370034746140 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0310 = 81259715087456;
//  N_GEN 0579 vyzovd.lst:617 КОМАНДА 4561021374 622422 РАН КОНД
// В’4561021374622422’ НЕТ МД ЗАГР. OBJECT 4561021374622422 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0311 = 166097323238674;
//  N_GEN 0580 vyzovd.lst:618 КОМАНДА 4501021111 122420 КОНД В’4501021111122420’
// OBJECT 4501021111122420 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0312 = 162798741267728;
//  N_GEN 0581 vyzovd.lst:619 КОМАНДА 4501025110 136434 КОНД В’4501025110136434’
// OBJECT 4501025110136434 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0313 = 162799277882652;
//  N_GEN 0582 vyzovd.lst:620 КОМАНДА 7561025110 222422 КОНД В’7561025110222422’
// OBJECT 7561025110222422 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0314 = 271650929059090;
//  N_GEN 0583 vyzovd.lst:621 КОМАНДА 4501025111 122422 КОНД В’4501025111122422’
// OBJECT 4501025111122422 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0315 = 162799278138642;
//  N_GEN 0584 vyzovd.lst:622 КОМАНДА 4567633070 616734 КОНД В’4567633070616734’
// OBJECT 4567633070616734 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0316 = 166562470501852;
//  N_GEN 0585 vyzovd.lst:623 КОМАНДА 0005277340 034000 ЖДУ3 КОНД
// В’0005277340034000’ OBJECT 0005277340034000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0317 = 369291704320;
//  N_GEN 0586 vyzovd.lst:624 КОМАНДА 0005222020 042000 КОНД В’0005222020042000’
// OBJECT 0005222020042000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0318 = 363197383680;
//  N_GEN 0587 vyzovd.lst:625 КОМАНДА 0005222160 002000 КОНД В’0005222160002000’
// OBJECT 0005222160002000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0319 = 363222533120;
//  N_GEN 0588 vyzovd.lst:626 КОМАНДА 0003422220 004000 КОНД В’0003422220004000’
// OBJECT 0003422220004000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0320 = 242971838464;
//  N_GEN 0589 vyzovd.lst:627 КОМАНДА 0005222220 002000 КОНД В’0005222220002000’
// OBJECT 0005222220002000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0321 = 363230921728;
//  N_GEN 0590 vyzovd.lst:628 КОМАНДА 0005216220 076000 КОНД В’0005216220076000’
// OBJECT 0005216220076000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0322 = 362694081536;
//  N_GEN 0591 vyzovd.lst:629 КОМАНДА 0005277340 004000 ЖДУ4 КОНД
// В’0005277340004000’ OBJECT 0005277340004000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0323 = 369291692032;
//  N_GEN 0592 vyzovd.lst:630 КОМАНДА 0005222020 004000 КОНД В’0005222020004000’
// OBJECT 0005222020004000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0324 = 363197368320;
//  N_GEN 0593 vyzovd.lst:631 КОМАНДА 0005222160 076000 КОНД В’0005222160076000’
// OBJECT 0005222160076000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0325 = 363222563840;
//  N_GEN 0594 vyzovd.lst:632 КОМАНДА 0003422220 044000 КОНД В’0003422220044000’
// OBJECT 0003422220044000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0326 = 242971854848;
//  N_GEN 0595 vyzovd.lst:633 КОМАНДА 0005222220 024000 КОНД В’0005222220024000’
// OBJECT 0005222220024000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0327 = 363230930944;
//  N_GEN 0596 vyzovd.lst:634 КОМАНДА 0005216220 024000 КОНД В’0005216220024000’
// OBJECT 0005216220024000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0328 = 362694060032;
//  N_GEN 0597 vyzovd.lst:635 КОМАНДА 0000075700 000000 З КОНД
// В’0000075700000000’ OBJECT 0000075700000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0329 = 8304721920;
//  N_GEN 0598 vyzovd.lst:636 КОМАНДА 00 000 2516 Я500 ЗП СМ OBJECT
// 0000251600000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0330 = 22783459328;
//  N_GEN 0600 vyzovd.lst:638 КОМАНДА 00 010 2412 СЧ К2013 OBJECT
// 0010241200400021 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0331 = 571398553617;
//  N_GEN 0602 vyzovd.lst:640 КОМАНДА 00 010 2516 СЧ СМ OBJECT 0010251627000000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0332 = 572545302528;
//  N_GEN 0604 vyzovd.lst:642 КОМАНДА 00 010 2516 Я502 СЧ СМ OBJECT
// 0010251617000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0333 = 572543205376;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0334 = 0;
//  N_GEN 0607 vyzovd.lst:645 КОМАНДА 0000000000 000030 КНАПР КОНД В’30’ OBJECT
// 0000000000000030 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0335 = 24;
//  N_GEN 0608 vyzovd.lst:646 КОМАНДА 0000000000 000040 КОНД В’40’ OBJECT
// 0000000000000040 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0336 = 32;
//  N_GEN 0609 vyzovd.lst:647 КОМАНДА 0000000000 037777 Е14П1 КОНД В’37777’
// OBJECT 0000000000037777 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0337 = 16383;
//  N_GEN 0610 vyzovd.lst:648 КОМАНДА 0000000000 000020 ДОР КОНД В’20’ OBJECT
// 0000000000000020 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0338 = 16;
//  N_GEN 0611 vyzovd.lst:649 КОМАНДА 00 00 02330 ВТ КОНД A(КОН) OBJECT
// 0000000000002330 [PROVED lst-const-literal] COMMENT SOURCE vyzovd.lst:649-650
// ALLOWED SYMBOL A(КОН)=02330, ЛИТЕР: левая половина 000000
static const long long W_0339 = 1240;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000077775 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0340 = 32765;
//  N_GEN 0613 vyzovd.lst:652 КОМАНДА 0000000004 400020 Е21Е18 КОНД В’4400020’
// OBJECT 0000000004400020 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0341 = 1179664;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0342 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0343 = 0;
//  N_GEN 0616 vyzovd.lst:655 КОМАНДА 0007777700 000000 Е39П25 КОНД М24В’77777’
// OBJECT 0007777700000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0344 = 549739036672;
//  N_GEN 0617 vyzovd.lst:656 КОМАНДА 0007070700 000000 КЛЮЧ КОНД М24В’70707’
// OBJECT 0007070700000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0345 = 488669970432;
//  N_GEN 0618 vyzovd.lst:657 КОМАНДА 4000000000 000000 ЕД48 КОНД М47В’1’ OBJECT
// 4000000000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0346 = 140737488355328;
//  N_GEN 0619 vyzovd.lst:658 КОМАНДА 0000000000 177777 Е16П1 КОНД В’177777’
// OBJECT 0000000000177777 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0347 = 65535;
//  N_GEN 0620 vyzovd.lst:659 КОМАНДА 0000000000 000377 П377 КОНД В’377’ OBJECT
// 0000000000000377 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0348 = 255;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0349 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0350 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0351 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0352 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0353 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0354 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0355 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0356 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0357 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0358 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0359 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0360 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0361 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0362 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0363 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0364 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0365 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0366 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0367 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0368 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0369 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0370 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0371 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0372 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0373 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0374 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0375 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0376 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0377 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0378 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0379 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0380 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0381 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0382 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0383 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0384 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0385 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0386 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0387 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0388 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0389 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0390 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0391 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0392 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0393 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0394 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0395 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0396 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0397 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0398 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0399 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0400 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0401 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0402 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0403 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0404 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0405 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0406 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0407 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0408 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0409 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0410 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0411 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0412 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0413 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0414 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0415 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0416 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0417 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0418 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0419 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0420 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0421 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0422 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0423 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0424 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0425 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0426 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0427 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0428 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0429 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0430 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0431 = 0;
//  N_GEN vyzovd.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0432 = 0;

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never inside the two tables.
// Invariant: encode_text_word uses buf/tok/w/n; emit_word div/j; main f.
// Each function declares its own mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Encoding: GOST low 7 bits; ^ sets bit 7; @ zero; ~ space; xHH raw.
// Source: vyzovd.lst lines with П’…’ literals; bytes checked vs the etalon.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Ш")) return 0x38;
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
    // One call writes exactly one word; labels come from vyzovd.lst.
    // PROVED listing/literal; TESTED N2 relocation; ASSUMED etalon/reference.
    // === SECTION: PROVED ===
    // --- WORD 0000 @ 002000 ---
    // N_GEN 0033 vyzovd.lst:22  КОМАНДА 00 002 0101  РЕГ   ’101’
    // N_GEN 0034 vyzovd.lst:23  КОМАНДА 02 24 02274  УИА   НАШЛИД(М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002010112402274
    emit_word(W_0000, f);
    // === SECTION: PROVED ===
    // --- WORD 0001 @ 002001 ---
    // N_GEN 0035 vyzovd.lst:24  КОМАНДА 12 24 02467  УИА   РАН(М12)
    // N_GEN 0036 vyzovd.lst:25  КОМАНДА 06 24 77722  УИА   -46(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5240246732477722
    emit_word(W_0001, f);
    // === SECTION: PROVED ===
    // --- WORD 0002 @ 002002 ---
    // N_GEN 0037 vyzovd.lst:26  КОМАНДА 00 010 2532  СЧ    ЕД48
    // N_GEN 0038 vyzovd.lst:27  КОМАНДА 00 000 2601  ЗП    Е48
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010253200002601
    emit_word(W_0002, f);
    // === SECTION: PROVED ===
    // --- WORD 0003 @ 002003 ---
    // N_GEN 0039 vyzovd.lst:28  КОМАНДА 00 036 0101  ЕД     СДА   64+1
    // N_GEN 0040 vyzovd.lst:29  КОМАНДА 06 000 2660  ЗП    Е1(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010130002660
    emit_word(W_0003, f);
    // === SECTION: PROVED ===
    // --- WORD 0004 @ 002004 ---
    // N_GEN 0041 vyzovd.lst:30  КОМАНДА 06 37 02003  ЦИКЛ  ЕД(М6)
    // N_GEN 0042 vyzovd.lst:31  КОМАНДА 01 24 77776  УИА   -2(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3370200306477776
    emit_word(W_0004, f);
    // === SECTION: PROVED ===
    // --- WORD 0005 @ 002005 ---
    // N_GEN 0043 vyzovd.lst:32  КОМАНДА 01 010 2514  УХКЧ   СЧ    Я500+2(М1)
    // N_GEN 0044 vyzovd.lst:33  КОМАНДА 01 000 0502  ЗП    ’502’(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0410251404000502
    emit_word(W_0005, f);
    // === SECTION: PROVED ===
    // --- WORD 0006 @ 002006 ---
    // N_GEN 0045 vyzovd.lst:34  КОМАНДА 01 37 02005  ЦИКЛ  УХКЧ(М1)
    // N_GEN 0046 vyzovd.lst:35  КОМАНДА 06 24 77776  УИА   -2(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0770200532477776
    emit_word(W_0006, f);
    // === SECTION: PROVED ===
    // --- WORD 0007 @ 002007 ---
    // N_GEN 0047 vyzovd.lst:36  КОМАНДА 13 24 00000  УИА   0(М13)
    // N_GEN 0048 vyzovd.lst:37  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5640000000100000
    emit_word(W_0007, f);
    // === SECTION: PROVED ===
    // --- WORD 0008 @ 002010 ---
    // N_GEN 0049 vyzovd.lst:38  КОМАНДА 06 013 2542  СУМ    СЛЦ   ИНФО+2(М6)
    // N_GEN 0050 vyzovd.lst:39  КОМАНДА 06 37 02010  ЦИКЛ  СУМ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3013254233702010
    emit_word(W_0008, f);
    // === SECTION: PROVED ===
    // --- WORD 0009 @ 002011 ---
    // N_GEN 0051 vyzovd.lst:40  КОМАНДА 00 012 0000  НТЖ
    // N_GEN 0052 vyzovd.lst:41  КОМАНДА 00 26 02073  ПО    СПК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012000002602073
    emit_word(W_0009, f);
    // === SECTION: PROVED ===
    // --- WORD 0010 @ 002012 ---
    // N_GEN 0053 vyzovd.lst:42  КОМАНДА 00 010 0002  ПОИСК1 СЧ    2
    // N_GEN 0054 vyzovd.lst:43  КОМАНДА 00 037 0003  РЖА   ’3’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000200370003
    emit_word(W_0010, f);
    // === SECTION: PROVED ===
    // --- WORD 0011 @ 002013 ---
    // N_GEN 0055 vyzovd.lst:44  КОМАНДА 00 036 0136  СДА   64+30
    // N_GEN 0056 vyzovd.lst:45  КОМАНДА 00 011 2414  И     П17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036013600112414
    emit_word(W_0011, f);
    // === SECTION: PROVED ===
    // --- WORD 0012 @ 002014 ---
    // N_GEN 0057 vyzovd.lst:46  КОМАНДА 00 26 02015  ПО    ПОП
    // N_GEN 0058 vyzovd.lst:47  КОМАНДА 00 005 2660  ВЧ    Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260201500052660
    emit_word(W_0012, f);
    // === SECTION: PROVED ===
    // --- WORD 0013 @ 002015 ---
    // N_GEN 0059 vyzovd.lst:48  КОМАНДА 00 040 0016  ПОП    УИ    М16
    // N_GEN 0060 vyzovd.lst:49  КОМАНДА 16 044 0003  УИИ   М3(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001670440003
    emit_word(W_0013, f);
    // === SECTION: PROVED ===
    // --- WORD 0014 @ 002016 ---
    // N_GEN 0061 vyzovd.lst:50  КОМАНДА 16 045 0016  СЛИ   М16(М16)
    // N_GEN 0062 vyzovd.lst:51  КОМАНДА 03 045 0016  СЛИ   М16(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7045001614450016
    emit_word(W_0014, f);
    // === SECTION: PROVED ===
    // --- WORD 0015 @ 002017 ---
    // N_GEN 0063 vyzovd.lst:52  КОМАНДА 03 24 77776  УИА   -2(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647777602200000
    emit_word(W_0015, f);
    // === SECTION: PROVED ===
    // --- WORD 0016 @ 002020 ---
    // N_GEN 0064 vyzovd.lst:54  КОМАНДА 16 22 00000  ПП     МОДА  (М16)
    // N_GEN 0065 vyzovd.lst:55  КОМАНДА 03 010 2542  СЧ    ИНФО+2(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7220000014102542
    emit_word(W_0016, f);
    // === SECTION: PROVED ===
    // --- WORD 0017 @ 002021 ---
    // N_GEN 0066 vyzovd.lst:56  КОМАНДА 03 000 1777  ЗП    NМЛ1+2(М3)
    // N_GEN 0067 vyzovd.lst:57  КОМАНДА 03 37 02020  ЦИКЛ  ПП(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1400177717702020
    emit_word(W_0017, f);
    // === SECTION: PROVED ===
    // --- WORD 0018 @ 002022 ---
    // N_GEN 0068 vyzovd.lst:58  КОМАНДА 03 24 77777  УИА   -1(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647777702200000
    emit_word(W_0018, f);
    // === SECTION: PROVED ===
    // --- WORD 0019 @ 002023 ---
    // N_GEN 0069 vyzovd.lst:60  КОМАНДА 00 010 1776  ПУП    СЧ    NМЛ1+1
    // N_GEN 0070 vyzovd.lst:61  КОМАНДА 03 34 02025  ПИО   СЛ(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177617402025
    emit_word(W_0019, f);
    // === SECTION: PROVED ===
    // --- WORD 0020 @ 002024 ---
    // N_GEN 0071 vyzovd.lst:62  КОМАНДА 00 036 0110  СДА   64+8
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036011002200000
    emit_word(W_0020, f);
    // === SECTION: PROVED ===
    // --- WORD 0021 @ 002025 ---
    // N_GEN 0072 vyzovd.lst:64  КОМАНДА 00 011 2534  СЛ     И     П377
    // N_GEN 0073 vyzovd.lst:65  КОМАНДА 00 036 0050  СДА   64-24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011253400360050
    emit_word(W_0021, f);
    // === SECTION: PROVED ===
    // --- WORD 0022 @ 002026 ---
    // N_GEN 0074 vyzovd.lst:66  КОМАНДА 03 000 1033  ЗП    Д29М+1(М3)
    // N_GEN 0075 vyzovd.lst:67  КОМАНДА 00 010 1775  СЧ    NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1400103300101775
    emit_word(W_0022, f);
    // === SECTION: PROVED ===
    // --- WORD 0023 @ 002027 ---
    // N_GEN 0076 vyzovd.lst:68  КОМАНДА 00 036 0115  СДА   64+13
    // N_GEN 0077 vyzovd.lst:69  КОМАНДА 03 34 02031  ПИО   СЛУ(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036011517402031
    emit_word(W_0023, f);
    // === SECTION: PROVED ===
    // --- WORD 0024 @ 002030 ---
    // N_GEN 0078 vyzovd.lst:70  КОМАНДА 00 036 0120  СДА   64+16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036012002200000
    emit_word(W_0024, f);
    // === SECTION: PROVED ===
    // --- WORD 0025 @ 002031 ---
    // N_GEN 0079 vyzovd.lst:72  КОМАНДА 00 011 2533  СЛУ    И     Е16П1
    // N_GEN 0080 vyzovd.lst:73  КОМАНДА 00 036 0070  СДА   64-8
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011253300360070
    emit_word(W_0025, f);
    // === SECTION: PROVED ===
    // --- WORD 0026 @ 002032 ---
    // N_GEN 0081 vyzovd.lst:74  КОМАНДА 03 015 1033  ИЛИ   Д29М+1(М3)
    // N_GEN 0082 vyzovd.lst:75  КОМАНДА 03 000 1033  ЗП    Д29М+1(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1415103314001033
    emit_word(W_0026, f);
    // === SECTION: PROVED ===
    // --- WORD 0027 @ 002033 ---
    // N_GEN 0083 vyzovd.lst:76  КОМАНДА 00 010 1777  СЧ    NМЛ1+2
    // N_GEN 0084 vyzovd.lst:77  КОМАНДА 03 34 02035  ПИО   СЛИ(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177717402035
    emit_word(W_0027, f);
    // === SECTION: PROVED ===
    // --- WORD 0028 @ 002034 ---
    // N_GEN 0085 vyzovd.lst:78  КОМАНДА 00 036 0110  СДА   64+8
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036011002200000
    emit_word(W_0028, f);
    // === SECTION: PROVED ===
    // --- WORD 0029 @ 002035 ---
    // N_GEN 0086 vyzovd.lst:82  КОМАНДА 00 011 2534  СЛИ    И     П377
    // N_GEN 0087 vyzovd.lst:83  КОМАНДА 03 015 1033  ИЛИ   Д29М+1(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011253414151033
    emit_word(W_0029, f);
    // === SECTION: PROVED ===
    // --- WORD 0030 @ 002036 ---
    // N_GEN 0088 vyzovd.lst:84  КОМАНДА 03 000 1033  ЗП    Д29М+1(М3)
    // N_GEN 0089 vyzovd.lst:85  КОМАНДА 03 37 02023  ЦИКЛ  ПУП(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1400103317702023
    emit_word(W_0030, f);
    // === SECTION: PROVED ===
    // --- WORD 0031 @ 002037 ---
    // N_GEN 0090 vyzovd.lst:86  КОМАНДА 00 010 1775  СЧ    NМЛ1
    // N_GEN 0091 vyzovd.lst:87  КОМАНДА 00 011 2401  И     МАСКА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177500112401
    emit_word(W_0031, f);
    // === SECTION: PROVED ===
    // --- WORD 0032 @ 002040 ---
    // N_GEN 0092 vyzovd.lst:88  КОМАНДА 00 000 1775  ЗП    NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000177502200000
    emit_word(W_0032, f);
    // === SECTION: PROVED ===
    // --- WORD 0033 @ 002041 ---
    // N_GEN 0093 vyzovd.lst:90  КОМАНДА 00 010 0004  ПОИСК  СЧ    4
    // N_GEN 0094 vyzovd.lst:91  КОМАНДА 00 011 2402  И     П7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000400112402
    emit_word(W_0033, f);
    // === SECTION: PROVED ===
    // --- WORD 0034 @ 002042 ---
    // N_GEN 0095 vyzovd.lst:92  КОМАНДА 00 000 2535  ЗП    ТР4
    //  N_GEN 0096 vyzovd.lst:93 КОМАНДА 16 24 00003 УИА 3(М16) ПОИСК МД
    // ЗАГРУЗКИ В 3-М НАПР.
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000253572400003
    emit_word(W_0034, f);
    // === SECTION: PROVED ===
    // --- WORD 0035 @ 002043 ---
    // N_GEN 0097 vyzovd.lst:94  КОМАНДА 03 24 77777  УИА   -1(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647777702200000
    emit_word(W_0035, f);
    // === SECTION: PROVED ===
    // --- WORD 0036 @ 002044 ---
    // N_GEN 0098 vyzovd.lst:96  КОМАНДА 00 010 0000  ОПР1А  СЧ
    // N_GEN 0099 vyzovd.lst:97  КОМАНДА 00 000 1773  ЗП    С
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000001773
    emit_word(W_0036, f);
    // === SECTION: PROVED ===
    // --- WORD 0037 @ 002045 ---
    // N_GEN 0100 vyzovd.lst:98  КОМАНДА 07 24 00010  УИА   8(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3640001002200000
    emit_word(W_0037, f);
    // === SECTION: PROVED ===
    // --- WORD 0038 @ 002046 ---
    // N_GEN 0101 vyzovd.lst:100  КОМАНДА 15 24 00010  ОПРОС  УИА   8(М15)
    // N_GEN 0102 vyzovd.lst:101  КОМАНДА 14 24 77771  УИА   -7(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6640001062477771
    emit_word(W_0038, f);
    // === SECTION: PROVED ===
    // --- WORD 0039 @ 002047 ---
    // N_GEN 0103 vyzovd.lst:102  КОМАНДА 03 010 1777  ОПР1   СЧ    NМЛ1+2(М3)
    // N_GEN 0104 vyzovd.lst:103  КОМАНДА 15 25 77777  СЛИА  -1(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1410177766577777
    emit_word(W_0039, f);
    // === SECTION: PROVED ===
    // --- WORD 0040 @ 002050 ---
    // N_GEN 0105 vyzovd.lst:104  КОМАНДА 07 036 0140  СДА   64+32(М7)
    // N_GEN 0106 vyzovd.lst:105  КОМАНДА 15 011 2651  И     Е8(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3436014064112651
    emit_word(W_0040, f);
    // === SECTION: PROVED ===
    // --- WORD 0041 @ 002051 ---
    // N_GEN 0107 vyzovd.lst:106  КОМАНДА 00 26 02063  ПО    ОПР2 МД НЕТ
    // N_GEN 0108 vyzovd.lst:107  КОМАНДА 00 042 0015  СЧИ   М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260206300420015
    emit_word(W_0041, f);
    // === SECTION: PROVED ===
    // --- WORD 0042 @ 002052 ---
    // N_GEN 0109 vyzovd.lst:108  КОМАНДА 00 012 2402  НТЖ   П7
    // N_GEN 0110 vyzovd.lst:109  КОМАНДА 00 040 0017  УИ    М17 НОМ. МД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012240200400017
    emit_word(W_0042, f);
    // === SECTION: PROVED ===
    // --- WORD 0043 @ 002053 ---
    // N_GEN 0111 vyzovd.lst:110  КОМАНДА 00 036 0071  СДА   64-7
    // N_GEN 0112 vyzovd.lst:111  КОМАНДА 00 015 2525  ИЛИ   Е21Е18
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007100152525
    emit_word(W_0043, f);
    // === SECTION: PROVED ===
    // --- WORD 0044 @ 002054 ---
    // N_GEN 0113 vyzovd.lst:112  КОМАНДА 00 000 1774  ЗП    КУСД
    // N_GEN 0114 vyzovd.lst:113  КОМАНДА 00 010 1773  СЧ    С
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000177400101773
    emit_word(W_0044, f);
    // === SECTION: PROVED ===
    // --- WORD 0045 @ 002055 ---
    // N_GEN 0115 vyzovd.lst:114  КОМАНДА 00 036 0033  СДА   64-37
    // N_GEN 0116 vyzovd.lst:115  КОМАНДА 00 015 1774  ИЛИ   КУСД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036003300151774
    emit_word(W_0045, f);
    // === SECTION: PROVED ===
    // --- WORD 0046 @ 002056 ---
    // N_GEN 0117 vyzovd.lst:116  КОМАНДА 00 000 1774  ЗП    КУСД
    //  N_GEN 0118 vyzovd.lst:117 КОМАНДА 11 31 02133 ПВ ЗАПР(М11) ЧТЕНИЕ СЛ.
    // СЛОВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000177447102133
    emit_word(W_0046, f);
    // === SECTION: PROVED ===
    // --- WORD 0047 @ 002057 ---
    // N_GEN 0119 vyzovd.lst:118  КОМАНДА 00 010 2527  СЧ    РЯ1
    // N_GEN 0120 vyzovd.lst:119  КОМАНДА 00 011 2611  И     Е40
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252700112611
    emit_word(W_0047, f);
    // === SECTION: PROVED ===
    // --- WORD 0048 @ 002060 ---
    //  N_GEN 0121 vyzovd.lst:120 КОМАНДА 00 26 02076 ПО ОПР СЛУЖЕБНЫЕ СЛОВА
    // ЗАП. ПО-СТАРОМУ
    // N_GEN 0122 vyzovd.lst:121  КОМАНДА 00 010 2527  СЧ    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260207600102527
    emit_word(W_0048, f);
    // === SECTION: PROVED ===
    // --- WORD 0049 @ 002061 ---
    // N_GEN 0123 vyzovd.lst:122  КОМАНДА 00 036 0114  СДА   64+12
    // N_GEN 0124 vyzovd.lst:123  КОМАНДА 00 012 1775  НТЖ   NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036011400121775
    emit_word(W_0049, f);
    // === SECTION: PROVED ===
    // --- WORD 0050 @ 002062 ---
    // N_GEN 0125 vyzovd.lst:124  КОМАНДА 00 011 2410  И     П7777
    // N_GEN 0126 vyzovd.lst:125  КОМАНДА 00 26 02100  ПО    АНАШЛИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011241002602100
    emit_word(W_0050, f);
    // === SECTION: PROVED ===
    // --- WORD 0051 @ 002063 ---
    // N_GEN 0127 vyzovd.lst:126  КОМАНДА 14 37 02047  ОПР2   ЦИКЛ  ОПР1(М14)
    // N_GEN 0128 vyzovd.lst:127  КОМАНДА 07 25 77770  СЛИА  -8(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6370204736577770
    emit_word(W_0051, f);
    // === SECTION: PROVED ===
    // --- WORD 0052 @ 002064 ---
    // N_GEN 0129 vyzovd.lst:128  КОМАНДА 00 010 1773  СЧ    С
    // N_GEN 0130 vyzovd.lst:129  КОМАНДА 00 013 2660  СЛЦ   Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177300132660
    emit_word(W_0052, f);
    // === SECTION: PROVED ===
    // --- WORD 0053 @ 002065 ---
    // N_GEN 0131 vyzovd.lst:130  КОМАНДА 00 000 1773  ЗП    С
    // N_GEN 0132 vyzovd.lst:131  КОМАНДА 00 036 0102  СДА   64+2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000177300360102
    emit_word(W_0053, f);
    // === SECTION: PROVED ===
    // --- WORD 0054 @ 002066 ---
    // N_GEN 0133 vyzovd.lst:132  КОМАНДА 00 26 02046  ПО    ОПРОС
    // N_GEN 0134 vyzovd.lst:133  КОМАНДА 03 34 02071  ПИО   НЕТД(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260204617402071
    emit_word(W_0054, f);
    // === SECTION: PROVED ===
    // --- WORD 0055 @ 002067 ---
    //  N_GEN 0135 vyzovd.lst:134 КОМАНДА 16 24 00004 УИА 4(М16) НА ПОИСК МД
    // ЗАГРУЗКИ В 4-М НАПР.
    // N_GEN 0136 vyzovd.lst:135  КОМАНДА 03 24 00000  УИА   0(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240000416400000
    emit_word(W_0055, f);
    // === SECTION: PROVED ===
    // --- WORD 0056 @ 002070 ---
    // N_GEN 0137 vyzovd.lst:136  КОМАНДА 00 30 02044  ПБ    ОПР1А
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0300204402200000
    emit_word(W_0056, f);
    // === SECTION: PROVED ===
    // --- WORD 0057 @ 002071 ---
    // N_GEN 0138 vyzovd.lst:138  КОМАНДА 05 24 02467  НЕТД   УИА   РАН(М5)
    // N_GEN 0139 vyzovd.lst:139  КОМАНДА 07 31 02354  ПВ    И(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640246737102354
    emit_word(W_0057, f);
    // === SECTION: PROVED ===
    // --- WORD 0058 @ 002072 ---
    // N_GEN 0140 vyzovd.lst:140  КОМАНДА 00 33 00000  СТОП
    // N_GEN 0141 vyzovd.lst:141  КОМАНДА 00 30 02041  ПБ    ПОИСК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0330000003002041
    emit_word(W_0058, f);
    // === SECTION: PROVED ===
    // --- WORD 0059 @ 002073 ---
    // N_GEN 0142 vyzovd.lst:142  КОМАНДА 16 24 77743  СПК    УИА   -29(М16)
    // N_GEN 0143 vyzovd.lst:143  КОМАНДА 13 24 00001  УИА   1(М13)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247774356400001
    emit_word(W_0059, f);
    // === SECTION: PROVED ===
    // --- WORD 0060 @ 002074 ---
    // N_GEN 0144 vyzovd.lst:146  КОМАНДА 16 110 2035  НЕСПК  СЧ    NМЛ+29(М16)
    // N_GEN 0145 vyzovd.lst:147  КОМАНДА 16 000 2575  ЗП    ИНФО+29(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110203570002575
    emit_word(W_0060, f);
    // === SECTION: PROVED ===
    // --- WORD 0061 @ 002075 ---
    // N_GEN 0146 vyzovd.lst:148  КОМАНДА 16 37 02074  ЦИКЛ  НЕСПК(М16)
    // N_GEN 0147 vyzovd.lst:149  КОМАНДА 00 30 02012  ПБ    ПОИСК1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7370207403002012
    emit_word(W_0061, f);
    // === SECTION: PROVED ===
    // --- WORD 0062 @ 002076 ---
    // N_GEN 0148 vyzovd.lst:150  КОМАНДА 00 010 2527  ОПР    СЧ    РЯ1
    // N_GEN 0149 vyzovd.lst:151  КОМАНДА 00 012 1775  НТЖ   NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252700121775
    emit_word(W_0062, f);
    // === SECTION: PROVED ===
    // --- WORD 0063 @ 002077 ---
    // N_GEN 0150 vyzovd.lst:152  КОМАНДА 00 011 2410  И     П7777
    // N_GEN 0151 vyzovd.lst:153  КОМАНДА 00 27 02063  ПЕ    ОПР2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011241002702063
    emit_word(W_0063, f);
    // === SECTION: PROVED ===
    // --- WORD 0064 @ 002100 ---
    // N_GEN 0152 vyzovd.lst:154  КОМАНДА 00 010 2535  АНАШЛИ СЧ    ТР4
    // N_GEN 0153 vyzovd.lst:155  КОМАНДА 00 26 02103  ПО    НАШЛИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010253502602103
    emit_word(W_0064, f);
    // === SECTION: PROVED ===
    // --- WORD 0065 @ 002101 ---
    // N_GEN 0154 vyzovd.lst:156  КОМАНДА 00 005 2660  ВЧ    Е1
    // N_GEN 0155 vyzovd.lst:157  КОМАНДА 00 000 2535  ЗП    ТР4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0005266000002535
    emit_word(W_0065, f);
    // === SECTION: PROVED ===
    // --- WORD 0066 @ 002102 ---
    // N_GEN 0156 vyzovd.lst:158  КОМАНДА 00 30 02063  ПБ    ОПР2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0300206302200000
    emit_word(W_0066, f);
    // === SECTION: PROVED ===
    // --- WORD 0067 @ 002103 ---
    //  N_GEN 0157 vyzovd.lst:160 КОМАНДА 00 042 0017 НАШЛИ СЧИ М17 ФОРМИР. КУС.
    // ЧТ. ЗОНЫ ГЕНС
    // N_GEN 0158 vyzovd.lst:161  КОМАНДА 00 036 0071  СДА   64-7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001700360071
    emit_word(W_0067, f);
    // === SECTION: PROVED ===
    // --- WORD 0068 @ 002104 ---
    // N_GEN 0159 vyzovd.lst:162  КОМАНДА 00 015 2405  ИЛИ   КУС
    // N_GEN 0160 vyzovd.lst:163  КОМАНДА 00 000 1774  ЗП    КУСД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015240500001774
    emit_word(W_0068, f);
    // === SECTION: PROVED ===
    // --- WORD 0069 @ 002105 ---
    // N_GEN 0161 vyzovd.lst:164  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 0162 vyzovd.lst:165  КОМАНДА 00 036 0076  СДА   64-2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001600360076
    emit_word(W_0069, f);
    // === SECTION: PROVED ===
    // --- WORD 0070 @ 002106 ---
    // N_GEN 0163 vyzovd.lst:166  КОМАНДА 00 013 1773  СЛЦ   С
    // N_GEN 0164 vyzovd.lst:167  КОМАНДА 00 036 0033  СДА   64-37
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0013177300360033
    emit_word(W_0070, f);
    // === SECTION: PROVED ===
    // --- WORD 0071 @ 002107 ---
    // N_GEN 0165 vyzovd.lst:168  КОМАНДА 00 015 1774  ИЛИ   КУСД
    // N_GEN 0166 vyzovd.lst:169  КОМАНДА 00 30 02112  ПБ    НАШЛИ0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015177403002112
    emit_word(W_0071, f);
    // === SECTION: PROVED ===
    // --- WORD 0072 @ 002110 ---
    // N_GEN 0167 vyzovd.lst:170  КОМАНДА 11 24 02273  НАШЛИ2 УИА   ВЫХ(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4640227302200000
    emit_word(W_0072, f);
    // === SECTION: PROVED ===
    // --- WORD 0073 @ 002111 ---
    // N_GEN 0168 vyzovd.lst:172  КОМАНДА 02 24 02113  НАШЛ   УИА   НАШЛИ1(М2)
    // N_GEN 0169 vyzovd.lst:173  КОМАНДА 00 010 1027  СЧ    МДЗАГР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1240211300101027
    emit_word(W_0073, f);
    // === SECTION: PROVED ===
    // --- WORD 0074 @ 002112 ---
    // N_GEN 0170 vyzovd.lst:174  КОМАНДА 00 000 1774  НАШЛИ0 ЗП    КУСД
    // N_GEN 0171 vyzovd.lst:175  КОМАНДА 02 30 00000  ПБ    (М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000177413000000
    emit_word(W_0074, f);
    // === SECTION: PROVED ===
    // --- WORD 0075 @ 002113 ---
    // N_GEN 0172 vyzovd.lst:176  КОМАНДА 00 010 1774  НАШЛИ1 СЧ    КУСД
    //  N_GEN 0173 vyzovd.lst:177 КОМАНДА 00 036 0147 СДА 64+39 ПО КУСУ ЧТЕНИЯ
    // ЗОНЫ ГЕНС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177400360147
    emit_word(W_0075, f);
    // === SECTION: PROVED ===
    // --- WORD 0076 @ 002114 ---
    // N_GEN 0174 vyzovd.lst:178  КОМАНДА 00 040 0016  УИ    М16  ВЫЧИСЛЯЕМ
    // N_GEN 0175 vyzovd.lst:179  КОМАНДА 00 010 1774  СЧ    КУСД  НОМЕР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001600101774
    emit_word(W_0076, f);
    // === SECTION: PROVED ===
    // --- WORD 0077 @ 002115 ---
    // N_GEN 0176 vyzovd.lst:180  КОМАНДА 00 036 0107  СДА   64+7 ДОРОЖКИ
    // N_GEN 0177 vyzovd.lst:181  КОМАНДА 00 011 2402  И     П7   ДЛЯ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010700112402
    emit_word(W_0077, f);
    // === SECTION: PROVED ===
    // --- WORD 0078 @ 002116 ---
    // N_GEN 0178 vyzovd.lst:182  КОМАНДА 00 040 0017  УИ    М17  РЕАЛИЗАЦИИ
    // N_GEN 0179 vyzovd.lst:183  КОМАНДА 00 012 2402  НТЖ   П7   ЧТЕНИЯ ПО
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001700122402
    emit_word(W_0078, f);
    // === SECTION: PROVED ===
    // --- WORD 0079 @ 002117 ---
    // N_GEN 0180 vyzovd.lst:184  КОМАНДА 00 040 0015  УИ    М15  ПРАВИЛАМ
    // N_GEN 0181 vyzovd.lst:185  КОМАНДА 00 010 1774  СЧ    КУСД  КМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001500101774
    emit_word(W_0079, f);
    // === SECTION: PROVED ===
    // --- WORD 0080 @ 002120 ---
    // N_GEN 0182 vyzovd.lst:186  КОМАНДА 00 036 0145  СДА   64+37 *
    // N_GEN 0183 vyzovd.lst:187  КОМАНДА 00 011 2403  И     П3    *
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036014500112403
    emit_word(W_0080, f);
    // === SECTION: PROVED ===
    // --- WORD 0081 @ 002121 ---
    // N_GEN 0184 vyzovd.lst:188  КОМАНДА 00 036 0075  СДА   64-3  *
    // N_GEN 0185 vyzovd.lst:189  КОМАНДА 00 040 0006  УИ    М6    *
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007500400006
    emit_word(W_0081, f);
    // === SECTION: PROVED ===
    // --- WORD 0082 @ 002122 ---
    // N_GEN 0186 vyzovd.lst:190  КОМАНДА 17 045 0006  СЛИ   М6(М17) *
    // N_GEN 0187 vyzovd.lst:191  КОМАНДА 16 010 1027  СЧ    Д29М-3(М16) *
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7445000670101027
    emit_word(W_0082, f);
    // === SECTION: PROVED ===
    // --- WORD 0083 @ 002123 ---
    // N_GEN 0188 vyzovd.lst:192  КОМАНДА 06 011 2621  И     Е40+8(М6)   *
    // N_GEN 0189 vyzovd.lst:193  КОМАНДА 01 24 00000  УИА   0(М1)  *
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011262106400000
    emit_word(W_0083, f);
    // === SECTION: PROVED ===
    // --- WORD 0084 @ 002124 ---
    // N_GEN 0190 vyzovd.lst:194  КОМАНДА 00 26 02125  ПО    НШ  *
    // N_GEN 0191 vyzovd.lst:195  КОМАНДА 01 24 00002  УИА   2(М1)  *
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260212506400002
    emit_word(W_0084, f);
    // === SECTION: PROVED ===
    // --- WORD 0085 @ 002125 ---
    // N_GEN 0192 vyzovd.lst:196  КОМАНДА 00 010 1775  НШ     СЧ    NМЛ1   *
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177502200000
    emit_word(W_0085, f);
    // === SECTION: PROVED ===
    // --- WORD 0086 @ 002126 ---
    // N_GEN 0193 vyzovd.lst:198  КОМАНДА 00 036 0130  ЗА     СДА   64+24   *
    // N_GEN 0194 vyzovd.lst:199  КОМАНДА 00 013 2524  СЛЦ   =В’77775’ *
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036013000132524
    emit_word(W_0086, f);
    // === SECTION: PROVED ===
    // --- WORD 0087 @ 002127 ---
    //  N_GEN 0195 vyzovd.lst:200 КОМАНДА 00 011 2521 И Е14П1 У МАЛИЧЕВА Е13П1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011252102200000
    emit_word(W_0087, f);
    // === SECTION: PROVED ===
    // --- WORD 0088 @ 002130 ---
    // N_GEN 0196 vyzovd.lst:202  КОМАНДА 01 036 0077  ЗАПР2  СДА   64-1(М1)
    //  N_GEN 0197 vyzovd.lst:203 КОМАНДА 00 000 2522 ЗП ДОР ВЫЧИСЛЯЕМ НОМЕР
    // ДОРОЖКИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0436007700002522
    emit_word(W_0088, f);
    // === SECTION: PROVED ===
    // --- WORD 0089 @ 002131 ---
    // N_GEN 0198 vyzovd.lst:204  КОМАНДА 00 031 0000  СЧМР
    // N_GEN 0199 vyzovd.lst:205  КОМАНДА 00 036 0146  СДА   64+38
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0031000000360146
    emit_word(W_0089, f);
    // === SECTION: PROVED ===
    // --- WORD 0090 @ 002132 ---
    // N_GEN 0200 vyzovd.lst:206  КОМАНДА 00 011 2647  И     Е10
    //  N_GEN 0201 vyzovd.lst:207 КОМАНДА 00 000 2600 ЗП ИНФО+32 У МАЛИЧЕВА
    // ИНФО+48
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011264700002600
    emit_word(W_0090, f);
    // === SECTION: PROVED ===
    // --- WORD 0091 @ 002133 ---
    // N_GEN 0202 vyzovd.lst:208  КОМАНДА 00 010 0000  ЗАПР   СЧ
    // N_GEN 0203 vyzovd.lst:211  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000020037
    emit_word(W_0091, f);
    // === SECTION: PROVED ===
    // --- WORD 0092 @ 002134 ---
    // N_GEN 0204 vyzovd.lst:212  КОМАНДА 00 010 2404  СЧ    КОСВ
    // N_GEN 0205 vyzovd.lst:213  КОМАНДА 16 033 0020  УВВ   ’20’(М16) ОСВ. КМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010240470330020
    emit_word(W_0092, f);
    // === SECTION: PROVED ===
    // --- WORD 0093 @ 002135 ---
    // N_GEN 0206 vyzovd.lst:214  КОМАНДА 00 040 0000  УИ
    // N_GEN 0207 vyzovd.lst:215  КОМАНДА 00 010 1774  СЧ    КУСД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000101774
    emit_word(W_0093, f);
    // === SECTION: PROVED ===
    // --- WORD 0094 @ 002136 ---
    // N_GEN 0208 vyzovd.lst:216  КОМАНДА 00 036 0145  СДА   64+37
    // N_GEN 0209 vyzovd.lst:217  КОМАНДА 00 011 2403  И     П3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036014500112403
    emit_word(W_0094, f);
    // === SECTION: PROVED ===
    // --- WORD 0095 @ 002137 ---
    // N_GEN 0210 vyzovd.lst:218  КОМАНДА 00 015 2650  ИЛИ   Е9
    //  N_GEN 0211 vyzovd.lst:219 КОМАНДА 00 015 2647 ИЛИ Е10 У МАЛИЧЕВА Е13 -
    // КОМАНДА КВП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015265000152647
    emit_word(W_0095, f);
    // === SECTION: PROVED ===
    // --- WORD 0096 @ 002140 ---
    //  N_GEN 0212 vyzovd.lst:220 КОМАНДА 16 033 0020 УВВ ’20’(М16) С ЗАПРОС КМД
    // N_GEN 0213 vyzovd.lst:221  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7033002000400000
    emit_word(W_0096, f);
    // === SECTION: PROVED ===
    // --- WORD 0097 @ 002141 ---
    // N_GEN 0214 vyzovd.lst:222  КОМАНДА 04 24 76030  УИА   ’76030’(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2247603002200000
    emit_word(W_0097, f);
    // === SECTION: PROVED ===
    // --- WORD 0098 @ 002142 ---
    // N_GEN 0215 vyzovd.lst:224  КОМАНДА 06 24 76030  ЗАПР0  УИА   ’76030’(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247603002200000
    emit_word(W_0098, f);
    // === SECTION: PROVED ===
    // --- WORD 0099 @ 002143 ---
    // N_GEN 0216 vyzovd.lst:226  КОМАНДА 00 002 0237  ЗАПР1  РЕГ   ’237’
    // N_GEN 0217 vyzovd.lst:227  КОМАНДА 16 011 2621  И     Е40+8(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002023770112621
    emit_word(W_0099, f);
    // === SECTION: PROVED ===
    // --- WORD 0100 @ 002144 ---
    // N_GEN 0218 vyzovd.lst:228  КОМАНДА 00 27 02151  ПЕ    ЗАПР3 ИЗМЕНЕНО
    // N_GEN 0220 vyzovd.lst:230  КОМАНДА 06 37 02143  ЦИКЛ  ЗАПР1(М6) * НОВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270215133702143
    emit_word(W_0100, f);
    // === SECTION: PROVED ===
    // --- WORD 0101 @ 002145 ---
    // N_GEN 0221 vyzovd.lst:231  КОМАНДА 04 37 02142  ЦИКЛ  ЗАПР0(М4) * НОВ.
    // N_GEN 0222 vyzovd.lst:232  КОМАНДА 07 24 02143  УИА   ЗАПР1(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2370214236402143
    emit_word(W_0101, f);
    // === SECTION: PROVED ===
    // --- WORD 0102 @ 002146 ---
    // N_GEN 0223 vyzovd.lst:233  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 0224 vyzovd.lst:234  КОМАНДА 00 012 2403  НТЖ   П3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001600122403
    emit_word(W_0102, f);
    // === SECTION: PROVED ===
    // --- WORD 0103 @ 002147 ---
    // N_GEN 0225 vyzovd.lst:235  КОМАНДА 05 24 02475  УИА   ЖДУ3(М5)
    // N_GEN 0226 vyzovd.lst:236  КОМАНДА 00 26 02354  ПО    И
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640247502602354
    emit_word(W_0103, f);
    // === SECTION: PROVED ===
    // --- WORD 0104 @ 002150 ---
    // N_GEN 0227 vyzovd.lst:237  КОМАНДА 05 24 02503  УИА   ЖДУ4(М5)
    // N_GEN 0228 vyzovd.lst:238  КОМАНДА 00 30 02354  ПБ    И
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640250303002354
    emit_word(W_0104, f);
    // === SECTION: PROVED ===
    // --- WORD 0105 @ 002151 ---
    // N_GEN 0229 vyzovd.lst:239  КОМАНДА 00 010 2655  ЗАПР3  СЧ    Е4
    // N_GEN 0230 vyzovd.lst:240  КОМАНДА 16 033 0020  УВВ   ’20’(М16) С ГАШ. РС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010265570330020
    emit_word(W_0105, f);
    // === SECTION: PROVED ===
    // --- WORD 0106 @ 002152 ---
    //  N_GEN 0231 vyzovd.lst:241 КОМАНДА 00 040 0000 УИ 0 ЗАДЕРЖКА ДЛЯ БЭСМ-6
    // N_GEN 0232 vyzovd.lst:242  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000400000
    emit_word(W_0106, f);
    // === SECTION: PROVED ===
    // --- WORD 0107 @ 002153 ---
    // N_GEN 0233 vyzovd.lst:243  КОМАНДА 00 002 0037  РЕГ   ’37’ С ГАШ. ГРП.
    // N_GEN 0234 vyzovd.lst:244  КОМАНДА 06 24 02162  УИА   ОПРГД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002003732402162
    emit_word(W_0107, f);
    // === SECTION: PROVED ===
    // --- WORD 0108 @ 002154 ---
    // N_GEN 0235 vyzovd.lst:245  КОМАНДА 04 24 00011  УИА   9(М4)
    // N_GEN 0236 vyzovd.lst:246  КОМАНДА 15 010 2651  СЧ    Е8(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240001164102651
    emit_word(W_0108, f);
    // === SECTION: PROVED ===
    // --- WORD 0109 @ 002155 ---
    // N_GEN 0237 vyzovd.lst:247  КОМАНДА 01 34 02156  ПИО   В(М1)
    //  N_GEN 0238 vyzovd.lst:248 КОМАНДА 00 015 2600 ИЛИ ИНФО+32 У МАЛИЧЕВА
    // ИНФО+48
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0740215600152600
    emit_word(W_0109, f);
    // === SECTION: PROVED ===
    // --- WORD 0110 @ 002156 ---
    // N_GEN 0239 vyzovd.lst:249  КОМАНДА 00 015 2406  В      ИЛИ   Е9Е11
    //  N_GEN 0240 vyzovd.lst:250 КОМАНДА 16 033 0020 УВВ ’20’(М16) С ВЫБОР НОМ.
    // УСТР. ЗАНЕС. В МКМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015240670330020
    emit_word(W_0110, f);
    // === SECTION: PROVED ===
    // --- WORD 0111 @ 002157 ---
    // N_GEN 0241 vyzovd.lst:251  КОМАНДА 00 040 0000  ЧТРС   УИ
    // N_GEN 0242 vyzovd.lst:252  КОМАНДА 00 042 0004  СЧИ   М4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000420004
    emit_word(W_0111, f);
    // === SECTION: PROVED ===
    // --- WORD 0112 @ 002160 ---
    //  N_GEN 0243 vyzovd.lst:253 КОМАНДА 16 033 0020 УВВ ’20’(М16) С ОПРОС РС
    // N_GEN 0244 vyzovd.lst:254  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7033002000400000
    emit_word(W_0112, f);
    // === SECTION: PROVED ===
    // --- WORD 0113 @ 002161 ---
    //  N_GEN 0245 vyzovd.lst:255 КОМАНДА 16 033 4000 УВВ ’4000’(М16) С ЧТЕНИЯ
    // РС НА СМ
    // N_GEN 0246 vyzovd.lst:256  КОМАНДА 06 30 00000  ПБ    (М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7033400033000000
    emit_word(W_0113, f);
    // === SECTION: PROVED ===
    // --- WORD 0114 @ 002162 ---
    //  N_GEN 0247 vyzovd.lst:257 КОМАНДА 00 011 2650 ОПРГД И Е9 ПРОВЕРКА ГД
    // N_GEN 0248 vyzovd.lst:258  КОМАНДА 05 24 02415  УИА   РАО(М5) НЕТ ГД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011265026402415
    emit_word(W_0114, f);
    // === SECTION: PROVED ===
    // --- WORD 0115 @ 002163 ---
    // N_GEN 0249 vyzovd.lst:259  КОМАНДА 00 26 02376  ПО    ОШГ
    // N_GEN 0250 vyzovd.lst:260  КОМАНДА 06 24 77771  УИА   -7(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260237632477771
    emit_word(W_0115, f);
    // === SECTION: PROVED ===
    // --- WORD 0116 @ 002164 ---
    // N_GEN 0251 vyzovd.lst:261  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000002200000
    emit_word(W_0116, f);
    // === SECTION: PROVED ===
    // --- WORD 0117 @ 002165 ---
    // N_GEN 0252 vyzovd.lst:263  КОМАНДА 16 23 02514  ОЧСЛ   МОД   Я500+2(М16)
    // N_GEN 0253 vyzovd.lst:264  КОМАНДА 06 000 0007  ЗП    7(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7230251430000007
    emit_word(W_0117, f);
    // === SECTION: PROVED ===
    // --- WORD 0118 @ 002166 ---
    // N_GEN 0254 vyzovd.lst:265  КОМАНДА 06 37 02165  ЦИКЛ  ОЧСЛ(М6)
    // N_GEN 0255 vyzovd.lst:266  КОМАНДА 06 24 77771  УИА   -7(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3370216532477771
    emit_word(W_0118, f);
    // === SECTION: PROVED ===
    // --- WORD 0119 @ 002167 ---
    //  N_GEN 0256 vyzovd.lst:267 КОМАНДА 00 000 0001 ВБРЗ ЗП 1 ВЫТАЛК. БРЗ
    // N_GEN 0257 vyzovd.lst:268  КОМАНДА 06 37 02167  ЦИКЛ  ВБРЗ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000000133702167
    emit_word(W_0119, f);
    // === SECTION: PROVED ===
    // --- WORD 0120 @ 002170 ---
    // N_GEN 0258 vyzovd.lst:269  КОМАНДА 00 010 1774  СЧ    КУСД
    //  N_GEN 0259 vyzovd.lst:270 КОМАНДА 16 033 0000 УВВ (М16) С ЗАДАНИЕ
    // МАССИВА ОБМЕНА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177470330000
    emit_word(W_0120, f);
    // === SECTION: PROVED ===
    // --- WORD 0121 @ 002171 ---
    // N_GEN 0260 vyzovd.lst:271  КОМАНДА 00 010 2403  СЧ    П3
    // N_GEN 0261 vyzovd.lst:272  КОМАНДА 00 015 2407  ИЛИ   ИД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010240300152407
    emit_word(W_0121, f);
    // === SECTION: PROVED ===
    // --- WORD 0122 @ 002172 ---
    //  N_GEN 0262 vyzovd.lst:273 КОМАНДА 16 033 0020 УВВ ’20’(М16) С ВЫДАЧА
    // ТИПА КОМАНДЫ ОБМЕНА
    // N_GEN 0263 vyzovd.lst:276  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7033002000400000
    emit_word(W_0122, f);
    // === SECTION: PROVED ===
    // --- WORD 0123 @ 002173 ---
    // N_GEN 0264 vyzovd.lst:277  КОМАНДА 00 010 2522  СЧ    ДОР
    // N_GEN 0265 vyzovd.lst:278  КОМАНДА 00 015 2645  ИЛИ   Е12
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252200152645
    emit_word(W_0123, f);
    // === SECTION: PROVED ===
    // --- WORD 0124 @ 002174 ---
    // N_GEN 0266 vyzovd.lst:279  КОМАНДА 00 040 0000  УИ
    //  N_GEN 0267 vyzovd.lst:280 КОМАНДА 16 033 0020 УВВ ’20’(М16) С ВЫБОР
    // ДОРОЖКИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000070330020
    emit_word(W_0124, f);
    // === SECTION: PROVED ===
    // --- WORD 0125 @ 002175 ---
    // N_GEN 0268 vyzovd.lst:281  КОМАНДА 00 040 0000  УИ
    // N_GEN 0269 vyzovd.lst:282  КОМАНДА 00 033 0000  УВВ   0 ГАШ СТВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000330000
    emit_word(W_0125, f);
    // === SECTION: PROVED ===
    // --- WORD 0126 @ 002176 ---
    // N_GEN 0270 vyzovd.lst:283  КОМАНДА 06 24 77730  УИА   -40(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247773002200000
    emit_word(W_0126, f);
    // === SECTION: PROVED ===
    // --- WORD 0127 @ 002177 ---
    // N_GEN 0271 vyzovd.lst:285  КОМАНДА 00 000 0001  ВЫД    ЗП    1 ВЫДЕРЖКА
    // N_GEN 0272 vyzovd.lst:286  КОМАНДА 06 37 02177  ЦИКЛ  ВЫД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000000133702177
    emit_word(W_0127, f);
    // === SECTION: PROVED ===
    // --- WORD 0128 @ 002200 ---
    // N_GEN 0273 vyzovd.lst:287  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0274 vyzovd.lst:288  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000400000
    emit_word(W_0128, f);
    // === SECTION: PROVED ===
    // --- WORD 0129 @ 002201 ---
    //  N_GEN 0275 vyzovd.lst:289 КОМАНДА 00 002 0037 РЕГ ’37’ С ГАШ. ГРП. ОТКР.
    // МГРП
    // N_GEN 0277 vyzovd.lst:291  КОМАНДА 06 24 76030  УИА   ’76030’(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002003732476030
    emit_word(W_0129, f);
    // === SECTION: PROVED ===
    // --- WORD 0130 @ 002202 ---
    // N_GEN 0278 vyzovd.lst:292  КОМАНДА 10 24 77540  ОЖПР1  УИА   ’77540’(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4247754002200000
    emit_word(W_0130, f);
    // === SECTION: PROVED ===
    // --- WORD 0131 @ 002203 ---
    // N_GEN 0279 vyzovd.lst:294  КОМАНДА 00 020 0000  ОЖПР   СБР
    // N_GEN 0280 vyzovd.lst:295  КОМАНДА 00 002 0237  РЕГ   ’237’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0020000000020237
    emit_word(W_0131, f);
    // === SECTION: PROVED ===
    // --- WORD 0132 @ 002204 ---
    // N_GEN 0281 vyzovd.lst:296  КОМАНДА 16 011 2621  И     Е40+8(М16)
    // N_GEN 0282 vyzovd.lst:297  КОМАНДА 00 27 02211  ПЕ    ПРЕР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7011262102702211
    emit_word(W_0132, f);
    // === SECTION: PROVED ===
    // --- WORD 0133 @ 002205 ---
    // N_GEN 0283 vyzovd.lst:298  КОМАНДА 10 37 02203  ЦИКЛ  ОЖПР(М10)
    // N_GEN 0284 vyzovd.lst:299  КОМАНДА 06 37 02202  ЦИКЛ  ОЖПР1(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4370220333702202
    emit_word(W_0133, f);
    // === SECTION: PROVED ===
    // --- WORD 0134 @ 002206 ---
    // N_GEN 0285 vyzovd.lst:300  КОМАНДА 00 33 00000  СТОП  0 ОБМЕН НЕ ЗАКОНЧ.
    // N_GEN 0286 vyzovd.lst:301  КОМАНДА 05 24 02461  УИА   РА9(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0330000026402461
    emit_word(W_0134, f);
    // === SECTION: PROVED ===
    // --- WORD 0135 @ 002207 ---
    // N_GEN 0287 vyzovd.lst:303  КОМАНДА 06 31 02251  ПВ    ОСВКМД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033102251
    emit_word(W_0135, f);
    // === SECTION: PROVED ===
    // --- WORD 0136 @ 002210 ---
    // N_GEN 0288 vyzovd.lst:304  КОМАНДА 00 30 02336  ПБ    АВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0300233602200000
    emit_word(W_0136, f);
    // === SECTION: PROVED ===
    // --- WORD 0137 @ 002211 ---
    //  N_GEN 0289 vyzovd.lst:306 КОМАНДА 04 24 00011 ПРЕР УИА 9(М4) ЧТЕНИЕ РС
    // N_GEN 0290 vyzovd.lst:307  КОМАНДА 06 31 02157  ПВ    ЧТРС(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240001133102157
    emit_word(W_0137, f);
    // === SECTION: PROVED ===
    // --- WORD 0138 @ 002212 ---
    // N_GEN 0291 vyzovd.lst:308  КОМАНДА 00 000 2526  ЗП    РЯ 1-12РР. - РС
    // N_GEN 0292 vyzovd.lst:309  КОМАНДА 00 011 2645  И     Е12
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000252600112645
    emit_word(W_0138, f);
    // === SECTION: PROVED ===
    // --- WORD 0139 @ 002213 ---
    // N_GEN 0293 vyzovd.lst:310  КОМАНДА 00 27 02336  ПЕ    АВ
    // N_GEN 0294 vyzovd.lst:311  КОМАНДА 00 033 4035  УВВ   ’4035’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270233600334035
    emit_word(W_0139, f);
    // === SECTION: PROVED ===
    // --- WORD 0140 @ 002214 ---
    // N_GEN 0295 vyzovd.lst:312  КОМАНДА 16 011 2651  И     Е8(М16)
    // N_GEN 0296 vyzovd.lst:313  КОМАНДА 05 24 02423  УИА   РА(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7011265126402423
    emit_word(W_0140, f);
    // === SECTION: PROVED ===
    // --- WORD 0141 @ 002215 ---
    // N_GEN 0297 vyzovd.lst:314  КОМАНДА 00 27 02376  ПЕ    ОШГ  АВОСТ
    // N_GEN 0298 vyzovd.lst:315  КОМАНДА 10 24 00001  УИА   1(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270237642400001
    emit_word(W_0141, f);
    // === SECTION: PROVED ===
    // --- WORD 0142 @ 002216 ---
    // N_GEN 0299 vyzovd.lst:316  КОМАНДА 06 24 02222  УИА   КС(М6)
    // N_GEN 0300 vyzovd.lst:317  КОМАНДА 05 24 02222  УИА   КС(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3240222226402222
    emit_word(W_0142, f);
    // === SECTION: PROVED ===
    // --- WORD 0143 @ 002217 ---
    //  N_GEN 0301 vyzovd.lst:318 КОМАНДА 00 010 2411 ЧТСЛ СЧ К2003 ЧТЕНИЕ
    // СЛУЖЕБНЫХ СЛОВ
    // N_GEN 0302 vyzovd.lst:319  КОМАНДА 00 040 0021  УИ    М21
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010241100400021
    emit_word(W_0143, f);
    // === SECTION: PROVED ===
    // --- WORD 0144 @ 002220 ---
    // N_GEN 0303 vyzovd.lst:320  КОМАНДА 16 23 02514  МОД   Я500+2(М16)
    // N_GEN 0304 vyzovd.lst:321  КОМАНДА 10 010 0000  СЧ    (М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7230251440100000
    emit_word(W_0144, f);
    // === SECTION: PROVED ===
    // --- WORD 0145 @ 002221 ---
    // N_GEN 0305 vyzovd.lst:322  КОМАНДА 00 040 0000  УИ
    // N_GEN 0306 vyzovd.lst:323  КОМАНДА 06 30 00000  ПБ    (М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000033000000
    emit_word(W_0145, f);
    // === SECTION: PROVED ===
    // --- WORD 0146 @ 002222 ---
    //  N_GEN 0307 vyzovd.lst:324 КОМАНДА 00 000 2527 КС ЗП РЯ1 ПРОВЕРКА НА КЛЮЧ
    // (1 СЛ. СЛОВО)
    // N_GEN 0308 vyzovd.lst:325  КОМАНДА 00 011 2530  И     Е39П25
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000252700112530
    emit_word(W_0146, f);
    // === SECTION: PROVED ===
    // --- WORD 0147 @ 002223 ---
    // N_GEN 0309 vyzovd.lst:326  КОМАНДА 00 012 2531  НТЖ   КЛЮЧ
    // N_GEN 0310 vyzovd.lst:327  КОМАНДА 05 24 02445  УИА   РА6(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012253126402445
    emit_word(W_0147, f);
    // === SECTION: PROVED ===
    // --- WORD 0148 @ 002224 ---
    // N_GEN 0311 vyzovd.lst:328  КОМАНДА 00 27 02376  ПЕ    ОШГ НЕТ КЛЮЧА
    // N_GEN 0312 vyzovd.lst:329  КОМАНДА 00 010 1774  СЧ    КУСД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270237600101774
    emit_word(W_0148, f);
    // === SECTION: PROVED ===
    // --- WORD 0149 @ 002225 ---
    // N_GEN 0313 vyzovd.lst:330  КОМАНДА 00 011 2654  И     Е5
    // N_GEN 0314 vyzovd.lst:331  КОМАНДА 00 27 02316  ПЕ    ОСК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011265402702316
    emit_word(W_0149, f);
    // === SECTION: PROVED ===
    // --- WORD 0150 @ 002226 ---
    // N_GEN 0315 vyzovd.lst:332  КОМАНДА 00 010 2526  СЧ    РЯ
    // N_GEN 0316 vyzovd.lst:333  КОМАНДА 00 011 2646  И     Е11
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252600112646
    emit_word(W_0150, f);
    // === SECTION: PROVED ===
    // --- WORD 0151 @ 002227 ---
    // N_GEN 0317 vyzovd.lst:334  КОМАНДА 05 24 02431  ОШКС1  УИА   РА1(М5)
    //  N_GEN 0318 vyzovd.lst:335 КОМАНДА 00 27 02353 ПЕ ОШ ОШ. КОНТР. СУММИР.
    // (11Р. РС)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640243102702353
    emit_word(W_0151, f);
    // === SECTION: PROVED ===
    // --- WORD 0152 @ 002230 ---
    // N_GEN 0319 vyzovd.lst:336  КОМАНДА 04 24 77775  УИА   -3(М4)
    // N_GEN 0320 vyzovd.lst:337  КОМАНДА 12 24 00000  УИА   0(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2247777552400000
    emit_word(W_0152, f);
    // === SECTION: PROVED ===
    // --- WORD 0153 @ 002231 ---
    // N_GEN 0321 vyzovd.lst:338  КОМАНДА 00 042 0011  СЧИ   М11
    // N_GEN 0322 vyzovd.lst:341  КОМАНДА 00 012 2523  НТЖ   ВТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001100122523
    emit_word(W_0153, f);
    // === SECTION: PROVED ===
    // --- WORD 0154 @ 002232 ---
    // N_GEN 0323 vyzovd.lst:342  КОМАНДА 00 27 02233  ПЕ    КС4
    // N_GEN 0324 vyzovd.lst:343  КОМАНДА 12 25 02000  СЛИА  ВЫЗОВД(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270223352502000
    emit_word(W_0154, f);
    // === SECTION: PROVED ===
    // --- WORD 0155 @ 002233 ---
    // N_GEN 0325 vyzovd.lst:344  КОМАНДА 00 010 2527  КС4    СЧ    РЯ1
    // N_GEN 0326 vyzovd.lst:345  КОМАНДА 00 011 2610  И     Е41
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252700112610
    emit_word(W_0155, f);
    // === SECTION: PROVED ===
    // --- WORD 0156 @ 002234 ---
    // N_GEN 0327 vyzovd.lst:346  КОМАНДА 00 27 02254  ПЕ    НОВС
    // N_GEN 0328 vyzovd.lst:347  КОМАНДА 10 24 77777  УИА   -1(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270225442477777
    emit_word(W_0156, f);
    // === SECTION: PROVED ===
    // --- WORD 0157 @ 002235 ---
    // N_GEN 0329 vyzovd.lst:348  КОМАНДА 05 24 02375  КСС1   УИА   ПОВТД(М5)
    // N_GEN 0330 vyzovd.lst:349  КОМАНДА 00 010 2411  СЧ    К2003
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640237500102411
    emit_word(W_0157, f);
    // === SECTION: PROVED ===
    // --- WORD 0158 @ 002236 ---
    // N_GEN 0331 vyzovd.lst:350  КОМАНДА 00 040 0021  УИ    М21
    // N_GEN 0332 vyzovd.lst:351  КОМАНДА 06 24 77401  УИА   ’77401’(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040002132477401
    emit_word(W_0158, f);
    // === SECTION: PROVED ===
    // --- WORD 0159 @ 002237 ---
    // N_GEN 0333 vyzovd.lst:352  КОМАНДА 10 25 00002  СЛИА  2(М10)
    // N_GEN 0334 vyzovd.lst:353  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4250000200100000
    emit_word(W_0159, f);
    // === SECTION: PROVED ===
    // --- WORD 0160 @ 002240 ---
    //  N_GEN 0335 vyzovd.lst:354 КОМАНДА 12 22 70000 КСС МОДА П(М12) КОНТР.
    // СУММИР.
    // N_GEN 0336 vyzovd.lst:355  КОМАНДА 06 013 0377  СЛЦ   ’377’(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5227000030130377
    emit_word(W_0160, f);
    // === SECTION: PROVED ===
    // --- WORD 0161 @ 002241 ---
    // N_GEN 0337 vyzovd.lst:356  КОМАНДА 06 37 02240  ЦИКЛ  КСС(М6)
    // N_GEN 0338 vyzovd.lst:357  КОМАНДА 00 000 2527  ЗП    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3370224000002527
    emit_word(W_0161, f);
    // === SECTION: PROVED ===
    // --- WORD 0162 @ 002242 ---
    // N_GEN 0339 vyzovd.lst:358  КОМАНДА 05 24 02243  УИА   КСС2(М5)
    // N_GEN 0340 vyzovd.lst:359  КОМАНДА 06 31 02217  ПВ    ЧТСЛ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640224333102217
    emit_word(W_0162, f);
    // === SECTION: PROVED ===
    // --- WORD 0163 @ 002243 ---
    // N_GEN 0341 vyzovd.lst:360  КОМАНДА 00 000 2526  КСС2   ЗП    РЯ
    // N_GEN 0342 vyzovd.lst:361  КОМАНДА 00 012 2527  НТЖ   РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000252600122527
    emit_word(W_0163, f);
    // === SECTION: PROVED ===
    // --- WORD 0164 @ 002244 ---
    // N_GEN 0343 vyzovd.lst:362  КОМАНДА 00 011 2410  И     П7777
    // N_GEN 0344 vyzovd.lst:363  КОМАНДА 00 27 02264  ПЕ    ОШК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011241002702264
    emit_word(W_0164, f);
    // === SECTION: PROVED ===
    // --- WORD 0165 @ 002245 ---
    // N_GEN 0345 vyzovd.lst:364  КОМАНДА 00 010 2526  СЧ    РЯ
    // N_GEN 0346 vyzovd.lst:365  КОМАНДА 00 011 2611  И     Е40
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252600112611
    emit_word(W_0165, f);
    // === SECTION: PROVED ===
    // --- WORD 0166 @ 002246 ---
    // N_GEN 0347 vyzovd.lst:366  КОМАНДА 05 24 02431  УИА   РА1(М5)
    //  N_GEN 0348 vyzovd.lst:367 КОМАНДА 00 26 02353 ПО ОШ СЛ. СЛОВА ЗП.
    // ПО-СТАРОМУ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640243102602353
    emit_word(W_0166, f);
    // === SECTION: PROVED ===
    // --- WORD 0167 @ 002247 ---
    // N_GEN 0349 vyzovd.lst:368  КОМАНДА 12 25 00400  СЛИА  ’400’(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5250040002200000
    emit_word(W_0167, f);
    // === SECTION: PROVED ===
    // --- WORD 0168 @ 002250 ---
    // N_GEN 0350 vyzovd.lst:370  КОМАНДА 04 37 02235  КСУ    ЦИКЛ  КСС1(М4)
    // N_GEN 0351 vyzovd.lst:371  КОМАНДА 06 24 02271  УИА   ГАШ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2370223532402271
    emit_word(W_0168, f);
    // === SECTION: PROVED ===
    // --- WORD 0169 @ 002251 ---
    //  N_GEN 0352 vyzovd.lst:372 КОМАНДА 00 010 2412 ОСВКМД СЧ К2013 ОСВОБ.
    // КМД, ПР. ПОК.
    // N_GEN 0353 vyzovd.lst:373  КОМАНДА 00 040 0021  УИ    М21
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010241200400021
    emit_word(W_0169, f);
    // === SECTION: PROVED ===
    // --- WORD 0170 @ 002252 ---
    // N_GEN 0354 vyzovd.lst:374  КОМАНДА 00 010 2404  СЧ    КОСВ
    // N_GEN 0355 vyzovd.lst:375  КОМАНДА 16 033 0020  УВВ   ’20’(М16) ОСВОБ КМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010240470330020
    emit_word(W_0170, f);
    // === SECTION: PROVED ===
    // --- WORD 0171 @ 002253 ---
    // N_GEN 0356 vyzovd.lst:376  КОМАНДА 00 040 0000  УИ
    // N_GEN 0357 vyzovd.lst:377  КОМАНДА 06 30 00000  ПБ    (М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000033000000
    emit_word(W_0171, f);
    // === SECTION: PROVED ===
    // --- WORD 0172 @ 002254 ---
    // N_GEN 0358 vyzovd.lst:378  КОМАНДА 05 24 02375  НОВС   УИА   ПОВТД(М5)
    //  N_GEN 0359 vyzovd.lst:379 КОМАНДА 00 010 2411 СЧ К2003 ! МАЛИЧЕВ -
    // ЗАМЕНА (НЕРАЗБОРЧИВО)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640237500102411
    emit_word(W_0172, f);
    // === SECTION: PROVED ===
    // --- WORD 0173 @ 002255 ---
    // N_GEN 0360 vyzovd.lst:380  КОМАНДА 00 040 0021  УИ    М21
    // N_GEN 0361 vyzovd.lst:381  КОМАНДА 06 24 76001  УИА   -1023(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040002132476001
    emit_word(W_0173, f);
    // === SECTION: PROVED ===
    // --- WORD 0174 @ 002256 ---
    // N_GEN 0362 vyzovd.lst:382  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0363 vyzovd.lst:383  КОМАНДА 10 24 00003  УИА   3(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000042400003
    emit_word(W_0174, f);
    // === SECTION: PROVED ===
    // --- WORD 0175 @ 002257 ---
    // N_GEN 0364 vyzovd.lst:384  КОМАНДА 12 22 70000  КСН    МОДА  П(М12)
    // N_GEN 0365 vyzovd.lst:385  КОМАНДА 06 013 1777  СЛЦ   NМЛ1+2(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5227000030131777
    emit_word(W_0175, f);
    // === SECTION: PROVED ===
    // --- WORD 0176 @ 002260 ---
    // N_GEN 0366 vyzovd.lst:386  КОМАНДА 06 37 02257  ЦИКЛ  КСН(М6)
    // N_GEN 0367 vyzovd.lst:387  КОМАНДА 00 000 2527  ЗП    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3370225700002527
    emit_word(W_0176, f);
    // === SECTION: PROVED ===
    // --- WORD 0177 @ 002261 ---
    // N_GEN 0368 vyzovd.lst:388  КОМАНДА 05 24 02262  УИА   КС5(М5)
    // N_GEN 0369 vyzovd.lst:389  КОМАНДА 06 31 02217  ПВ    ЧТСЛ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640226233102217
    emit_word(W_0177, f);
    // === SECTION: PROVED ===
    // --- WORD 0178 @ 002262 ---
    // N_GEN 0370 vyzovd.lst:390  КОМАНДА 00 012 2527  КС5    НТЖ   РЯ1
    // N_GEN 0371 vyzovd.lst:391  КОМАНДА 00 27 02227  ПЕ    ОШКС1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012252702702227
    emit_word(W_0178, f);
    // === SECTION: PROVED ===
    // --- WORD 0179 @ 002263 ---
    // N_GEN 0372 vyzovd.lst:392  КОМАНДА 06 24 02271  УИА   ГАШ(М6)
    // N_GEN 0373 vyzovd.lst:393  КОМАНДА 00 30 02251  ПБ    ОСВКМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3240227103002251
    emit_word(W_0179, f);
    // === SECTION: PROVED ===
    // --- WORD 0180 @ 002264 ---
    // N_GEN 0374 vyzovd.lst:394  КОМАНДА 10 25 77777  ОШК    СЛИА  -1(М10)
    // N_GEN 0375 vyzovd.lst:395  КОМАНДА 05 24 02266  УИА   ОШК1(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4257777726402266
    emit_word(W_0180, f);
    // === SECTION: PROVED ===
    // --- WORD 0181 @ 002265 ---
    // N_GEN 0376 vyzovd.lst:397  КОМАНДА 06 31 02217  ПВ    ЧТСЛ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033102217
    emit_word(W_0181, f);
    // === SECTION: PROVED ===
    // --- WORD 0182 @ 002266 ---
    // N_GEN 0377 vyzovd.lst:398  КОМАНДА 00 012 2527  ОШК1   НТЖ   РЯ1
    // N_GEN 0378 vyzovd.lst:399  КОМАНДА 00 011 2410  И     П7777
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012252700112410
    emit_word(W_0182, f);
    // === SECTION: PROVED ===
    // --- WORD 0183 @ 002267 ---
    // N_GEN 0379 vyzovd.lst:400  КОМАНДА 00 27 02227  ПЕ    ОШКС1
    // N_GEN 0380 vyzovd.lst:401  КОМАНДА 10 25 00001  СЛИА  1(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270222742500001
    emit_word(W_0183, f);
    // === SECTION: PROVED ===
    // --- WORD 0184 @ 002270 ---
    // N_GEN 0381 vyzovd.lst:402  КОМАНДА 12 25 00400  СЛИА  ’400’(М12)
    // N_GEN 0382 vyzovd.lst:403  КОМАНДА 00 30 02250  ПБ    КСУ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5250040003002250
    emit_word(W_0184, f);
    // === SECTION: PROVED ===
    // --- WORD 0185 @ 002271 ---
    // N_GEN 0383 vyzovd.lst:406  КОМАНДА 00 010 0000  ГАШ    СЧ
    // N_GEN 0384 vyzovd.lst:407  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000400000
    emit_word(W_0185, f);
    // === SECTION: PROVED ===
    // --- WORD 0186 @ 002272 ---
    // N_GEN 0385 vyzovd.lst:408  КОМАНДА 00 002 0037  РЕГ   ’37’
    // N_GEN 0386 vyzovd.lst:409  КОМАНДА 11 30 00000  ПБ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002003747000000
    emit_word(W_0186, f);
    // === SECTION: PROVED ===
    // --- WORD 0187 @ 002273 ---
    //  N_GEN 0387 vyzovd.lst:410 КОМАНДА 14 24 00001 ВЫХ УИА 1(М14) ВЫЗОВ БЕЗ
    // ВОССТАНОВЛЕНИЯ
    // N_GEN 0388 vyzovd.lst:411  КОМАНДА 00 30 02325  ПБ    ВЫХ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6240000103002325
    emit_word(W_0187, f);
    // === SECTION: PROVED ===
    // --- WORD 0188 @ 002274 ---
    // N_GEN 0389 vyzovd.lst:412  КОМАНДА 00 000 1027  НАШЛИД ЗП    МДЗАГР
    // N_GEN 0393 vyzovd.lst:416  КОМАНДА 00 010 2511  СЧ    З
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000102700102511
    emit_word(W_0188, f);
    // === SECTION: PROVED ===
    // --- WORD 0189 @ 002275 ---
    // N_GEN 0394 vyzovd.lst:417  КОМАНДА 00 015 1775  ИЛИ   NМЛ1
    // N_GEN 0395 vyzovd.lst:418  КОМАНДА 00 000 1775  ЗП    NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015177500001775
    emit_word(W_0189, f);
    // === SECTION: PROVED ===
    // --- WORD 0190 @ 002276 ---
    // N_GEN 0396 vyzovd.lst:419  КОМАНДА 11 24 02301  УИА   НЕ+1(М11)
    // N_GEN 0397 vyzovd.lst:420  КОМАНДА 00 30 02111  ПБ    НАШЛ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4640230103002111
    emit_word(W_0190, f);
    // === SECTION: PROVED ===
    // --- WORD 0191 @ 002277 ---
    // N_GEN 0398 vyzovd.lst:421  КОМАНДА 04 25 00040  НЕК    СЛИА  ’40’(М4)
    // N_GEN 0399 vyzovd.lst:422  КОМАНДА 14 37 02306  ЦИКЛ  НЕО(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2250004063702306
    emit_word(W_0191, f);
    // === SECTION: PROVED ===
    // --- WORD 0192 @ 002300 ---
    // N_GEN 0400 vyzovd.lst:423  КОМАНДА 05 24 02453  НЕ     УИА   РА7(М5)
    // N_GEN 0401 vyzovd.lst:424  КОМАНДА 07 31 02354  ПВ    И(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640245337102354
    emit_word(W_0192, f);
    // === SECTION: PROVED ===
    // --- WORD 0193 @ 002301 ---
    // N_GEN 0402 vyzovd.lst:425  КОМАНДА 00 010 0002  СЧ    2
    // N_GEN 0403 vyzovd.lst:426  КОМАНДА 00 036 0130  СДА   64+24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000200360130
    emit_word(W_0193, f);
    // === SECTION: PROVED ===
    // --- WORD 0194 @ 002302 ---
    // N_GEN 0404 vyzovd.lst:427  КОМАНДА 00 011 2414  И     П17
    // N_GEN 0405 vyzovd.lst:428  КОМАНДА 14 24 77761  УИА   -15(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011241462477761
    emit_word(W_0194, f);
    // === SECTION: PROVED ===
    // --- WORD 0195 @ 002303 ---
    // N_GEN 0406 vyzovd.lst:429  КОМАНДА 02 24 00000  УИА   0(М2)
    // N_GEN 0407 vyzovd.lst:430  КОМАНДА 04 24 00000  УИА   0(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1240000022400000
    emit_word(W_0195, f);
    // === SECTION: PROVED ===
    // --- WORD 0196 @ 002304 ---
    // N_GEN 0408 vyzovd.lst:431  КОМАНДА 00 26 02305  ПО    НВ
    // N_GEN 0409 vyzovd.lst:432  КОМАНДА 00 005 2660  ВЧ    Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260230500052660
    emit_word(W_0196, f);
    // === SECTION: PROVED ===
    // --- WORD 0197 @ 002305 ---
    // N_GEN 0410 vyzovd.lst:433  КОМАНДА 00 000 2536  НВ     ЗП    Р
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000253602200000
    emit_word(W_0197, f);
    // === SECTION: PROVED ===
    // --- WORD 0198 @ 002306 ---
    // N_GEN 0411 vyzovd.lst:435  КОМАНДА 07 24 77741  НЕО    УИА   -31(М7)
    // N_GEN 0412 vyzovd.lst:436  КОМАНДА 00 010 1775  СЧ    NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3647774100101775
    emit_word(W_0198, f);
    // === SECTION: PROVED ===
    // --- WORD 0199 @ 002307 ---
    // N_GEN 0413 vyzovd.lst:437  КОМАНДА 04 112 0000  НТЖ   П(М4)
    // N_GEN 0414 vyzovd.lst:438  КОМАНДА 00 011 2410  И     П7777
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2112000000112410
    emit_word(W_0199, f);
    // === SECTION: PROVED ===
    // --- WORD 0200 @ 002310 ---
    // N_GEN 0415 vyzovd.lst:439  КОМАНДА 00 27 02277  ПЕ    НЕК
    // N_GEN 0416 vyzovd.lst:440  КОМАНДА 00 010 1775  СЧ    NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270227700101775
    emit_word(W_0200, f);
    // === SECTION: PROVED ===
    // --- WORD 0201 @ 002311 ---
    // N_GEN 0417 vyzovd.lst:441  КОМАНДА 00 036 0155  СДА   64+45
    // N_GEN 0418 vyzovd.lst:442  КОМАНДА 04 112 0016  НТЖ   П+14(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036015521120016
    emit_word(W_0201, f);
    // === SECTION: PROVED ===
    // --- WORD 0202 @ 002312 ---
    // N_GEN 0419 vyzovd.lst:443  КОМАНДА 00 011 2402  И     П7
    // N_GEN 0420 vyzovd.lst:444  КОМАНДА 00 27 02277  ПЕ    НЕК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011240202702277
    emit_word(W_0202, f);
    // === SECTION: PROVED ===
    // --- WORD 0203 @ 002313 ---
    // N_GEN 0421 vyzovd.lst:445  КОМАНДА 00 042 0002  СЧИ   М2
    // N_GEN 0422 vyzovd.lst:446  КОМАНДА 00 012 2536  НТЖ   Р
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042000200122536
    emit_word(W_0203, f);
    // === SECTION: PROVED ===
    // --- WORD 0204 @ 002314 ---
    // N_GEN 0423 vyzovd.lst:447  КОМАНДА 00 26 02317  ПО    НО
    // N_GEN 0424 vyzovd.lst:448  КОМАНДА 02 25 00001  СЛИА  1(М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260231712500001
    emit_word(W_0204, f);
    // === SECTION: PROVED ===
    // --- WORD 0205 @ 002315 ---
    // N_GEN 0425 vyzovd.lst:449  КОМАНДА 00 30 02277  ПБ    НЕК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0300227702200000
    emit_word(W_0205, f);
    // === SECTION: PROVED ===
    // --- WORD 0206 @ 002316 ---
    // N_GEN 0426 vyzovd.lst:451  КОМАНДА 11 044 0006  ОСК    УИИ   М6(М11)
    // N_GEN 0427 vyzovd.lst:452  КОМАНДА 00 30 02251  ПБ    ОСВКМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4444000603002251
    emit_word(W_0206, f);
    // === SECTION: PROVED ===
    // --- WORD 0207 @ 002317 ---
    // N_GEN 0428 vyzovd.lst:453  КОМАНДА 04 22 00000  НО     МОДА  (М4)
    // N_GEN 0429 vyzovd.lst:454  КОМАНДА 07 110 0037  СЧ    П+31(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2220000035100037
    emit_word(W_0207, f);
    // === SECTION: PROVED ===
    // --- WORD 0208 @ 002320 ---
    // N_GEN 0430 vyzovd.lst:455  КОМАНДА 07 000 3537  ЗП    А+31(М7)
    // N_GEN 0431 vyzovd.lst:456  КОМАНДА 07 37 02317  ЦИКЛ  НО(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3400353737702317
    emit_word(W_0208, f);
    // === SECTION: PROVED ===
    // --- WORD 0209 @ 002321 ---
    // N_GEN 0432 vyzovd.lst:457  КОМАНДА 00 010 3502  СЧ    А+2
    // N_GEN 0433 vyzovd.lst:458  КОМАНДА 00 000 1775  ЗП    NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010350200001775
    emit_word(W_0209, f);
    // === SECTION: PROVED ===
    // --- WORD 0210 @ 002322 ---
    //  N_GEN 0434 vyzovd.lst:460 КОМАНДА 02 31 02041 ПВ ПОИСК(М2) ПОИСК МД
    // ВВОДА-ВЫВОДА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000013102041
    emit_word(W_0210, f);
    // === SECTION: PROVED ===
    // --- WORD 0211 @ 002323 ---
    //  N_GEN 0435 vyzovd.lst:461 КОМАНДА 00 000 1030 ЗП МДВВОД СНОВА ПО КАЖДОМУ
    // НАПРАВЛ.
    //  N_GEN 0436 vyzovd.lst:462 КОМАНДА 00 010 3500 СЧ А ПРОВЕРЯЮТСЯ ВСЕ
    // УСТРОЙСТВА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000103000103500
    emit_word(W_0211, f);
    // === SECTION: PROVED ===
    // --- WORD 0212 @ 002324 ---
    //  N_GEN 0437 vyzovd.lst:463 КОМАНДА 00 000 1775 ЗП NМЛ1 ЗАДАННЫЕ В ТРОЙКЕ
    // КОНСТАНТ
    // N_GEN 0438 vyzovd.lst:464  КОМАНДА 00 30 02110  ПБ    НАШЛИ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000177503002110
    emit_word(W_0212, f);
    // === SECTION: PROVED ===
    // --- WORD 0213 @ 002325 ---
    // N_GEN 0441 vyzovd.lst:467  КОМАНДА 00 010 1774  ВЫХ1   СЧ    КУСД
    // N_GEN 0442 vyzovd.lst:468  КОМАНДА 00 013 2644  СЛЦ   Е13
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177400132644
    emit_word(W_0213, f);
    // === SECTION: PROVED ===
    // --- WORD 0214 @ 002326 ---
    // N_GEN 0443 vyzovd.lst:471  КОМАНДА 00 000 1774  ЗП    КУСД
    // N_GEN 0444 vyzovd.lst:472  КОМАНДА 00 010 1775  СЧ    NМЛ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000177400101775
    emit_word(W_0214, f);
    // === SECTION: PROVED ===
    // --- WORD 0215 @ 002327 ---
    // N_GEN 0445 vyzovd.lst:473  КОМАНДА 00 013 2630  СЛЦ   Е25 2-Я ЗОНА ГЕНСА
    //  N_GEN 0446 vyzovd.lst:474 КОМАНДА 11 31 02126 ПВ ЗА(М11) ЧТ. 2-Й ЗОНЫ
    // ГЕНС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0013263047102126
    emit_word(W_0215, f);
    // === SECTION: PROVED ===
    // --- WORD 0216 @ 002330 ---
    // N_GEN 0447 vyzovd.lst:475  КОМАНДА 00 010 2515  КОН    СЧ    Я502
    // N_GEN 0448 vyzovd.lst:476  КОМАНДА 00 000 0502  ЗП    ’502’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010251500000502
    emit_word(W_0216, f);
    // === SECTION: PROVED ===
    // --- WORD 0217 @ 002331 ---
    // N_GEN 0449 vyzovd.lst:477  КОМАНДА 06 24 77741  УИА   -31(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247774102200000
    emit_word(W_0217, f);
    // === SECTION: PROVED ===
    // --- WORD 0218 @ 002332 ---
    // N_GEN 0450 vyzovd.lst:479  КОМАНДА 06 010 3537  ИНФГ   СЧ    А+31(М6)
    // N_GEN 0451 vyzovd.lst:480  КОМАНДА 06 100 1777  ЗП    NМЛ-1(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010353731001777
    emit_word(W_0218, f);
    // === SECTION: PROVED ===
    // --- WORD 0219 @ 002333 ---
    // N_GEN 0452 vyzovd.lst:481  КОМАНДА 06 37 02332  ЦИКЛ  ИНФГ(М6)
    // N_GEN 0453 vyzovd.lst:482  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3370233200100000
    emit_word(W_0219, f);
    // === SECTION: PROVED ===
    // --- WORD 0220 @ 002334 ---
    // N_GEN 0454 vyzovd.lst:483  КОМАНДА 00 100 2000  ЗП    NМЛ
    // N_GEN 0455 vyzovd.lst:484  КОМАНДА 00 30 70000  ПБ    П
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100200003070000
    emit_word(W_0220, f);
    // === SECTION: PROVED ===
    // --- WORD 0221 @ 002335 ---
    //  N_GEN 0456 vyzovd.lst:485 КОМАНДА 07 24 02335 ОШКС УИА ОШКС(М7) ОШИБ.
    // КОНТРОЛЬН. СУММИРОВАНИЯ
    // N_GEN 0457 vyzovd.lst:486  КОМАНДА 00 30 02354  ПБ    И
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3640233503002354
    emit_word(W_0221, f);
    // === SECTION: PROVED ===
    // --- WORD 0222 @ 002336 ---
    //  N_GEN 0458 vyzovd.lst:487 КОМАНДА 00 010 1774 АВ СЧ КУСД ОБРАБ.
    // АВАРИЙНОЙ СИТУАЦИИ
    // N_GEN 0459 vyzovd.lst:488  КОМАНДА 00 011 2654  И     Е5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177400112654
    emit_word(W_0222, f);
    // === SECTION: PROVED ===
    // --- WORD 0223 @ 002337 ---
    // N_GEN 0460 vyzovd.lst:489  КОМАНДА 00 27 02063  ПЕ    ОПР2 ОПРОС СЛЕД. МД
    // N_GEN 0461 vyzovd.lst:490  КОМАНДА 04 24 00031  УИА   25(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270206322400031
    emit_word(W_0223, f);
    // === SECTION: PROVED ===
    // --- WORD 0224 @ 002340 ---
    // N_GEN 0462 vyzovd.lst:492  КОМАНДА 06 31 02157  ПВ    ЧТРС(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033102157
    emit_word(W_0224, f);
    // === SECTION: PROVED ===
    // --- WORD 0225 @ 002341 ---
    // N_GEN 0463 vyzovd.lst:493  КОМАНДА 00 000 2527  ЗП    РЯ1 13-24РР. РС
    // N_GEN 0464 vyzovd.lst:494  КОМАНДА 00 010 2526  СЧ    РЯ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000252700102526
    emit_word(W_0225, f);
    // === SECTION: PROVED ===
    // --- WORD 0226 @ 002342 ---
    // N_GEN 0465 vyzovd.lst:495  КОМАНДА 00 011 2650  И     Е9
    // N_GEN 0466 vyzovd.lst:496  КОМАНДА 00 26 02366  ПО    РАСНГД  НЕТ ГД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011265002602366
    emit_word(W_0226, f);
    // === SECTION: PROVED ===
    // --- WORD 0227 @ 002343 ---
    // N_GEN 0467 vyzovd.lst:497  КОМАНДА 00 010 2527  СЧ    РЯ1
    // N_GEN 0468 vyzovd.lst:498  КОМАНДА 00 011 2656  И     Е3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252700112656
    emit_word(W_0227, f);
    // === SECTION: PROVED ===
    // --- WORD 0228 @ 002344 ---
    // N_GEN 0469 vyzovd.lst:499  КОМАНДА 05 24 02437  УИА   РА2(М5)
    // N_GEN 0470 vyzovd.lst:500  КОМАНДА 00 27 02370  ПЕ    ОШ1 17Р.-КА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640243702702370
    emit_word(W_0228, f);
    // === SECTION: PROVED ===
    // --- WORD 0229 @ 002345 ---
    // N_GEN 0471 vyzovd.lst:501  КОМАНДА 00 010 2527  СЧ    РЯ1
    // N_GEN 0472 vyzovd.lst:502  КОМАНДА 00 011 2654  И     Е5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252700112654
    emit_word(W_0229, f);
    // === SECTION: PROVED ===
    // --- WORD 0230 @ 002346 ---
    // N_GEN 0473 vyzovd.lst:503  КОМАНДА 05 24 02453  УИА   РА7(М5)
    // N_GEN 0474 vyzovd.lst:504  КОМАНДА 00 27 02353  ПЕ    ОШ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640245302702353
    emit_word(W_0230, f);
    // === SECTION: PROVED ===
    // --- WORD 0231 @ 002347 ---
    // N_GEN 0475 vyzovd.lst:505  КОМАНДА 00 010 2527  СЧ    РЯ1
    // N_GEN 0476 vyzovd.lst:506  КОМАНДА 00 011 2655  И     Е4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252700112655
    emit_word(W_0231, f);
    // === SECTION: PROVED ===
    // --- WORD 0232 @ 002350 ---
    //  N_GEN 0477 vyzovd.lst:507 КОМАНДА 00 27 02374 ПЕ НЕТДИС НЕСОВПАДЕНИЕ
    // ИДЕНТИФ.
    // N_GEN 0478 vyzovd.lst:508  КОМАНДА 00 010 2527  СЧ    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270237400102527
    emit_word(W_0232, f);
    // === SECTION: PROVED ===
    // --- WORD 0233 @ 002351 ---
    // N_GEN 0479 vyzovd.lst:509  КОМАНДА 00 011 2646  И     Е11
    // N_GEN 0480 vyzovd.lst:510  КОМАНДА 05 24 02437  УИА   РА2(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011264626402437
    emit_word(W_0233, f);
    // === SECTION: PROVED ===
    // --- WORD 0234 @ 002352 ---
    // N_GEN 0481 vyzovd.lst:511  КОМАНДА 00 27 02353  ПЕ    ОШ ОШИБКА БУФЕРА
    // N_GEN 0482 vyzovd.lst:512  КОМАНДА 05 24 02437  УИА   РА2(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0270235326402437
    emit_word(W_0234, f);
    // === SECTION: PROVED ===
    // --- WORD 0235 @ 002353 ---
    //  N_GEN 0483 vyzovd.lst:513 КОМАНДА 07 24 02133 ОШ УИА ЗАПР(М7) ОСВ. КМД,
    // РАСП. ОШИБКИ
    // N_GEN 0484 vyzovd.lst:514  КОМАНДА 06 31 02251  ПВ    ОСВКМД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3640213333102251
    emit_word(W_0235, f);
    // === SECTION: PROVED ===
    // --- WORD 0236 @ 002354 ---
    // N_GEN 0485 vyzovd.lst:515  КОМАНДА 10 24 77770  И      УИА   -8(М10)
    // N_GEN 0486 vyzovd.lst:516  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4247777000100000
    emit_word(W_0236, f);
    // === SECTION: PROVED ===
    // --- WORD 0237 @ 002355 ---
    // N_GEN 0487 vyzovd.lst:517  КОМАНДА 00 000 0001  И1     ЗП    1
    // N_GEN 0488 vyzovd.lst:518  КОМАНДА 10 37 02355  ЦИКЛ  И1(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000000143702355
    emit_word(W_0237, f);
    // === SECTION: PROVED ===
    // --- WORD 0238 @ 002356 ---
    // N_GEN 0489 vyzovd.lst:519  КОМАНДА 00 002 0000  РЕГ
    // N_GEN 0490 vyzovd.lst:520  КОМАНДА 10 24 77773  УИА   -5(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002000042477773
    emit_word(W_0238, f);
    // === SECTION: PROVED ===
    // --- WORD 0239 @ 002357 ---
    //  N_GEN 0491 vyzovd.lst:521 КОМАНДА 05 22 00000 И2 МОДА (М5) ЗАПИСЬ В БРЗ
    // N_GEN 0492 vyzovd.lst:522  КОМАНДА 10 010 0005  СЧ    5(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2620000040100005
    emit_word(W_0239, f);
    // === SECTION: PROVED ===
    // --- WORD 0240 @ 002360 ---
    // N_GEN 0493 vyzovd.lst:523  КОМАНДА 10 002 0006  РЕГ   ’6’(М10)
    // N_GEN 0494 vyzovd.lst:524  КОМАНДА 10 37 02357  ЦИКЛ  И2(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4002000643702357
    emit_word(W_0240, f);
    // === SECTION: PROVED ===
    // --- WORD 0241 @ 002361 ---
    // N_GEN 0495 vyzovd.lst:525  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0496 vyzovd.lst:526  КОМАНДА 00 002 0007  РЕГ   ’7’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000020007
    emit_word(W_0241, f);
    // === SECTION: PROVED ===
    // --- WORD 0242 @ 002362 ---
    // N_GEN 0497 vyzovd.lst:527  КОМАНДА 10 24 76030  УИА   ’76030’(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4247603002200000
    emit_word(W_0242, f);
    // === SECTION: PROVED ===
    // --- WORD 0243 @ 002363 ---
    // N_GEN 0498 vyzovd.lst:529  КОМАНДА 03 24 77526  И3     УИА   ’77526’(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647752602200000
    emit_word(W_0243, f);
    // === SECTION: PROVED ===
    // --- WORD 0244 @ 002364 ---
    //  N_GEN 0499 vyzovd.lst:531 КОМАНДА 00 020 0000 И4 СБР 0 ВЫДЕРЖКА 1 СЕК.
    // N_GEN 0500 vyzovd.lst:532  КОМАНДА 03 37 02364  ЦИКЛ  И4(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0020000017702364
    emit_word(W_0244, f);
    // === SECTION: PROVED ===
    // --- WORD 0245 @ 002365 ---
    // N_GEN 0501 vyzovd.lst:533  КОМАНДА 10 37 02363  ЦИКЛ  И3(М10)
    // N_GEN 0502 vyzovd.lst:536  КОМАНДА 07 30 00000  ПБ    (М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4370236337000000
    emit_word(W_0245, f);
    // === SECTION: PROVED ===
    // --- WORD 0246 @ 002366 ---
    // N_GEN 0503 vyzovd.lst:537  КОМАНДА 00 010 2526  РАСНГД СЧ    РЯ НЕТ ГД
    // N_GEN 0504 vyzovd.lst:538  КОМАНДА 05 24 02415  УИА   РАО(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010252626402415
    emit_word(W_0246, f);
    // === SECTION: PROVED ===
    // --- WORD 0247 @ 002367 ---
    // N_GEN 0505 vyzovd.lst:539  КОМАНДА 00 011 2647  И     Е10
    //  N_GEN 0506 vyzovd.lst:540 КОМАНДА 00 26 02353 ПО ОШ 10Р. РС=0 ПОДВОД
    // ЗАВЕРШЕН
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011264702602353
    emit_word(W_0247, f);
    // === SECTION: PROVED ===
    // --- WORD 0248 @ 002370 ---
    //  N_GEN 0507 vyzovd.lst:541 КОМАНДА 04 24 00001 ОШ1 УИА 1(М4) СБРОС НА 0-Й
    // ЦИЛИНДР
    // N_GEN 0508 vyzovd.lst:542  КОМАНДА 06 31 02157  ПВ    ЧТРС(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240000133102157
    emit_word(W_0248, f);
    // === SECTION: PROVED ===
    // --- WORD 0249 @ 002371 ---
    // N_GEN 0509 vyzovd.lst:544  КОМАНДА 06 31 02251  ПВ    ОСВКМД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033102251
    emit_word(W_0249, f);
    // === SECTION: PROVED ===
    // --- WORD 0250 @ 002372 ---
    // N_GEN 0510 vyzovd.lst:545  КОМАНДА 10 24 76030  УИА   ’76030’(М10)
    // N_GEN 0511 vyzovd.lst:546  КОМАНДА 07 31 02363  ПВ    И3(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4247603037102363
    emit_word(W_0250, f);
    // === SECTION: PROVED ===
    // --- WORD 0251 @ 002373 ---
    // N_GEN 0512 vyzovd.lst:547  КОМАНДА 07 24 02133  УИА   ЗАПР(М7)
    // N_GEN 0513 vyzovd.lst:548  КОМАНДА 00 30 02354  ПБ    И
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3640213303002354
    emit_word(W_0251, f);
    // === SECTION: PROVED ===
    // --- WORD 0252 @ 002374 ---
    //  N_GEN 0514 vyzovd.lst:549 КОМАНДА 05 24 02437 НЕТДИС УИА РА2(М5) НЕ
    // СОВПАДЕНИЕ ИДЕНТИФ.
    //  N_GEN 0515 vyzovd.lst:550 КОМАНДА 00 30 02353 ПБ ОШ ВРЕМЕННО. ПОТОМ ЧТ.
    // ЗАГОЛ, ОПРЕДЕНИЕ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2640243703002353
    emit_word(W_0252, f);
    // === SECTION: PROVED ===
    // --- WORD 0253 @ 002375 ---
    //  N_GEN 0517 vyzovd.lst:552 КОМАНДА 06 24 02133 ПОВТД УИА ЗАПР(М6)
    // ПОВТОРН. ОБМЕН ПРИ КОНТР.
    // N_GEN 0519 vyzovd.lst:554  КОМАНДА 00 30 02251  ПБ    ОСВКМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3240213303002251
    emit_word(W_0253, f);
    // === SECTION: PROVED ===
    // --- WORD 0254 @ 002376 ---
    // N_GEN 0520 vyzovd.lst:555  КОМАНДА 00 010 1774  ОШГ    СЧ    КУСД
    // N_GEN 0521 vyzovd.lst:556  КОМАНДА 00 011 2654  И     Е5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010177400112654
    emit_word(W_0254, f);
    // === SECTION: PROVED ===
    // --- WORD 0255 @ 002377 ---
    // N_GEN 0522 vyzovd.lst:557  КОМАНДА 00 26 02353  ПО    ОШ
    // N_GEN 0523 vyzovd.lst:558  КОМАНДА 06 31 02251  ПВ    ОСВКМД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0260235333102251
    emit_word(W_0255, f);
    // === SECTION: PROVED ===
    // --- WORD 0256 @ 002400 ---
    // N_GEN 0524 vyzovd.lst:559  КОМАНДА 00 30 02063  ПБ    ОПР2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0300206302200000
    emit_word(W_0256, f);
    // === SECTION: PROVED ===
    // --- WORD 0257 @ 002401 ---
    //  N_GEN 0525 vyzovd.lst:561 КОМАНДА 7000000000 007777 МАСКА КОНД
    // В’7000000000007777’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 7000000000007777
    emit_word(W_0257, f);
    // === SECTION: PROVED ===
    // --- WORD 0258 @ 002402 ---
    // N_GEN 0526 vyzovd.lst:562  КОМАНДА 0000000000 000007  П7     КОНД  В’7’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000007
    emit_word(W_0258, f);
    // === SECTION: PROVED ===
    // --- WORD 0259 @ 002403 ---
    // N_GEN 0527 vyzovd.lst:563  КОМАНДА 0000000000 000003  П3     КОНД  В’3’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000003
    emit_word(W_0259, f);
    // === SECTION: PROVED ===
    // --- WORD 0260 @ 002404 ---
    //  N_GEN 0528 vyzovd.lst:564 КОМАНДА 0000000000 001050 КОСВ КОНД В’1050’ У
    // МАЛИЧЕВА В’11050’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000001050
    emit_word(W_0260, f);
    // === SECTION: PROVED ===
    // --- WORD 0261 @ 002405 ---
    //  N_GEN 0529 vyzovd.lst:565 КОМАНДА 0000000001 740000 КУС КОНД В’1740000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001740000
    emit_word(W_0261, f);
    // === SECTION: PROVED ===
    // --- WORD 0262 @ 002406 ---
    //  N_GEN 0530 vyzovd.lst:566 КОМАНДА 0000000000 002400 Е9Е11 КОНД В’2400’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000002400
    emit_word(W_0262, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0263 @ 002407 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0263, f);
    // === SECTION: PROVED ===
    // --- WORD 0264 @ 002410 ---
    //  N_GEN 0532 vyzovd.lst:568 КОМАНДА 0000000000 007777 П7777 КОНД В’7777’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000007777
    emit_word(W_0264, f);
    // === SECTION: PROVED ===
    // --- WORD 0265 @ 002411 ---
    //  N_GEN 0533 vyzovd.lst:569 КОМАНДА 0000000000 002003 К2003 КОНД В’2003’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000002003
    emit_word(W_0265, f);
    // === SECTION: PROVED ===
    // --- WORD 0266 @ 002412 ---
    //  N_GEN 0534 vyzovd.lst:570 КОМАНДА 0000000000 002013 К2013 КОНД В’2013’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000002013
    emit_word(W_0266, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0267 @ 002413 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0267, f);
    // === SECTION: PROVED ===
    // --- WORD 0268 @ 002414 ---
    // N_GEN 0536 vyzovd.lst:572  КОМАНДА 0000000000 000017  П17    КОНД  В’17’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000017
    emit_word(W_0268, f);
    // === SECTION: PROVED ===
    // --- WORD 0269 @ 002415 ---
    //  N_GEN 0537 vyzovd.lst:573 КОМАНДА 2236040041 762000 РАО КОНД
    // В’2236040041762000’ НЕТ ГД.
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236040041762000
    emit_word(W_0269, f);
    // === SECTION: PROVED ===
    // --- WORD 0270 @ 002416 ---
    //  N_GEN 0538 vyzovd.lst:574 КОМАНДА 2220040040 440000 КОНД
    // В’2220040040440000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040040440000
    emit_word(W_0270, f);
    // === SECTION: PROVED ===
    // --- WORD 0271 @ 002417 ---
    //  N_GEN 0539 vyzovd.lst:575 КОМАНДА 2220040040 440000 КОНД
    // В’2220040040440000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040040440000
    emit_word(W_0271, f);
    // === SECTION: PROVED ===
    // --- WORD 0272 @ 002420 ---
    //  N_GEN 0540 vyzovd.lst:576 КОМАНДА 3636040040 440000 КОНД
    // В’3636040040440000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3636040040440000
    emit_word(W_0272, f);
    // === SECTION: PROVED ===
    // --- WORD 0273 @ 002421 ---
    //  N_GEN 0541 vyzovd.lst:577 КОМАНДА 2220040040 440000 КОНД
    // В’2220040040440000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040040440000
    emit_word(W_0273, f);
    // === SECTION: PROVED ===
    // --- WORD 0274 @ 002422 ---
    //  N_GEN 0542 vyzovd.lst:578 КОМАНДА 2236370074 340000 КОНД
    // В’2236370074340000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236370074340000
    emit_word(W_0274, f);
    // === SECTION: PROVED ===
    // --- WORD 0275 @ 002423 ---
    //  N_GEN 0543 vyzovd.lst:579 КОМАНДА 0003437620 220000 РА КОНД
    // В’0003437620220000’ ОШМ.
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0003437620220000
    emit_word(W_0275, f);
    // === SECTION: PROVED ===
    // --- WORD 0276 @ 002424 ---
    //  N_GEN 0544 vyzovd.lst:580 КОМАНДА 0004222222 200000 КОНД
    // В’0004222222200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004222222200000
    emit_word(W_0276, f);
    // === SECTION: PROVED ===
    // --- WORD 0277 @ 002425 ---
    //  N_GEN 0545 vyzovd.lst:581 КОМАНДА 0004222222 200000 КОНД
    // В’0004222222200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004222222200000
    emit_word(W_0277, f);
    // === SECTION: PROVED ===
    // --- WORD 0278 @ 002426 ---
    //  N_GEN 0546 vyzovd.lst:582 КОМАНДА 0004222222 200000 КОНД
    // В’0004222222200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004222222200000
    emit_word(W_0278, f);
    // === SECTION: PROVED ===
    // --- WORD 0279 @ 002427 ---
    //  N_GEN 0547 vyzovd.lst:583 КОМАНДА 0004222225 200000 КОНД
    // В’0004222225200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004222225200000
    emit_word(W_0279, f);
    // === SECTION: PROVED ===
    // --- WORD 0280 @ 002430 ---
    //  N_GEN 0548 vyzovd.lst:584 КОМАНДА 0003422230 600000 КОНД
    // В’0003422230600000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0003422230600000
    emit_word(W_0280, f);
    // === SECTION: PROVED ===
    // --- WORD 0281 @ 002431 ---
    //  N_GEN 0549 vyzovd.lst:585 КОМАНДА 3476204634 404000 РА1 КОНД
    // В’3476204634404000’ ОШ КСМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3476204634404000
    emit_word(W_0281, f);
    // === SECTION: PROVED ===
    // --- WORD 0282 @ 002432 ---
    //  N_GEN 0550 vyzovd.lst:586 КОМАНДА 4252004442 444000 КОНД
    // В’4252004442444000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4252004442444000
    emit_word(W_0282, f);
    // === SECTION: PROVED ===
    // --- WORD 0283 @ 002433 ---
    //  N_GEN 0551 vyzovd.lst:587 КОМАНДА 4252004440 444000 КОНД
    // В’4252004440444000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4252004440444000
    emit_word(W_0283, f);
    // === SECTION: PROVED ===
    // --- WORD 0284 @ 002434 ---
    //  N_GEN 0552 vyzovd.lst:588 КОМАНДА 4252007040 444000 КОНД
    // В’4252007040444000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4252007040444000
    emit_word(W_0284, f);
    // === SECTION: PROVED ===
    // --- WORD 0285 @ 002435 ---
    //  N_GEN 0553 vyzovd.lst:589 КОМАНДА 4252004442 524000 КОНД
    // В’4252004442524000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4252004442524000
    emit_word(W_0285, f);
    // === SECTION: PROVED ===
    // --- WORD 0286 @ 002436 ---
    //  N_GEN 0554 vyzovd.lst:590 КОМАНДА 3452004634 614000 КОНД
    // В’3452004634614000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3452004634614000
    emit_word(W_0286, f);
    // === SECTION: PROVED ===
    // --- WORD 0287 @ 002437 ---
    //  N_GEN 0555 vyzovd.lst:591 КОМАНДА 0000002107 400000 РА2 КОНД
    // В’0000002107400000’ АВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002107400000
    emit_word(W_0287, f);
    // === SECTION: PROVED ===
    // --- WORD 0288 @ 002440 ---
    //  N_GEN 0556 vyzovd.lst:592 КОМАНДА 0000002104 200000 КОНД
    // В’0000002104200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002104200000
    emit_word(W_0288, f);
    // === SECTION: PROVED ===
    // --- WORD 0289 @ 002441 ---
    //  N_GEN 0557 vyzovd.lst:593 КОМАНДА 0000003704 200000 КОНД
    // В’0000003704200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000003704200000
    emit_word(W_0289, f);
    // === SECTION: PROVED ===
    // --- WORD 0290 @ 002442 ---
    //  N_GEN 0558 vyzovd.lst:594 КОМАНДА 0000002107 400000 КОНД
    // В’0000002107400000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002107400000
    emit_word(W_0290, f);
    // === SECTION: PROVED ===
    // --- WORD 0291 @ 002443 ---
    //  N_GEN 0559 vyzovd.lst:595 КОМАНДА 0000002104 200000 КОНД
    // В’0000002104200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002104200000
    emit_word(W_0291, f);
    // === SECTION: PROVED ===
    // --- WORD 0292 @ 002444 ---
    //  N_GEN 0560 vyzovd.lst:596 КОМАНДА 0000001707 400000 КОНД
    // В’0000001707400000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001707400000
    emit_word(W_0292, f);
    // === SECTION: PROVED ===
    // --- WORD 0293 @ 002445 ---
    //  N_GEN 0561 vyzovd.lst:597 КОМАНДА 2236004662 470040 РА6 КОНД
    // В’2236004662470040’ НЕ КЛЮЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236004662470040
    emit_word(W_0293, f);
    // === SECTION: PROVED ===
    // --- WORD 0294 @ 002446 ---
    //  N_GEN 0562 vyzovd.lst:598 КОМАНДА 2220004422 504040 КОНД
    // В’2220004422504040’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220004422504040
    emit_word(W_0294, f);
    // === SECTION: PROVED ===
    // --- WORD 0295 @ 002447 ---
    //  N_GEN 0563 vyzovd.lst:601 КОМАНДА 2220004422 504040 КОНД
    // В’2220004422504040’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220004422504040
    emit_word(W_0295, f);
    // === SECTION: PROVED ===
    // --- WORD 0296 @ 002450 ---
    //  N_GEN 0564 vyzovd.lst:602 КОМАНДА 3636007022 704740 КОНД
    // В’3636007022704740’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3636007022704740
    emit_word(W_0296, f);
    // === SECTION: PROVED ===
    // --- WORD 0297 @ 002451 ---
    //  N_GEN 0565 vyzovd.lst:603 КОМАНДА 2220004422 504440 КОНД
    // В’2220004422504440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220004422504440
    emit_word(W_0297, f);
    // === SECTION: PROVED ===
    // --- WORD 0298 @ 002452 ---
    //  N_GEN 0566 vyzovd.lst:604 КОМАНДА 2236004616 470440 КОНД
    // В’2236004616470440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236004616470440
    emit_word(W_0298, f);
    // === SECTION: PROVED ===
    // --- WORD 0299 @ 002453 ---
    //  N_GEN 0567 vyzovd.lst:605 КОМАНДА 0022360400 704440 РА7 КОНД
    // В’0022360400704440’ НЕТ ВАР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0022360400704440
    emit_word(W_0299, f);
    // === SECTION: PROVED ===
    // --- WORD 0300 @ 002454 ---
    // N_GEN 0568 vyzovd.lst:606  КОМАНДА 0022200400 444440  КОНД  П’1Д42UА’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "1"=0x01 "Д"=0x24 "4"=0x04 "2"=0x02 "U"=0x49 "А"=0x20
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0022200400444440
    // TEXT 1 Д 4 2 U А
    emit_text_word(TEXT_0300, f);
    // === SECTION: PROVED ===
    // --- WORD 0301 @ 002455 ---
    // N_GEN 0569 vyzovd.lst:607  КОМАНДА 0022200400 444470  КОНД  П’1Д42UШ’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "1"=0x01 "Д"=0x24 "4"=0x04 "2"=0x02 "U"=0x49 "Ш"=0x38
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0022200400444470
    // TEXT 1 Д 4 2 U Ш
    emit_text_word(TEXT_0301, f);
    // === SECTION: PROVED ===
    // --- WORD 0302 @ 002456 ---
    //  N_GEN 0570 vyzovd.lst:608 КОМАНДА 0036360400 727444 КОНД
    // В’0036360400727444’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0036360400727444
    emit_word(W_0302, f);
    // === SECTION: PROVED ===
    // --- WORD 0303 @ 002457 ---
    // N_GEN 0571 vyzovd.lst:609  КОМАНДА 0022200400 444444  КОНД  П’1Д42UД’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "1"=0x01 "Д"=0x24 "4"=0x04 "2"=0x02 "U"=0x49 "Д"=0x24
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0022200400444444
    // TEXT 1 Д 4 2 U Д
    emit_text_word(TEXT_0303, f);
    // === SECTION: PROVED ===
    // --- WORD 0304 @ 002460 ---
    //  N_GEN 0572 vyzovd.lst:610 КОМАНДА 0022363700 703470 КОНД
    // В’0022363700703470’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0022363700703470
    emit_word(W_0304, f);
    // === SECTION: PROVED ===
    // --- WORD 0305 @ 002461 ---
    //  N_GEN 0573 vyzovd.lst:611 КОМАНДА 2236040034 704044 РА9 КОНД
    // В’2236040034704044’ НЕТ ОБМ.
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236040034704044
    emit_word(W_0305, f);
    // === SECTION: PROVED ===
    // --- WORD 0306 @ 002462 ---
    //  N_GEN 0574 vyzovd.lst:612 КОМАНДА 2220040042 444440 КОНД
    // В’2220040042444440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040042444440
    emit_word(W_0306, f);
    // === SECTION: PROVED ===
    // --- WORD 0307 @ 002463 ---
    //  N_GEN 0575 vyzovd.lst:613 КОМАНДА 2220040042 444440 КОНД
    // В’2220040042444440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040042444440
    emit_word(W_0307, f);
    // === SECTION: PROVED ===
    // --- WORD 0308 @ 002464 ---
    //  N_GEN 0576 vyzovd.lst:614 КОМАНДА 3636040042 704440 КОНД
    // В’3636040042704440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3636040042704440
    emit_word(W_0308, f);
    // === SECTION: PROVED ===
    // --- WORD 0309 @ 002465 ---
    //  N_GEN 0577 vyzovd.lst:615 КОМАНДА 2220040042 405240 КОНД
    // В’2220040042405240’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040042405240
    emit_word(W_0309, f);
    // === SECTION: PROVED ===
    // --- WORD 0310 @ 002466 ---
    //  N_GEN 0578 vyzovd.lst:616 КОМАНДА 2236370034 746140 КОНД
    // В’2236370034746140’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236370034746140
    emit_word(W_0310, f);
    // === SECTION: PROVED ===
    // --- WORD 0311 @ 002467 ---
    //  N_GEN 0579 vyzovd.lst:617 КОМАНДА 4561021374 622422 РАН КОНД
    // В’4561021374622422’ НЕТ МД ЗАГР.
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4561021374622422
    emit_word(W_0311, f);
    // === SECTION: PROVED ===
    // --- WORD 0312 @ 002470 ---
    //  N_GEN 0580 vyzovd.lst:618 КОМАНДА 4501021111 122420 КОНД
    // В’4501021111122420’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4501021111122420
    emit_word(W_0312, f);
    // === SECTION: PROVED ===
    // --- WORD 0313 @ 002471 ---
    //  N_GEN 0581 vyzovd.lst:619 КОМАНДА 4501025110 136434 КОНД
    // В’4501025110136434’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4501025110136434
    emit_word(W_0313, f);
    // === SECTION: PROVED ===
    // --- WORD 0314 @ 002472 ---
    //  N_GEN 0582 vyzovd.lst:620 КОМАНДА 7561025110 222422 КОНД
    // В’7561025110222422’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 7561025110222422
    emit_word(W_0314, f);
    // === SECTION: PROVED ===
    // --- WORD 0315 @ 002473 ---
    //  N_GEN 0583 vyzovd.lst:621 КОМАНДА 4501025111 122422 КОНД
    // В’4501025111122422’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4501025111122422
    emit_word(W_0315, f);
    // === SECTION: PROVED ===
    // --- WORD 0316 @ 002474 ---
    //  N_GEN 0584 vyzovd.lst:622 КОМАНДА 4567633070 616734 КОНД
    // В’4567633070616734’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4567633070616734
    emit_word(W_0316, f);
    // === SECTION: PROVED ===
    // --- WORD 0317 @ 002475 ---
    //  N_GEN 0585 vyzovd.lst:623 КОМАНДА 0005277340 034000 ЖДУ3 КОНД
    // В’0005277340034000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005277340034000
    emit_word(W_0317, f);
    // === SECTION: PROVED ===
    // --- WORD 0318 @ 002476 ---
    //  N_GEN 0586 vyzovd.lst:624 КОМАНДА 0005222020 042000 КОНД
    // В’0005222020042000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005222020042000
    emit_word(W_0318, f);
    // === SECTION: PROVED ===
    // --- WORD 0319 @ 002477 ---
    //  N_GEN 0587 vyzovd.lst:625 КОМАНДА 0005222160 002000 КОНД
    // В’0005222160002000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005222160002000
    emit_word(W_0319, f);
    // === SECTION: PROVED ===
    // --- WORD 0320 @ 002500 ---
    //  N_GEN 0588 vyzovd.lst:626 КОМАНДА 0003422220 004000 КОНД
    // В’0003422220004000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0003422220004000
    emit_word(W_0320, f);
    // === SECTION: PROVED ===
    // --- WORD 0321 @ 002501 ---
    //  N_GEN 0589 vyzovd.lst:627 КОМАНДА 0005222220 002000 КОНД
    // В’0005222220002000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005222220002000
    emit_word(W_0321, f);
    // === SECTION: PROVED ===
    // --- WORD 0322 @ 002502 ---
    //  N_GEN 0590 vyzovd.lst:628 КОМАНДА 0005216220 076000 КОНД
    // В’0005216220076000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005216220076000
    emit_word(W_0322, f);
    // === SECTION: PROVED ===
    // --- WORD 0323 @ 002503 ---
    //  N_GEN 0591 vyzovd.lst:629 КОМАНДА 0005277340 004000 ЖДУ4 КОНД
    // В’0005277340004000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005277340004000
    emit_word(W_0323, f);
    // === SECTION: PROVED ===
    // --- WORD 0324 @ 002504 ---
    //  N_GEN 0592 vyzovd.lst:630 КОМАНДА 0005222020 004000 КОНД
    // В’0005222020004000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005222020004000
    emit_word(W_0324, f);
    // === SECTION: PROVED ===
    // --- WORD 0325 @ 002505 ---
    //  N_GEN 0593 vyzovd.lst:631 КОМАНДА 0005222160 076000 КОНД
    // В’0005222160076000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005222160076000
    emit_word(W_0325, f);
    // === SECTION: PROVED ===
    // --- WORD 0326 @ 002506 ---
    //  N_GEN 0594 vyzovd.lst:632 КОМАНДА 0003422220 044000 КОНД
    // В’0003422220044000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0003422220044000
    emit_word(W_0326, f);
    // === SECTION: PROVED ===
    // --- WORD 0327 @ 002507 ---
    //  N_GEN 0595 vyzovd.lst:633 КОМАНДА 0005222220 024000 КОНД
    // В’0005222220024000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005222220024000
    emit_word(W_0327, f);
    // === SECTION: PROVED ===
    // --- WORD 0328 @ 002510 ---
    //  N_GEN 0596 vyzovd.lst:634 КОМАНДА 0005216220 024000 КОНД
    // В’0005216220024000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0005216220024000
    emit_word(W_0328, f);
    // === SECTION: PROVED ===
    // --- WORD 0329 @ 002511 ---
    //  N_GEN 0597 vyzovd.lst:635 КОМАНДА 0000075700 000000 З КОНД
    // В’0000075700000000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000075700000000
    emit_word(W_0329, f);
    // === SECTION: PROVED ===
    // --- WORD 0330 @ 002512 ---
    // N_GEN 0598 vyzovd.lst:636  КОМАНДА 00 000 2516  Я500   ЗП    СМ
    // N_GEN 0599 vyzovd.lst:637  КОМАНДА 00 000 0000  ЗП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000251600000000
    emit_word(W_0330, f);
    // === SECTION: PROVED ===
    // --- WORD 0331 @ 002513 ---
    // N_GEN 0600 vyzovd.lst:638  КОМАНДА 00 010 2412  СЧ    К2013
    // N_GEN 0601 vyzovd.lst:639  КОМАНДА 00 040 0021  УИ    М21
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010241200400021
    emit_word(W_0331, f);
    // === SECTION: PROVED ===
    // --- WORD 0332 @ 002514 ---
    // N_GEN 0602 vyzovd.lst:640  КОМАНДА 00 010 2516  СЧ    СМ
    // N_GEN 0603 vyzovd.lst:641  КОМАНДА 05 30 00000  ПБ    (М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010251627000000
    emit_word(W_0332, f);
    // === SECTION: PROVED ===
    // --- WORD 0333 @ 002515 ---
    // N_GEN 0604 vyzovd.lst:642  КОМАНДА 00 010 2516  Я502   СЧ    СМ
    // N_GEN 0605 vyzovd.lst:643  КОМАНДА 03 30 00000  ПБ    (М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010251617000000
    emit_word(W_0333, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0334 @ 002516 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0334, f);
    // === SECTION: PROVED ===
    // --- WORD 0335 @ 002517 ---
    // N_GEN 0607 vyzovd.lst:645  КОМАНДА 0000000000 000030  КНАПР  КОНД  В’30’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000030
    emit_word(W_0335, f);
    // === SECTION: PROVED ===
    // --- WORD 0336 @ 002520 ---
    // N_GEN 0608 vyzovd.lst:646  КОМАНДА 0000000000 000040  КОНД  В’40’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000040
    emit_word(W_0336, f);
    // === SECTION: PROVED ===
    // --- WORD 0337 @ 002521 ---
    //  N_GEN 0609 vyzovd.lst:647 КОМАНДА 0000000000 037777 Е14П1 КОНД В’37777’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000037777
    emit_word(W_0337, f);
    // === SECTION: PROVED ===
    // --- WORD 0338 @ 002522 ---
    // N_GEN 0610 vyzovd.lst:648  КОМАНДА 0000000000 000020  ДОР    КОНД  В’20’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000020
    emit_word(W_0338, f);
    // === SECTION: PROVED ===
    // --- WORD 0339 @ 002523 ---
    // N_GEN 0611 vyzovd.lst:649  КОМАНДА 00 00 02330  ВТ КОНД A(КОН)
    // N_GEN 0612 vyzovd.lst:650  КОМАНДА   ЛИТЕР
    // ALLOWED SYMBOL A(КОН)=02330, ЛИТЕР: левая половина 000000
    // COMMENT SOURCE vyzovd.lst:649-650
    // PROVENANCE PROVED lst-const-literal  OBJECT 0000000000002330
    emit_word(W_0339, f);
    // === SECTION: PROVED ===
    // --- WORD 0340 @ 002524 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000077775
    emit_word(W_0340, f);
    // === SECTION: PROVED ===
    // --- WORD 0341 @ 002525 ---
    //  N_GEN 0613 vyzovd.lst:652 КОМАНДА 0000000004 400020 Е21Е18 КОНД
    // В’4400020’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000004400020
    emit_word(W_0341, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0342 @ 002526 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0342, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0343 @ 002527 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0343, f);
    // === SECTION: PROVED ===
    // --- WORD 0344 @ 002530 ---
    //  N_GEN 0616 vyzovd.lst:655 КОМАНДА 0007777700 000000 Е39П25 КОНД
    // М24В’77777’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0007777700000000
    emit_word(W_0344, f);
    // === SECTION: PROVED ===
    // --- WORD 0345 @ 002531 ---
    //  N_GEN 0617 vyzovd.lst:656 КОМАНДА 0007070700 000000 КЛЮЧ КОНД
    // М24В’70707’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0007070700000000
    emit_word(W_0345, f);
    // === SECTION: PROVED ===
    // --- WORD 0346 @ 002532 ---
    //  N_GEN 0618 vyzovd.lst:657 КОМАНДА 4000000000 000000 ЕД48 КОНД М47В’1’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4000000000000000
    emit_word(W_0346, f);
    // === SECTION: PROVED ===
    // --- WORD 0347 @ 002533 ---
    //  N_GEN 0619 vyzovd.lst:658 КОМАНДА 0000000000 177777 Е16П1 КОНД В’177777’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000177777
    emit_word(W_0347, f);
    // === SECTION: PROVED ===
    // --- WORD 0348 @ 002534 ---
    // N_GEN 0620 vyzovd.lst:659  КОМАНДА 0000000000 000377  П377   КОНД  В’377’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000377
    emit_word(W_0348, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0349 @ 002535 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0349, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0350 @ 002536 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0350, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0351 @ 002537 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0351, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0352 @ 002540 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0352, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0353 @ 002541 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0353, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0354 @ 002542 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0354, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0355 @ 002543 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0355, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0356 @ 002544 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0356, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0357 @ 002545 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0357, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0358 @ 002546 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0358, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0359 @ 002547 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0359, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0360 @ 002550 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0360, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0361 @ 002551 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0361, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0362 @ 002552 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0362, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0363 @ 002553 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0363, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0364 @ 002554 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0364, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0365 @ 002555 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0365, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0366 @ 002556 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0366, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0367 @ 002557 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0367, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0368 @ 002560 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0368, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0369 @ 002561 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0369, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0370 @ 002562 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0370, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0371 @ 002563 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0371, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0372 @ 002564 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0372, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0373 @ 002565 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0373, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0374 @ 002566 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0374, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0375 @ 002567 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0375, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0376 @ 002570 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0376, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0377 @ 002571 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0377, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0378 @ 002572 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0378, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0379 @ 002573 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0379, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0380 @ 002574 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0380, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0381 @ 002575 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0381, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0382 @ 002576 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0382, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0383 @ 002577 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0383, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0384 @ 002600 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0384, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0385 @ 002601 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0385, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0386 @ 002602 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0386, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0387 @ 002603 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0387, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0388 @ 002604 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0388, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0389 @ 002605 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0389, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0390 @ 002606 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0390, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0391 @ 002607 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0391, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0392 @ 002610 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0392, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0393 @ 002611 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0393, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0394 @ 002612 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0394, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0395 @ 002613 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0395, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0396 @ 002614 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0396, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0397 @ 002615 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0397, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0398 @ 002616 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0398, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0399 @ 002617 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0399, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0400 @ 002620 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0400, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0401 @ 002621 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0401, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0402 @ 002622 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0402, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0403 @ 002623 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0403, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0404 @ 002624 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0404, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0405 @ 002625 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0405, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0406 @ 002626 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0406, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0407 @ 002627 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0407, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0408 @ 002630 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0408, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0409 @ 002631 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0409, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0410 @ 002632 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0410, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0411 @ 002633 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0411, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0412 @ 002634 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0412, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0413 @ 002635 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0413, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0414 @ 002636 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0414, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0415 @ 002637 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0415, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0416 @ 002640 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0416, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0417 @ 002641 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0417, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0418 @ 002642 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0418, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0419 @ 002643 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0419, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0420 @ 002644 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0420, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0421 @ 002645 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0421, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0422 @ 002646 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0422, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0423 @ 002647 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0423, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0424 @ 002650 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0424, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0425 @ 002651 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0425, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0426 @ 002652 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0426, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0427 @ 002653 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0427, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0428 @ 002654 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0428, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0429 @ 002655 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0429, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0430 @ 002656 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0430, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0431 @ 002657 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0431, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0432 @ 002660 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0432, f);
    fclose(f);
    return 0;
}
