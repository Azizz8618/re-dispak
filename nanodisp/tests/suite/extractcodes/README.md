# extractcodes: 139 тестов

X01-X38 (Э050-057, включая 16 непокрытых пар) и T062/T063/T064/T070-T077/T133
(Э062-077, Э50 '133'). Список — `../manifest.yaml`, дизайн — `../../../docs/TEST_SUITE.md`.

Источники: `rukava.be:2979-3210` (162 пары), `extract-codes.md/.json` (140/122/18),
`disp70.be:265-371`, `vzu.be`, `proces.be`, `ekgdr.be`, `trubka.be`, `svyaz7.be`,
`konfus.be`, `ek7.be`, `disp70.lst`.

Ключевые: Э050 0000-0002 сдвинуты (код SIN/COS/SQRT), Э054:0=arcsin,
Э53 +30₈, Э50133 `20₈..40₈`, Э256 не экстракод. expected_fail: low,
book-only, непокрытые пары, R1/R2 DEFERRED.
