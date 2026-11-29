# negative_controls: 12

R1 (`rpg_features/rpg_bare/rpg_deck/gp_irq/gp_star/gp_fig`) и R2 (`dudka`) —
DEFERRED. Отрицательные контроли: TRAP-2222-MISSING, TRAP-2052-MISSING,
TRAP-WARN-EXIT-0, TRAP-DKS-SOLO, TRAP-BAD-SHA.

Отрицательный контроль обязан дать ожидаемый отказ. DEFERRED — не PASS и не FAIL;
`--include-deferred` только по просьбе пользователя. Источники:
`run_simh_tests.py:53-55,187-188,228-232`, `TEST_RESULTS.md:23-27,33-42,109-115`.
