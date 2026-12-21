#!/usr/bin/env bash
# SAFE DRAFT SKELETON — T4 differential harness (DISPАК .be -> Nano/C)
# Location: .localdocs/t4_harness_skeleton.sh (draft; NOT in nanodisp/tools)
#
# Safety guarantees:
# - default mode is DRY-RUN (prints planned commands, executes nothing destructive)
# - does NOT run nanodisp/tools/run_func_model_tests.sh (full runner forbidden here)
# - does NOT modify repo source files, .be files, or git index
# - does NOT delete user data (no rm -rf; only mkdir -p and new artifact files)
# - writes evidence only under .localdocs/evidence/ (or --evidence-root)
#
# This is a skeleton for per-point differential capture/diff. It is NOT proof.

set -euo pipefail

usage() {
  cat <<'USAGE'
Usage:
  t4_harness_skeleton.sh --module MODULE --point-id POINT_ID --be FILE --range Lx-Ly \
    --case case.json [options]

Required:
  --module MODULE           e.g. disp70
  --point-id ID             canonical point id (also used as case id)
  --be FILE                 source .be (read-only), e.g. disp70.be
  --range Lx-Ly             .be range, e.g. L3237-L3329
  --case FILE               case manifest JSON (see .localdocs/t4_differential_harness_spec.md)

Options:
  --evidence-root DIR       default: .localdocs/evidence
  --nanoc PATH              nanoc_c path (default: /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c)
  --model-test FILE         standalone Nano behavior test (single test file)
  --model-bin-out DIR       where to place compiled single test binary (default: /tmp/.private/azizz/opencode/t4)
  --reference-ini FILE      SIMH ini to copy/use for reference run (OSZAGR ini recommended)
  --reference-input FILE    input .b6/punchcard text for scenario
  --simh-bin PATH           default: /home/azizz/Yandex.Disk/simh/BIN/besm6
  --workdir DIR             SIMH CWD (default: /home/azizz/Yandex.Disk/simh/BESM6/OSZAGR)
  --run-model               actually compile/run the single selected model test (NO full runner)
  --run-reference           actually run SIMH reference command (operator-supervised; see notes)
  --apply                   allow writing evidence files (mkdir/cp/cat). Without it, dry-run only.
  --help

Notes:
  - DRY-RUN is default. Nothing is executed unless --run-model/--run-reference is set.
  - --run-reference is intentionally minimal: it prints/can run a SIMH command but does NOT
    automate interactive OS console steps; capture boundaries are point-specific.
  - Full func model runner is forbidden by this script.
USAGE
}

die() { echo "ERROR: $*" >&2; exit 2; }
log() { echo "== $*" >&2; }
run_cmd() {
  # run_cmd <label> <cmd...>
  local label="$1"; shift
  if [[ "$DRY_RUN" == "1" ]]; then
    printf '[dry-run] %s:' "$label" >&2
    printf ' %q' "$@" >&2
    printf '\n' >&2
    return 0
  fi
  log "RUN $label"
  "$@"
}

DRY_RUN=1
RUN_MODEL=0
RUN_REFERENCE=0
EVIDENCE_ROOT=".localdocs/evidence"
NANOC="/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c"
SIMH_BIN="/home/azizz/Yandex.Disk/simh/BIN/besm6"
WORKDIR="/home/azizz/Yandex.Disk/simh/BESM6/OSZAGR"
MODEL_BIN_OUT="/tmp/.private/azizz/opencode/t4"
MODULE="" POINT_ID="" BE_FILE="" RANGE="" CASE_FILE=""
MODEL_TEST="" REF_INI="" REF_INPUT=""

while [[ $# -gt 0 ]]; do
  case "$1" in
    --module) MODULE="$2"; shift 2;;
    --point-id) POINT_ID="$2"; shift 2;;
    --be) BE_FILE="$2"; shift 2;;
    --range) RANGE="$2"; shift 2;;
    --case) CASE_FILE="$2"; shift 2;;
    --evidence-root) EVIDENCE_ROOT="$2"; shift 2;;
    --nanoc) NANOC="$2"; shift 2;;
    --model-test) MODEL_TEST="$2"; shift 2;;
    --model-bin-out) MODEL_BIN_OUT="$2"; shift 2;;
    --reference-ini) REF_INI="$2"; shift 2;;
    --reference-input) REF_INPUT="$2"; shift 2;;
    --simh-bin) SIMH_BIN="$2"; shift 2;;
    --workdir) WORKDIR="$2"; shift 2;;
    --run-model) RUN_MODEL=1; shift;;
    --run-reference) RUN_REFERENCE=1; shift;;
    --apply) DRY_RUN=0; shift;;
    --help|-h) usage; exit 0;;
    *) die "unknown arg: $1";;
  esac
done

[[ -n "$MODULE" && -n "$POINT_ID" && -n "$BE_FILE" && -n "$RANGE" && -n "$CASE_FILE" ]] || { usage; die "missing required args"; }
[[ "$RANGE" =~ ^L[0-9]+-L[0-9]+$ ]] || die "--range must look like Lx-Ly"

# Safety: refuse obvious full-runner invocation.
if [[ "${MODEL_TEST:-}" == *run_func_model_tests.sh* ]]; then
  die "refusing to run full func model runner"
fi

# Filesystem-safe point dir; canonical point_id remains in JSON/meta.
SAFE_POINT_ID="${POINT_ID//::/__}"
SAFE_POINT_ID="${SAFE_POINT_ID//[^A-Za-z0-9._-]/_}"
CASE_DIR="$EVIDENCE_ROOT/$MODULE/$SAFE_POINT_ID"
REF_DIR="$CASE_DIR/reference"
MODEL_DIR="$CASE_DIR/model"
DIFF_DIR="$CASE_DIR/diff"

log "T4 differential skeleton (safe draft)"
log "module=$MODULE point_id=$POINT_ID range=$RANGE be=$BE_FILE"
log "case=$CASE_FILE evidence_dir=$CASE_DIR dry_run=$DRY_RUN run_model=$RUN_MODEL run_reference=$RUN_REFERENCE"

# Preflight (read-only checks)
for f in "$CASE_FILE" "$BE_FILE"; do
  [[ -f "$f" ]] || die "missing file: $f"
done
if [[ -n "$MODEL_TEST" ]]; then [[ -f "$MODEL_TEST" ]] || die "missing model test: $MODEL_TEST"; fi
if [[ -n "$REF_INI" ]]; then [[ -f "$REF_INI" ]] || die "missing reference ini: $REF_INI"; fi
if [[ -n "$REF_INPUT" ]]; then [[ -f "$REF_INPUT" ]] || die "missing reference input: $REF_INPUT"; fi

# Evidence layout (additive only)
run_cmd mkdir mkdir -p "$REF_DIR" "$MODEL_DIR" "$DIFF_DIR" "$MODEL_BIN_OUT"

# Metadata capture (new files only; no git index changes)
META="$CASE_DIR/meta.json"
if [[ "$DRY_RUN" == "1" ]]; then
  log "[dry-run] would write $META (git head, tool paths, UTC time, host)"
else
  {
    echo '{'
    echo "  \"point_id\": \"$(printf '%s' "$POINT_ID" | sed 's/"/\\"/g')\","
    echo "  \"module\": \"$(printf '%s' "$MODULE" | sed 's/"/\\"/g')\","
    echo "  \"be\": \"$(printf '%s' "$BE_FILE" | sed 's/"/\\"/g')\","
    echo "  \"range\": \"$(printf '%s' "$RANGE" | sed 's/"/\\"/g')\","
    echo "  \"utc\": \"$(date -u +%Y-%m-%dT%H:%M:%SZ)\","
    echo "  \"host\": \"$(hostname 2>/dev/null || echo unknown)\","
    echo "  \"git_head\": \"$(git rev-parse HEAD 2>/dev/null || echo unknown)\","
    echo "  \"nanoc\": \"$(printf '%s' "$NANOC" | sed 's/"/\\"/g')\","
    echo "  \"simh_bin\": \"$(printf '%s' "$SIMH_BIN" | sed 's/"/\\"/g')\""
    echo '}'
  } > "$META.tmp"
  mv -n "$META.tmp" "$META" 2>/dev/null || { echo "WARN: meta exists, not overwriting: $META" >&2; rm -f "$META.tmp"; }
fi

# Copy case manifest into evidence (additive; never overwrite)
if [[ "$DRY_RUN" == "1" ]]; then
  log "[dry-run] would copy case manifest to $CASE_DIR/case.json (if absent)"
else
  if [[ ! -e "$CASE_DIR/case.json" ]]; then
    cp -n "$CASE_FILE" "$CASE_DIR/case.json"
  else
    log "case.json exists, not overwriting"
  fi
fi

# -------------------------
# MODEL SIDE (single test)
# -------------------------
if [[ -n "$MODEL_TEST" ]]; then
  MODEL_BIN="$MODEL_BIN_OUT/${MODULE}_${SAFE_POINT_ID}.bin"
  log "Model flow: compile+run SINGLE standalone test (NOT full runner)"
  run_cmd nanoc-compile "$NANOC" "$MODEL_TEST" -o "$MODEL_BIN"
  if [[ "$RUN_MODEL" == "1" ]]; then
    if [[ "$DRY_RUN" == "1" ]]; then
      log "[dry-run] would run $MODEL_BIN and capture stdout/stderr/exit_code"
    else
      set +e
      "$MODEL_BIN" >"$MODEL_DIR/stdout.txt" 2>"$MODEL_DIR/stderr.txt"
      echo "$?" > "$MODEL_DIR/exit_code.txt"
      set -e
      log "model artifacts: $MODEL_DIR/stdout.txt $MODEL_DIR/stderr.txt $MODEL_DIR/exit_code.txt"
    fi
  else
    log "model run skipped (pass --run-model to execute single test binary)"
  fi
else
  log "No --model-test provided; model side is BLOCKED/INCONCLUSIVE until selected."
fi

# -------------------------
# REFERENCE SIDE (SIMH/DISPAK)
# -------------------------
log "Reference flow (manual/operator-supervised, point-specific)"
log "Expected manual sequence (per AGENTS): wait CM1П, detach vu0, attach input, d 6 1; d 5 10; set cpu req; go; wait КОНЕЦ ЗАДАЧИ/markers"
log "Capture console/printer/trace raw artifacts into $REF_DIR"

if [[ -n "$REF_INI" ]]; then
  run_cmd copy-ini cp -n "$REF_INI" "$REF_DIR/$(basename "$REF_INI").copy"
fi
if [[ -n "$REF_INPUT" ]]; then
  run_cmd copy-input cp -n "$REF_INPUT" "$REF_DIR/$(basename "$REF_INPUT").copy"
fi

# SIMH execution is intentionally not fully automated; this command is a starting point.
# Do NOT use tee (per AGENTS tmux warning) when launching interactively; capture via logs/ini.
SIMH_CMD=( "$SIMH_BIN" "$(basename "${REF_INI:-dispak.ini}")" )
if [[ "$RUN_REFERENCE" == "1" ]]; then
  if [[ -z "$REF_INI" ]]; then
    die "--run-reference requires --reference-ini"
  fi
  log "About to run SIMH reference (interactive/long-running possible). CWD=$WORKDIR"
  log "SAFETY: no disk/image deletion; no repo edits; ensure ini logs go to evidence/scratch paths."
  if [[ "$DRY_RUN" == "1" ]]; then
    printf '[dry-run] reference-cmd:' >&2; printf ' %q' "${SIMH_CMD[@]}" >&2; printf '\n' >&2
    log "[dry-run] would run in CWD=$WORKDIR (operator supervises, captures logs)"
  else
    log "NOT auto-running SIMH in this skeleton to avoid uncontrolled interactive session."
    log "Run manually in controlled terminal/tmux (no tee):"
    printf '  (cd %q && ' "$WORKDIR"; printf '%q ' "${SIMH_CMD[@]}"; printf ')\n'
    log "Then place raw logs into $REF_DIR and create reference.normalized.json"
  fi
else
  log "reference run skipped (pass --run-reference for command guidance)"
fi

# -------------------------
# NORMALIZE + DIFF (skeleton)
# -------------------------
log "Normalization/diff flow (skeleton; project-specific extractor TBD)"
log "Create: $REF_DIR/reference.normalized.json and $MODEL_DIR/model.normalized.json"
log "Then diff normalized observables declared in case.json"

if [[ "$DRY_RUN" == "1" ]]; then
  log "[dry-run] would run: diff -u reference.normalized.json model.normalized.json > $DIFF_DIR/normalized.diff"
else
  # Only diff if both normalized files already exist; never fabricate them.
  if [[ -f "$REF_DIR/reference.normalized.json" && -f "$MODEL_DIR/model.normalized.json" ]]; then
    set +e
    diff -u "$REF_DIR/reference.normalized.json" "$MODEL_DIR/model.normalized.json" > "$DIFF_DIR/normalized.diff"
    DC=$?
    set -e
    echo "diff_exit_code=$DC" > "$DIFF_DIR/diff_exit_code.txt"
    if [[ "$DC" -eq 0 ]]; then
      echo "PASS (normalized diff empty) — T4 case-level only; see spec for full proven criteria" > "$DIFF_DIR/summary.md"
    else
      echo "FAIL (normalized diff non-empty) — point cannot be proven" > "$DIFF_DIR/summary.md"
    fi
    log "diff written: $DIFF_DIR/normalized.diff (exit=$DC)"
  else
    log "normalized files missing; skipping diff (INCONCLUSIVE until both sides normalized)"
  fi
fi

log "Done. No full runner executed. No repo files modified. No data deleted."
