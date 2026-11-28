"""Minimal pexpect-compatible shim backed by a real PTY.

Only the API used by `run-dudka.py` is implemented: spawn, expect, send,
sendline, logfile_read, TIMEOUT and EOF.  TIMEOUT and EOF are real exception
classes, because the runner catches them with `except (...)`.
"""

import codecs
import fcntl
import os
import pty
import re
import select
import subprocess
import termios
import time


class TIMEOUT(Exception):
    pass


class EOF(Exception):
    pass


class spawn:
    def __init__(self, command, args=(), cwd=None, encoding="utf-8",
                 timeout=30, dimensions=(24, 80), **kwargs):
        self.master, slave = pty.openpty()
        try:
            import fcntl
            import struct
            import termios
            fcntl.ioctl(slave, termios.TIOCSWINSZ,
                        struct.pack("HHHH", dimensions[0], dimensions[1], 0, 0))
        except Exception:
            pass
        def child_setup():
            # A real controlling terminal is required: SIMH sets VINTR=7 and
            # the PTY line discipline otherwise swallows the WRU byte.
            os.setsid()
            fcntl.ioctl(0, termios.TIOCSCTTY, 0)

        self.proc = subprocess.Popen([str(command)] + [str(a) for a in args],
                                     stdin=slave, stdout=slave, stderr=slave,
                                     cwd=cwd, close_fds=True,
                                     preexec_fn=child_setup)
        os.close(slave)
        self.encoding = encoding
        self._decoder = codecs.getincrementaldecoder(encoding)("replace")
        self.timeout = timeout
        self.logfile_read = None
        self.buffer = ""
        self.before = ""
        self.after = ""

    def _pump(self, timeout):
        ready, _, _ = select.select([self.master], [], [], timeout)
        if not ready:
            return None
        try:
            data = os.read(self.master, 8192)
        except OSError:
            return EOF
        if not data:
            return EOF
        text = self._decoder.decode(data)
        if self.logfile_read is not None:
            self.logfile_read.write(text)
            self.logfile_read.flush()
        return text

    def read_nonblocking(self, size=4096, timeout=0.2):
        data = self._pump(timeout)
        if data is None:
            raise TIMEOUT
        if data is EOF:
            raise EOF
        return data

    def expect(self, pattern, timeout=30):
        patterns = pattern if isinstance(pattern, (list, tuple)) else [pattern]
        deadline = time.monotonic() + timeout
        while time.monotonic() < deadline:
            data = self._pump(0.2)
            if data is EOF:
                if EOF in patterns:
                    self.before = self.buffer
                    self.after = ""
                    self.buffer = ""
                    return patterns.index(EOF)
                raise EOF
            if not data:
                continue
            self.buffer += data
            # pexpect picks the earliest match in the buffer, not the first
            # pattern in the list.
            best = None
            for idx, item in enumerate(patterns):
                if item in (TIMEOUT, EOF):
                    continue
                match = re.search(item, self.buffer)
                if match and (best is None or match.start() < best[2]):
                    best = (idx, match, match.start())
            if best is not None:
                idx, match, _ = best
                self.before = self.buffer[:match.start()]
                self.after = match.group(0)
                self.buffer = self.buffer[match.end():]
                return idx
        if TIMEOUT in patterns:
            self.before = self.buffer
            self.after = ""
            self.buffer = ""
            return patterns.index(TIMEOUT)
        raise TIMEOUT

    def send(self, text):
        os.write(self.master, text.encode(self.encoding))

    def sendline(self, text=""):
        self.send(text + "\n")

    def terminate(self, force=False):
        try:
            self.proc.terminate()
        except Exception:
            pass

    def close(self):
        self.terminate()
        try:
            os.close(self.master)
        except OSError:
            pass
