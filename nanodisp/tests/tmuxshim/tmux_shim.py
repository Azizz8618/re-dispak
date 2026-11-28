"""Local tmux shim for the SIMH runners.

The runners import `tmux_shim` unconditionally, but the upstream shim needs
`pexpect`, which is not installed.  This module uses the real tmux binary
already present in the system and additionally records every `capture-pane`
result into $TMUX_CAPTURE_LOG so the harness can verify terminal markers
(В0/B0) that the scripts only see in the tmux pane.
"""

import os
import subprocess


def tmux(env, *args, check=True):
    proc = subprocess.run(["tmux", *args], env=env, capture_output=True,
                          text=True, errors="replace")
    if check and proc.returncode != 0:
        raise RuntimeError(f"tmux {args} failed: {proc.stderr.strip()}")
    if args and args[0] == "capture-pane":
        log_path = (env or os.environ).get("TMUX_CAPTURE_LOG")
        if log_path:
            with open(log_path, "a", encoding="utf-8", errors="replace") as out:
                out.write(proc.stdout)
                out.write("\n")
    return proc.stdout
