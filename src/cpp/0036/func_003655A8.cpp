#include "common.h"

// Builds one object per entry of a list and registers it in a std::map<std::string, Obj *> (GCC 3.2 libstdc++
// COW std::string shapes): map[name] = new Obj(name, D_00697F4C + entry->off, func_00363284()).
// func_00627128 = string(const char *, const allocator &), func_00627718 = string::assign(const string &),
// func_00626D48 = _Rep::_M_dispose, func_00626C70 = ~allocator, func_00626C68 = ~_Alloc_hider,
// func_005B71DC = map::operator[], func_0041B800 = operator new. Placeholder names.
struct Alloc { Alloc() {} char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; char *refdata() { return (char *)(this + 1); } char *refcopy() { ref++; return refdata(); } };

extern "C" {
extern Rep D_00772900;
void func_00627128(void *s, const char *str, const Alloc *a) throw();
void *func_00627718(void *a, const void *b) throw();
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_00626C68(void *s) throw();
void *func_0041B800(u32 n) throw();
}

struct String {
    char *p;
    String(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, &a); }
    ~String() { Alloc a; func_00626D48((Rep *)p - 1, &a); func_00626C70(&a); func_00626C68(this); }
} __attribute__((aligned(16)));

struct MStr {
    char *p;
    MStr() { Alloc a; p = D_00772900.refcopy(); func_00626C70(&a); }
    MStr &operator=(const String &o) { func_00627718(this, &o); return *this; }
};

struct Entry { char name[0x20]; s32 off; };
struct Obj {
    MStr name;
    s32 f4;
    char *f8;
    s32 fC;
    bool f10;
    Obj(const String &n, char *p, s32 c) : f4(0), f8(p), fC(c), f10(false) { name = n; }
};
inline void *operator new(u32 n) { return func_0041B800(n); }

struct Map { s32 dummy; };
struct List;

extern "C" {
extern Map D_00744D28;
extern List D_00714968;
extern char *D_00697F4C;
Obj *&func_005B71DC(Map *m, const String &k) throw();
s32 func_001C01C8(void) throw();
List *func_00246F88(List *l, s32 v) throw();
s32 func_001C0148(List *l) throw();
Entry *func_001C0160(List *l, s32 i) throw();
s32 func_00363284(void) throw();
}

extern "C" void func_003655A8(void)
{
    s32 i;
    List *l = func_00246F88(&D_00714968, func_001C01C8());
    for (i = 0; i < func_001C0148(l);) {
        Entry *e = func_001C0160(l, i++);
        if (e) {
            func_005B71DC(&D_00744D28, String(e->name)) =
                new Obj(String(e->name), D_00697F4C + e->off, func_00363284());
        }
    }
}
