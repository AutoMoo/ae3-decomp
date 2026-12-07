// Splits the name in buf (std::string) on spaces (func_001F28C4 -> std::vector<std::string>), looks the
// first word up in the map<string, T*> at +0x10 (falls back to the D_007138D8 entry when absent) and
// passes the entry to func_00358570 with the name. vector::at(0) range checks give the two
// __throw_out_of_range calls. GCC 3.2 libstdc++ shape, placeholder names.
#include "common.h"

extern "C" char D_007138B8[];
extern "C" char D_007138D8[];
extern "C" s32 func_004159F8(const char *) throw();

struct Alloc { Alloc() throw() {} char pad; } __attribute__((aligned(16)));
struct Rep;
struct Str;
extern "C" void func_00627128(Str *a, const char *s, const Alloc &al) throw();
extern "C" void func_00626FB0(Str *a, const Str *b) throw();
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(void *a) throw();

struct Rep { s32 len, cap, ref; void dispose(const Alloc &a) { func_00626D48(this, a); } };
struct Hider { char *p; ~Hider() { func_00626C68(this); } };
struct Str {
    Hider h;
    Str(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, a); }
    Str(const Str &o) { func_00626FB0(this, &o); }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    ~Str() { Alloc a; rep()->dispose(a); func_00626C70(&a); }
};

extern "C" void func_004C59CC(Str *a, Str *b, s32 c) throw();
extern "C" void func_004C5AFC(Str *a, s32 n) throw();

struct Vec {
    Str *start, *finish, *eos;
    unsigned int size() const { return finish - start; }
    void _M_range_check(unsigned int n) const { if (n >= size()) func_004159F8(D_007138B8); }
    Str &at(unsigned int n) { _M_range_check(n); return (*this)[n]; }
    Str &operator[](unsigned int n) { return start[n]; }
    ~Vec() { func_004C59CC(start, finish, 0); func_004C5AFC(start, eos - start); }
};

extern "C" Vec func_001F28C4(Str s, s32 c) throw();

struct Node;
struct Iter {
    Node *node;
    Iter() {}
    Iter(Node *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.node == b.node; }
inline bool operator!=(const Iter &a, const Iter &b) { return a.node != b.node; }

struct Map;
extern "C" Iter func_005B3CEC(Map *m, const Str &k) throw();
extern "C" void *&func_005B4B30(Map *m, const Str &k) throw();
struct Map {
    Node *header;
    u32 count;
    Iter find(const Str &k) { return func_005B3CEC(this, k); }
    Iter end() { return Iter(header); }
    void *&operator[](const Str &k) { return func_005B4B30(this, k); }
};

extern "C" void func_00358570(void *p, const Str &s) throw();

struct Obj {
    char pad[0x10];
    Map map;
    s32 pad18;
    char buf[1];
};

extern "C" void func_00358C18(Obj *self)
{
    Map &m = self->map;
    Str name(self->buf);
    Vec v = func_001F28C4(name, 0x20);
    if (m.find(v.at(0)) != m.end()) {
        func_00358570(m[v.at(0)], name);
    } else {
        void *p = m[Str(D_007138D8)];
        func_00358570(p, name);
    }
}
