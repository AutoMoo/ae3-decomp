"""Writes C++ sources for the game's complete-object destructors that C cannot reproduce.

usage: python3 tools/cpp_dtors.py [--write]   (without --write: only lists what it would do)

A class's destructor that stores its vtable pointer and then calls the base class's destructor compiles, as C++,
to: lui/addiu of the vtable address + 8, `jal` to the base destructor with the store in its delay slot, then a normal
return. g++ never turns that call into a tail jump inside a destructor, so no C function gives the same code (C makes
it a `j`). For every unmatched function with exactly that shape this writes src/cpp/<XXXX>/<name>.cpp:

    struct B_0036C308 { virtual void key(); virtual ~B_0036C308(); };
    struct C_006A5C50 : B_0036C308 { virtual void key(); virtual ~C_006A5C50(); };
    C_006A5C50::~C_006A5C50() {}

Class names are placeholders made from the vtable address (C_) or, for a base class whose vtable is not known yet,
from its destructor's address (B_), like func_XXXXXXXX for functions. The `key()` declarations keep the vtable and
type info out of the object (g++ writes them where a class's first non-inline virtual function is defined). g++
emits the destructor twice (D2, the base-object destructor, and D1, the complete-object one, identical code) and the
deleting destructor D0; retail keeps one copy, so both D1 and D2 are given the retail address and D0 none (the
deleting destructors already match as C). The names go to config/cpp_symbols.txt, which only the comparison tools
read. Check the files with tools/check_one.sh or tools/build.sh as usual.
"""
import pathlib
import re
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
import shape_transfer as st  # noqa: E402
from symbols import address_of  # noqa: E402

ROOT = pathlib.Path(__file__).resolve().parent.parent
SHAPE = ("lui $t7, %hi(SYM)", "addiu $sp, $sp, -0x10", "addiu $t7, $t7, %lo(SYM)", "sd $ra, 0x0($sp)", "jal SYM",
         "sw $t7, 0x0($a0)", "ld $ra, 0x0($sp)", "jr $ra", "addiu $sp, $sp, 0x10")


def mangled(cls, kind):
    return f"_ZN{len(cls)}{cls}{kind}Ev"


def main():
    write = "--write" in sys.argv
    funcs = st.parse_asm()
    done = {address_of(n) for n in (ROOT / "build" / "matched.txt").read_text().split()}
    found = {}  # function name -> (vtable address, base destructor address)
    for name, insns in funcs.items():
        if len(insns) != len(SHAPE) or address_of(name) in done:
            continue
        norm = tuple(re.sub(r"%(hi|lo)\([A-Za-z_]\w*\)", r"%\1(SYM)", f"{op} {a}").replace(
            a.strip(), "SYM") if op == "jal" else re.sub(r"%(hi|lo)\([A-Za-z_]\w*\)", r"%\1(SYM)", f"{op} {a}")
            for _, op, a in insns)
        if norm != SHAPE:
            continue
        vt = re.search(r"%hi\(([A-Za-z_]\w*)\)", insns[0][2]).group(1)
        base = insns[4][2].strip()
        if address_of(vt) is None or address_of(base) is None:
            continue
        found[name] = (address_of(vt) - 8, address_of(base))
    by_vt = {}
    for n, (vt, base) in found.items():
        by_vt.setdefault(vt, []).append(n)
    # one copy: D1 and D2 at the same address; two copies (retail kept both): D2 first, then D1, as g++ emits them.
    # A destructor defined inline in a header is emitted in every file that uses it, so one vtable can have many
    # copies across the executable: each copy (a D2/D1 pair 0x24 bytes apart, or a single one) gets its own
    # placeholder class C_<vtable>_<address>, all pointing at the same vtable.
    clusters = []  # (vtable, class name, [names])
    for vt, names in by_vt.items():
        names.sort(key=address_of)
        if len(names) <= 2:
            clusters.append((vt, f"C_{vt:08X}", names))
            continue
        group = [names[0]]
        for n in names[1:]:
            if address_of(n) - address_of(group[-1]) == 0x24 and len(group) == 1:
                group.append(n)
            else:
                clusters.append((vt, f"C_{vt:08X}_{address_of(group[0]):08X}", group))
                group = [n]
        clusters.append((vt, f"C_{vt:08X}_{address_of(group[0]):08X}", group))
    by_dtor = {address_of(names[0]): c for vt, c, names in clusters}
    base_cls = lambda a: by_dtor.get(a, f"B_{a:08X}")
    symbols, files = {}, 0
    for vt, c, names in sorted(clusters, key=lambda x: address_of(x[2][0])):
        name = names[0]
        base = found[name][1]
        if any(found[n][1] != base for n in names):
            continue
        b = base_cls(base)
        copies = " and ".join(names)
        text = (f"// {copies}: destructor of the class whose vtable is at 0x{vt:08X}"
                f"{' (base-object and complete-object copies)' if len(names) == 2 else ''}\n"
                f"// (placeholder class names; see tools/cpp_dtors.py)\n"
                f"struct {b} {{ virtual void key(); virtual ~{b}(); }};\n"
                f"struct {c} : {b} {{ virtual void key(); virtual ~{c}(); }};\n"
                f"{c}::~{c}() {{}}\n")
        path = ROOT / "src" / "cpp" / f"{address_of(name) >> 16:04X}" / f"{name}.cpp"
        symbols[mangled(c, "D1")] = (address_of(names[-1]), "func")
        symbols[mangled(c, "D2")] = (address_of(names[0]), "func")
        symbols[f"_ZTV{len(c)}{c}"] = (vt, "data")
        if base not in by_dtor:
            symbols[mangled(b, "D2")] = (base, "func")
        if write:
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text, encoding="utf-8", newline="\n")
        files += 1
    if write:
        out = ROOT / "config" / "cpp_symbols.txt"
        old = out.read_text(encoding="utf-8") if out.exists() else (
            "// C++ names for the comparison tools only (splat reads symbol_addrs.txt alone).\n"
            "// Placeholder class names C_<vtable address> / B_<destructor address>: tools/cpp_dtors.py.\n")
        have = {m.group(1) for line in old.splitlines() for m in [st_entry(line)] if m}
        new = "".join(f"{n} = 0x{a:08X}; // type:{t}\n" for n, (a, t) in sorted(symbols.items(), key=lambda x: x[1][0])
                      if n not in have)
        out.write_text(old + new, encoding="utf-8", newline="\n")
    print(f"{files} destructor files{' written' if write else ' found'}, {len(symbols)} symbols")


def st_entry(line):
    return re.match(r"^\s*([A-Za-z_]\w*)\s*=", line)


if __name__ == "__main__":
    main()
