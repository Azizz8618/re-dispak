# Functional model (A->B->C)

Target: functional decomposition of DISPАК (Tyurin structural blocks mapped to
functional domains) implemented as NanoLang semantic modules.

Stages:
- A: domain skeletons + contracts + source-module mapping (this dir).
- B: adapters/bindings to existing semantic modules (`../*/` and algo/full_modules).
- C: behavior-level implementation (no 1:1 BEMSH), verified by tests.

Evidence/refs:
- `docs/tyurin_structure_map.md` (A1)
- `docs/module_inventory.md` (A2)
- `docs/a3_mixing_points.md`
- `docs/a3_module_domain_matrix.md`
- `/home/azizz/Yandex.Disk/dispak` (user-level OS interface reference)

Rule: `.be` sources are reference-only; no copying/transliteration as implementation.
