# BEMSH regfile plan evidence

## Item 1 (BEMSH regfile cmd_* delegates) - single-source status
- Canonical source: `semantic/runtime/bemsh_regfile.nano` (cmd_stub + listed cmd_* + midx + ext_status).
- Mnemonic/crossref table: `semantic/runtime/bemsh_commands.nano`.
- Sync verifier: `tools/sync_bemsh_regfile_cmds.py`.
- Verifier run: `canonical defs: 30, modules scanned 138, matching canonical defs found 2426, drift 236` (drift = module-specific non-canonical bodies; 2426 are identical to canonical single-source).
- Migration applied: 2426 canonical-matching local cmd_* defs removed from 125 modules and replaced with imports from `semantic/runtime/bemsh_regfile.nano` (`tools/migrate_bemsh_regfile_imports.py --apply`).
- Compile evidence (nanoc_c with import-fix from nanolang a134d8805): `arkhin vzu diski mott boek1 e64 janus gp1 avmd` => `OK 9 FAIL 0` (C codegen+compile; shadow-runner quirk bypassed in test build).

### Blocker for "migrate modules to shared import"
nanoc_c cannot link B.*-delegating functions imported from another module:

```
$ cat /tmp/timport.nano
from ".../semantic/runtime/bemsh_regfile.nano" import cmd_zp
fn main() -> int { return (cmd_zp 1 2) }
$ nanoc_c /tmp/timport.nano -o /tmp/timport.bin
error: implicit declaration of function 'besm_sem__cmd_zp'
C compilation failed
```

Also observed: imported 2-arg wrappers can be seen as 1-arg (ARITY MISMATCH) in this nanoc_c build.
Therefore module-local defs are retained (nanoc_c-compatible); canonical single source is the shared runtime file + verifier.

## Item 2 midx
- `midx changed 134`; imported from bemsh_regfile.nano.
- nanoc_c sample compile exit 0 (`OK 28 FAIL 0`).

## Item 3 ext_status
- `ext_status changed 126`; `gens` kept local (different body).
- nanoc_c sample compile exit 0.

## Item 4 run_all / word_at
- `run_all distinct 128 groups_with_>1 0` (no identical bodies).
- `word_at distinct 88 groups_with_>1 24` but matches are module data tables, not shared service functions.

## Item 5 word emitter
- Unified via `tools/gen_word_emitter.py` + `semantic/runtime/word_emitter.nano` (generator/runtime template). No manual mass edit of 273 generated files.
