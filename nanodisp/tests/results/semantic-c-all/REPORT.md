# REPORT — semantic C bridge, all 138 modules

Дата: 2026-11-29. Запись только в `semantic/c_bridge/all/**`,
`tests/semantic_c_all_scenario.nano`, этот отчёт. Исходные `semantic/<mod>/*.nano`,
`.be`, `rvs.src`, диски, `simh`, `tmux` не изменялись и не запускались.

## 1. Результат

| module | C exit | gcc | run | equivalence | source SHA256 | derived SHA256 | C SHA256 |
|---|---:|---:|---:|---:|---|---|---|
| apunkt | 0 | 0 | 0 | 0 (PASS) | ac28bb123291f726 | 9f5005e083928ed3 | 2d936c58f73ab050 |
| arfa | 0 | 0 | 0 | 0 (PASS) | c6cfe21656cdf593 | bb018ecd3a0355fc | 02d2e3d111d15be4 |
| arkhin | 0 | 0 | 0 | 0 (PASS) | 5882b3307f2cb395 | 91ab04d093208b9a | 62f60a86ca70fe53 |
| avmd | 0 | 0 | 0 | 0 (PASS) | 88670ef1bfa879dc | 3e0fcc4fbebb1817 | f9e8cf912dc0f382 |
| avml | 0 | 0 | 0 | 0 (PASS) | 29a7408f9e6b5d8c | 83deeea06ec86f9a | ff7dbd802e3f7193 |
| avrasp | 0 | 0 | 0 | 0 (PASS) | b8d1cc038311255b | d298bd487868ee58 | c3bb82ffd79af27f |
| bac | 0 | 0 | 0 | 0 (PASS) | 26fbe57f0d7f7518 | 6046f97cff653eac | 55701031836b9da4 |
| benson | 0 | 0 | 0 | 0 (PASS) | 5d09eb771bfc23d2 | bbd902278f291199 | 0b72253328f8ede2 |
| boek1 | 0 | 0 | 0 | 0 (PASS) | 401c6beb56f243aa | c232aa8a229b9733 | 4ae2ac234730e31f |
| bonbot | 0 | 0 | 0 | 0 (PASS) | 5ee887cf90083b24 | 71821463c212cee1 | 6645a65c63409ee8 |
| bop | 0 | 0 | 0 | 0 (PASS) | 538a4b0a962f21c3 | 0150d1a4ff81ffeb | 59cd806adeb084c4 |
| bop1 | 0 | 0 | 0 | 0 (PASS) | 7cae0c892cfa874b | 8e5f8fb2ec8ab12c | f20bec7f510d3250 |
| bop2 | 0 | 0 | 0 | 0 (PASS) | 245d9a4e8bfe3c8c | b466129a773f9d3f | fb478b55cc6bee04 |
| cirkul | 0 | 0 | 0 | 0 (PASS) | 857f0fc46b111b1e | f9d40b4b4465e389 | 3d7da63f08773e18 |
| clock | 0 | 0 | 0 | 0 (PASS) | 1b5b011071c923e3 | b18d472b74543331 | b43a336371106815 |
| consul | 0 | 0 | 0 | 0 (PASS) | 335cbe50de165f5b | 27bb3bc656d5e8fb | 8b7dd5843df706bf |
| diski | 0 | 0 | 0 | 0 (PASS) | 6b56ed0ab6019c2c | 10888ed1353b91fb | 0fba61a3a4de9aff |
| disp70 | 0 | 0 | 0 | 0 (PASS) | 683118603ab650d3 | 62559200d6bfba15 | ba59e32d4f7ed3c0 |
| dmlmb | 0 | 0 | 0 | 0 (PASS) | 0dcefdcdb71b2c35 | 0732dc6c19370b22 | 859fdb012c802d5c |
| dnepr | 0 | 0 | 0 | 0 (PASS) | 28a8047aa95fddbb | 960345bf28418bbc | f4cf072e6c45a27c |
| dudka | 0 | 0 | 0 | 0 (PASS) | 31edb8aaaa4b985b | e5c59b0df00fd88a | 592b992d211c68c0 |
| e60 | 0 | 0 | 0 | 0 (PASS) | fe502a727443cefd | adcc7d988b0875b5 | a27cfc07779d1bbe |
| e60d | 0 | 0 | 0 | 0 (PASS) | e665151c62c02fbc | 95c1cc9421a19db9 | fab20d7e1316a3fc |
| e64 | 0 | 0 | 0 | 0 (PASS) | 131c84ddaf9d5fb4 | 6d61b36af8d2a2f7 | 4cfd5b7ffd0a6d94 |
| e71tk | 0 | 0 | 0 | 0 (PASS) | 78f2800ae2fdb7f9 | 7ea21e518ff6b832 | a45c1bd8991d7e1b |
| ek2 | 0 | 0 | 0 | 0 (PASS) | bb51fcaee3cc6ad4 | 1cc1e0b1a97734a2 | d66f8a5eacbf7e0b |
| ek3 | 0 | 0 | 0 | 0 (PASS) | 94afa175eadacef9 | b5dc32adb71a260f | ee9cedb2722a8322 |
| ek4 | 0 | 0 | 0 | 0 (PASS) | e05ab286c9cf1d35 | 6a1ffc9f47e096ad | 793561a123710885 |
| ek5 | 0 | 0 | 0 | 0 (PASS) | 49a90a1c704ea001 | ea6b7942d9d59ef9 | 02244ca3a15d5bcf |
| ek6 | 0 | 0 | 0 | 0 (PASS) | 2719b67b399214c4 | 93595f8b936bd8df | b5b0202e457a63c7 |
| ek7 | 0 | 0 | 0 | 0 (PASS) | dc09b0f5dac7aa40 | e286d3843a9b5d84 | de2ce3716c4ea9c9 |
| ekgdr | 0 | 0 | 0 | 0 (PASS) | 10db74df26803c41 | ba1db2aebfc434c7 | eb69e40e5e72f4ef |
| eko | 0 | 0 | 0 | 0 (PASS) | 6398c6565b9673c4 | 9138ef6919d52d64 | 5435929e7a5d1908 |
| ekst | 0 | 0 | 0 | 0 (PASS) | 7d55e6281e55a78e | 7b17ceaabac220dc | df1cb92c13b81595 |
| ekvvod | 0 | 0 | 0 | 0 (PASS) | 49ddd06ce1eb8fcc | 5cf01e144e66bd33 | 763673b43d3aa437 |
| esml | 0 | 0 | 0 | 0 (PASS) | 189cf6b602282bd6 | 3777021f18cc5f38 | a8eec50b967e6ec0 |
| espi80 | 0 | 0 | 0 | 0 (PASS) | e3036b3647c6138d | 84e70fe50b2420e2 | 03b7323cb55562ab |
| espl | 0 | 0 | 0 | 0 (PASS) | 2bd73bc24f1399e7 | 2571611e369b9168 | 42325e8037caebec |
| esuvvk | 0 | 0 | 0 | 0 (PASS) | 83d6ab74918c3cc0 | 6f915065eeaf854f | f4ed3189ffdaa51e |
| gen | 0 | 0 | 0 | 0 (PASS) | cd74a7a5a35f5a8b | 1a4f572d67fcd77a | 31e2102e80fc10f5 |
| gens | 0 | 0 | 0 | 0 (PASS) | 298adc8d73b8de91 | 1507094e05accf62 | 1b4d6b9b4e5b6dd1 |
| gens1 | 0 | 0 | 0 | 0 (PASS) | 3323eb3a44a80f7c | f3504783ced8d260 | 2faca9c4d6cb0347 |
| gens2 | 0 | 0 | 0 | 0 (PASS) | 976c4263554eddea | 7a720b21c15e66e7 | 3a69e89cc56aa993 |
| gidra | 0 | 0 | 0 | 0 (PASS) | 0db328156127bed7 | 5c0cac2d61bc7cc2 | 62e58c3e572f2845 |
| gnus | 0 | 0 | 0 | 0 (PASS) | a8a9b2ec8ff4a2fe | 9d4ac05cf38dff9d | 5ce2cf48efbac363 |
| gp1 | 0 | 0 | 0 | 0 (PASS) | 5e134218c1b5474d | 30e762741d42ccbf | 1f96124cf32698be |
| gp2 | 0 | 0 | 0 | 0 (PASS) | 4e6b68c104f6a77a | 272424f4b0c7fe27 | 319cdbcc6335a695 |
| gp3 | 0 | 0 | 0 | 0 (PASS) | 9d5ded1f33fac4f3 | ea4cbf63fb216d84 | 83128e914b6c6b41 |
| gp4 | 0 | 0 | 0 | 0 (PASS) | eeda7537d95787a7 | 3508f413642b7b09 | d27e4cb97e7c2d42 |
| gruppa | 0 | 0 | 0 | 0 (PASS) | debb58c131194305 | 5ce16ea7b774d4ae | 21f32b4e650ea3e5 |
| io | 0 | 0 | 0 | 0 (PASS) | 6441afec7fe16e12 | 89655773aa5846a2 | e698f1d10853d596 |
| janus | 0 | 0 | 0 | 0 (PASS) | e63a2aaaafda1852 | eedf1a33789e08a8 | 7399198e22ac0029 |
| kachka | 0 | 0 | 0 | 0 (PASS) | ad0bebf7ecacfc1b | 0d3f77caae2e96e4 | 2d203ad303061f66 |
| kanal | 0 | 0 | 0 | 0 (PASS) | 363d445a2fd74dfd | 663f259a94ab2621 | 2939e9f8c11f5267 |
| kch | 0 | 0 | 0 | 0 (PASS) | 424901c15281e828 | 244ceddad7b700d9 | 8066b547a4f624da |
| khlam | 0 | 0 | 0 | 0 (PASS) | 3d4773b28ab8c352 | 99180f929c654c28 | d5b699a8fceb7ab3 |
| kit | 0 | 0 | 0 | 0 (PASS) | 9f3726b34c2e374e | 20dda5b3064b66be | 0def8369c3403c9e |
| komar | 0 | 0 | 0 | 0 (PASS) | 39168a8927f0a938 | 8dc6f233feec5ee0 | 17d2bd13325ab4ca |
| konfus | 0 | 0 | 0 | 0 (PASS) | 64af9f6aadc6097e | bc0c4e3cfb13abb1 | 62eaf818bc01988d |
| konvoy | 0 | 0 | 0 | 0 (PASS) | 628c4f92def00fc9 | 1d453b9c7523ded7 | 6652bf88905932c1 |
| kz | 0 | 0 | 0 | 0 (PASS) | b77c0144324ad735 | 82a75b3dede78b74 | e30a1478eca0eada |
| kz1 | 0 | 0 | 0 | 0 (PASS) | a73c5863cf2daa71 | cd86c91a5f438b74 | 14b060681b62ae8c |
| mott | 0 | 0 | 0 | 0 (PASS) | 8acbff9c4ab7e8f8 | ade376ec52512a1c | b1408a95a8af502c |
| nakopl | 0 | 0 | 0 | 0 (PASS) | 529592f60f2b8c2b | 6cdac678826d522f | b948ff001db49209 |
| nakzad | 0 | 0 | 0 | 0 (PASS) | 3721b186f09593b1 | 82cb13fe0b97e372 | 23c8a18967fc9e5b |
| nereza | 0 | 0 | 0 | 0 (PASS) | 1c09fb993f5efd00 | 49026a446d9f00bb | 66a68ef0705050df |
| nerot | 0 | 0 | 0 | 0 (PASS) | 8afafbc8658914e3 | 3cd7ced119b8a4bb | 84a4882e4774ba9d |
| nombob | 0 | 0 | 0 | 0 (PASS) | fc5710ec4dd184e1 | f5f8eee21c057291 | b4ad83e7704ffbe4 |
| nrkod | 0 | 0 | 0 | 0 (PASS) | c2bb7eeb8773a989 | b2e6408b260afefc | ce211bf5eadf934e |
| nrot | 0 | 0 | 0 | 0 (PASS) | 918bde4d2f48f8eb | d50e9e1638043e8c | 21666e4f074942a2 |
| obraz | 0 | 0 | 0 | 0 (PASS) | a8fae89a49abe6fe | e47737af3bd02a40 | 54cf956ebef50ae1 |
| osa | 0 | 0 | 0 | 0 (PASS) | 2263da0a8ea8592d | 9efe49c34fbf379c | 6b2dea9ebcbef785 |
| osaner | 0 | 0 | 0 | 0 (PASS) | ead07ecb356af593 | c07e12c07f0e7759 | e43ec12f2ca66ff6 |
| ovd | 0 | 0 | 0 | 0 (PASS) | fc7328f9f387ca8b | 700a49824ece0c44 | 70f6479b3dc1e3e0 |
| pchkz | 0 | 0 | 0 | 0 (PASS) | 1a3ec18d32cee701 | 1801b88e8e161450 | 13cce0e73c7571df |
| pechat | 0 | 0 | 0 | 0 (PASS) | a90d23d2b942df14 | 852c761daab35a0b | 2f4e5ea8622ce7f6 |
| perekh | 0 | 0 | 0 | 0 (PASS) | c1e90197836d78a9 | 2b45490ae351805c | 3c4f45e5b02a3c07 |
| pgs | 0 | 0 | 0 | 0 (PASS) | a31145882798a195 | f0c0f1f6f09ca2d4 | a915682fd9886fb8 |
| pibesm | 0 | 0 | 0 | 0 (PASS) | abd7014403b2b712 | 0e98da46a90a6b45 | a946da95d5eccd61 |
| plan | 0 | 0 | 0 | 0 (PASS) | d2445e28dbe70af9 | a75caedc390b8b56 | af0f61b924c4588b |
| plan2 | 0 | 0 | 0 | 0 (PASS) | 76599c68a7f1183d | 4f89b3fd6cc87bce | 86b6e17f85ee4469 |
| plbesm | 0 | 0 | 0 | 0 (PASS) | 41e50ce6c10f13d6 | fa0dc7ac57be87e7 | a713551b38f0b278 |
| prik1 | 0 | 0 | 0 | 0 (PASS) | 07e0c690e252c1e1 | d581204bbe776188 | de757be1b92d9f5f |
| prik2 | 0 | 0 | 0 | 0 (PASS) | c5e9174a06122edc | 9e1a40b593598c74 | b295025f01da3922 |
| prik3 | 0 | 0 | 0 | 0 (PASS) | a65ed7f3c37e4d81 | 5965af27f44429d2 | e016044077544d20 |
| prik4 | 0 | 0 | 0 | 0 (PASS) | 7a96fad2786044f7 | be84ae6b538f25b2 | 5ba695bab13937c1 |
| prik5 | 0 | 0 | 0 | 0 (PASS) | 7c992adfe2d07076 | 5205a8f022226e7d | 83573cb472cb545d |
| prik6 | 0 | 0 | 0 | 0 (PASS) | 60e211ad40912a0a | df8a5bd8774f2795 | 00c3fabd3aa8be40 |
| prik7 | 0 | 0 | 0 | 0 (PASS) | 57e4e5e243f65498 | a71d62be29537b19 | 20bd928efdabe805 |
| prik8 | 0 | 0 | 0 | 0 (PASS) | a45d38a136596b70 | 542ed797e42bcd4e | 80077a0fc98a7af1 |
| prikaz | 0 | 0 | 0 | 0 (PASS) | 52af06ef65b4b3a4 | 08c90819e634df1f | caf6a77e7edcc17c |
| priskv | 0 | 0 | 0 | 0 (PASS) | f36670cb0f5c7014 | 50c2afd9bb2d5f92 | 12d7192702cbd6aa |
| proces | 0 | 0 | 0 | 0 (PASS) | e40d9aee8bb8e1f7 | 1766f4a9f6853454 | 821a6b130f6b3a18 |
| prorok | 0 | 0 | 0 | 0 (PASS) | bd0f01bf967dfc43 | fb7731c10cadf0b5 | d3ecd28bdaa11db9 |
| puskach | 0 | 0 | 0 | 0 (PASS) | 4630b9970bfabe6d | 3a385dc419ec2320 | 3e9abb761b8ed73d |
| ra | 0 | 0 | 0 | 0 (PASS) | 08c53adc849fe939 | 978d66d99f3343ab | 5e320b90e993e56b |
| resurs | 0 | 0 | 0 | 0 (PASS) | e576f400842aaf3b | 612a92bca94cc8a3 | 8803ab989f2a5178 |
| rezarkh | 0 | 0 | 0 | 0 (PASS) | e333d9281605f20d | 30467fb4aef6b017 | 291c452edd9095ac |
| robot | 0 | 0 | 0 | 0 (PASS) | dd53851c78fda319 | 8708aad4a36223e0 | ff0d392b73c406ca |
| rpipl | 0 | 0 | 0 | 0 (PASS) | 513cf7ec7e3b1bd3 | 6e96cd61174ebd48 | 894f98ad4a80f835 |
| sbor80 | 0 | 0 | 0 | 0 (PASS) | 1af77a46a86afd8d | 0b5933cceffa6bb6 | 7d108f6ce5fb61a1 |
| serp | 0 | 0 | 0 | 0 (PASS) | a7e5b120741b0803 | 91821cd26cd588f0 | 7ddc218256d565da |
| serp2 | 0 | 0 | 0 | 0 (PASS) | 211d53d7e026c9e4 | 7a1f7d9cf4b08af1 | f5102872282c1fa6 |
| serp3 | 0 | 0 | 0 | 0 (PASS) | c688178f49a98a60 | c1c31033594e6108 | 259ca2547914c7ce |
| serp4 | 0 | 0 | 0 | 0 (PASS) | 43f21db0ef507eb0 | c6c23d7583d84222 | 3018574b4dbc0fed |
| serp5 | 0 | 0 | 0 | 0 (PASS) | 197fac76ec1da0d3 | 63d0a29d33633fa4 | 1b5d8adeeb0c7df9 |
| siprog | 0 | 0 | 0 | 0 (PASS) | 984c4396aade27f5 | d68508ceeeff6ba5 | 6ec790c039156117 |
| skor1 | 0 | 0 | 0 | 0 (PASS) | b65f2eebc7aa01b2 | 2d5c26fa52b52e1e | aca1fc04054090e3 |
| skor2 | 0 | 0 | 0 | 0 (PASS) | bcf4e8a72a047faa | f60e63dd579b363e | 7c012b7d90c49c88 |
| slojka | 0 | 0 | 0 | 0 (PASS) | f16051768f3e9835 | ba43cea96b03f5f5 | 7c6cba644cb03b19 |
| sme | 0 | 0 | 0 | 0 (PASS) | 32dc9a4772b0b488 | 04fe0149b794a503 | 690a534f2614bb14 |
| smena1 | 0 | 0 | 0 | 0 (PASS) | 3c3ffaebe9157cc8 | c28c4cbc315b83bf | 9085cd2f747960a5 |
| smena2 | 0 | 0 | 0 | 0 (PASS) | 9b138a54943a780c | 30fc5ff46e95e8a3 | da2c9031a365c168 |
| smena3 | 0 | 0 | 0 | 0 (PASS) | bfe4ffdc14df9d72 | cf07c02e5a3c11a0 | 8ebe60ec2b2959b3 |
| sostav | 0 | 0 | 0 | 0 (PASS) | db7bd29bf559b1ee | b8aca5cabc71437c | 5d083b1e58aaee30 |
| spe66 | 0 | 0 | 0 | 0 (PASS) | d18dd20506c30aa4 | 8de4de47a3729859 | 606156991dd37b92 |
| spoe67 | 0 | 0 | 0 | 0 (PASS) | 24add49fb595512a | 0aa84a120ab68d79 | 70a3883891262af9 |
| stat1s | 0 | 0 | 0 | 0 (PASS) | 9a6bd602f982f3ce | faa5d4203b6fcacb | c5fe872006bedfca |
| stat2s | 0 | 0 | 0 | 0 (PASS) | 28bcd628af591b3c | 80a8ace4a7fd4f75 | 2e573e70d8df994f |
| svyaz | 0 | 0 | 0 | 0 (PASS) | 8c26937a7f8508ae | 2996a5493f88700d | ea449701c0267a7e |
| svyaz7 | 0 | 0 | 0 | 0 (PASS) | 7c120f9fc9e5573e | d1c80cc0336b3dc8 | bf51d0ad5f46e4e2 |
| term | 0 | 0 | 0 | 0 (PASS) | ee91b6df89d8b7f1 | 16d355106a21b583 | 0515c5ad4e284a3b |
| termas | 0 | 0 | 0 | 0 (PASS) | 61329e6426c66f31 | 1f1c56060f214a9b | 417ba923059fd2cf |
| trakh | 0 | 0 | 0 | 0 (PASS) | 4e6a9300fcfb50c2 | 5dd1e3f4e28c965e | aecf099cd3b50983 |
| trubka | 0 | 0 | 0 | 0 (PASS) | 914780d6bca2b55d | d9a78b170f3755c2 | 8090b09842e4214e |
| tupr | 0 | 0 | 0 | 0 (PASS) | 249cfb0aa70b7e48 | ee98a31746e4144c | 807c95e1f664c840 |
| uchet | 0 | 0 | 0 | 0 (PASS) | ff7cfd6349984e61 | 2789a91aec9a52d1 | 3ff9b5bd5407ca57 |
| ukachka | 0 | 0 | 0 | 0 (PASS) | 153afe5c1f2b957b | cfa04630aba4cc07 | 11bf02dafe4638d5 |
| upryach | 0 | 0 | 0 | 0 (PASS) | c0a87b70ee10be07 | 0790ab111bd3c5ad | 4872410fb3f3c178 |
| v1k | 0 | 0 | 0 | 0 (PASS) | 4357b8b4f8d0c653 | 8d94be0ba7ebf470 | 51028b961c6a7aae |
| v3v4 | 0 | 0 | 0 | 0 (PASS) | ec65a8d213229e7a | 457d8f4480cd374c | 2283b9d2ce08fa78 |
| v6v7 | 0 | 0 | 0 | 0 (PASS) | e8dae286e8649223 | d2700f28f326e6fa | 12a1585699e9f9b7 |
| vektor | 0 | 0 | 0 | 0 (PASS) | 08562c210784fe84 | f02a4da7daa21a45 | f243a1cd425f7e26 |
| visp | 0 | 0 | 0 | 0 (PASS) | 0ee86c10619b9e3e | c8249d091b912631 | 5ce2040f39650c75 |
| vydach1 | 0 | 0 | 0 | 0 (PASS) | 6711d405aaa9ff47 | 3cc8019afddb9496 | fe495e26cf6ecd2c |
| vydins | 0 | 0 | 0 | 0 (PASS) | 655c33e3eb1120e5 | 2ae69a20d31a81cb | e1787e5337426407 |
| vyzovd | 0 | 0 | 0 | 0 (PASS) | bc3a0ff19eef2cf6 | a3f0e1aefe78e6fd | d1ab23e96b5b5292 |
| vzu | 0 | 0 | 0 | 0 (PASS) | 2ceb6107368d4469 | d095ee0b1fdde468 | 8200ab64b9561157 |

Итого: 138 модулей, PASS 138, BLOCKED 0.


## 2. Преобразование

Переиспользован проверенный пилот `semantic/c_bridge/tupr/tupr_c.nano`:
скалярные extern-декларации с точными сигнатурами и C-shim. Генератор
`semantic/c_bridge/all/transform.py` применяет:

* `char_at` → `extern fn nl_str_byte(s: string, i: int) -> int`;
* `array<int>` состояние → `extern fn nl_state_get(kind, idx) -> int`,
  `nl_state_set/reset/push/length`;
* array-возвращающие ALU-хелперы → int-функции со скалярными result slots;
* `str_split`/`str_substring`/`str_index_of` → точные скалярные extern;
* инлайнинг `besm_sem.nano` для трёх модулей с импортом;
* корневые константы → литералы (иначе C-бэкенд превышал лимит 512 bindings).

Все shadow-блоки, функции и комментарии сохранены. Таблиц `W_XXXX`,
`emit_word` и etalon-fill нет.

## 3. Верификация

Строго последовательно, `ulimit -v 2000000`, `timeout 180`, без параллельных
`nanoc_c`:

1. `nanoc_c --target c --keep-c <mod>_c.nano -o <mod>_c.genc.c` exit 0.
2. `gcc -std=c11 -O2 nl_all_shim.c <mod>_c.genc.c -o <mod>_c_host` exit 0.
3. Запуск хоста exit 0; shadow-проверки входят в сгенерированный C.
4. State-лог нативного оригинала против C-деривата, `cmp` exit 0, SHA логов равны.

Данные: `semantic/c_bridge/all/verify_manifest.tsv` (138 строк), логи в
`semantic/c_bridge/all/<mod>/`.

## 4. BLOCKED

Пусто: все 138 модулей прошли exit 0 и state-equivalence.

## 5. Сценарий

`nanoc_c tests/semantic_c_all_scenario.nano -o ...` exit 0, запуск exit 0.
Сценарий вызывает `verify_all.py --check` через `std/process.run`, пишет логи
через `std/fs.append` и требует `RESULT: PASS 138`.
