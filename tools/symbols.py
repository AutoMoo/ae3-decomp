"""Shared symbol lookup: a function or data name to its address in SCUS_975.01.

Names of the form func_XXXXXXXX, D_XXXXXXXX or jtbl_XXXXXXXX carry their address; every other name is looked up in
config/symbol_addrs.txt (lines like `name = 0x00123456; // comment`).
"""
import pathlib
import re

ROOT = pathlib.Path(__file__).resolve().parent.parent
ADDRESS_NAME = re.compile(r"^(?:func|D|jtbl)_([0-9A-F]+)$")
ENTRY = re.compile(r"^\s*([A-Za-z_]\w*)\s*=\s*(0x[0-9A-Fa-f]+)\s*;")

_names = None


def named_addresses():
    """{name: address} from config/symbol_addrs.txt."""
    global _names
    if _names is None:
        _names = {}
        path = ROOT / "config" / "symbol_addrs.txt"
        if path.exists():
            for line in path.read_text(encoding="utf-8").splitlines():
                m = ENTRY.match(line)
                if m:
                    _names[m.group(1)] = int(m.group(2), 16)
    return _names


def address_of(name):
    """Address of a symbol name, or None if it is not known."""
    m = ADDRESS_NAME.match(name)
    if m:
        return int(m.group(1), 16)
    return named_addresses().get(name)
