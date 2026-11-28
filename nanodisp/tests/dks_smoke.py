#!/usr/bin/env python3
"""Current DKS smoke gate: boot the real OSZAGR/dispak.ini and check listeners.

The old test_dks.sh/check_dks.sh scripts watch dead log files.  The current
configuration is dispak.ini: `set dks enabled` plus tty2..24 lines listening
on ports 4199..4223.  This script verifies that configuration directly.
"""

import os
import re
import socket
import subprocess
import sys
import time

BESM6 = "/home/azizz/Yandex.Disk/simh/BESM6"
BIN = "/home/azizz/Yandex.Disk/simh/BIN/besm6"
LOG = os.path.join(BESM6, "OSZAGR", "logs", "log.txt")
PORT = 4203


def main():
    with open(LOG, "w"):
        pass
    proc = subprocess.Popen([BIN, "dispak.ini"], cwd=os.path.join(BESM6, "OSZAGR"),
                            stdin=subprocess.DEVNULL,
                            stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    try:
        time.sleep(12)
        text = open(LOG, "r", encoding="utf-8", errors="replace").read()
        listeners = re.findall(r"Line \d+ Listening on port", text)
        print(f"listeners: {len(listeners)}")
        banner = ""
        try:
            with socket.create_connection(("127.0.0.1", PORT), timeout=5) as sock:
                sock.settimeout(5)
                banner = sock.recv(256).decode("utf-8", "replace")
        except OSError as exc:
            print(f"port {PORT}: {exc}")
        print("banner:", repr(banner[:120]))
        ok = len(listeners) >= 23
        print("DKS GATE PASS: port %d, listeners=%d" % (PORT, len(listeners)) if ok
              else "DKS GATE FAIL: listeners=%d" % len(listeners))
        return 0 if ok else 1
    finally:
        proc.terminate()
        try:
            proc.wait(timeout=5)
        except subprocess.TimeoutExpired:
            proc.kill()


if __name__ == "__main__":
    sys.exit(main())
