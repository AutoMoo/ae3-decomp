"""Reads the captures written by reape3's PS2X_FNCHECK recorder.

A capture folder holds pages.bin + pages.idx (a content-addressed store of 4 KB blocks, "hash offset" per line) and
captures/<FUNC>_<session>_<n>.json. Each JSON has the entry context, a page list (32 block hashes; each block is 256
raw 16-byte page hashes, together the 8192 pages of the 32 MB RAM at entry), the outbound calls/jumps the function
made (context at the call, context after the callee returned, bytes the callee changed) and the final context and
the bytes changed relative to the entry."""
import json
import mmap
import pathlib

PAGE = 4096
RAM = 32 * 1024 * 1024


class Store:
    def __init__(self, folder):
        self.folder = pathlib.Path(folder)
        self.index = {}
        for line in (self.folder / "pages.idx").read_text().split("\n"):
            parts = line.split()
            if len(parts) == 2:
                self.index[parts[0]] = int(parts[1], 16)
        self._file = open(self.folder / "pages.bin", "rb")
        self._map = mmap.mmap(self._file.fileno(), 0, access=mmap.ACCESS_READ)

    def block(self, h):
        off = self.index[h]
        return self._map[off:off + PAGE]

    def ram(self, pagelist):
        """The 32 MB RAM image of a capture's entry, as a bytearray."""
        out = bytearray(RAM)
        page = 0
        for bh in pagelist:
            blk = self.block(bh)
            for k in range(PAGE // 16):
                h = blk[k * 16:(k + 1) * 16].hex()
                out[page * PAGE:(page + 1) * PAGE] = self.block(h)
                page += 1
        return out

    def captures(self, fn=None):
        files = sorted((self.folder / "captures").glob("*.json"))
        if fn is not None:
            files = [f for f in files if f.name.startswith("%08X_" % fn)]
        return files


def load(path):
    return json.loads(pathlib.Path(path).read_text())


def apply_delta(mem, delta, translate=None):
    """Writes a recorded delta ([address, hex] ranges) into a bytearray RAM image."""
    for addr, hx in delta:
        data = bytes.fromhex(hx)
        if translate is not None:
            for a, chunk in translate(addr, data):
                mem[a:a + len(chunk)] = chunk
        else:
            mem[addr:addr + len(data)] = data
