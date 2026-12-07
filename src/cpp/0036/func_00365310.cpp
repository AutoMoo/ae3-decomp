// func_00365310: for each of the 33 names in D_00698030, map[std::string(name)] = new Entry(std::string(name),
// D_00697F4C, func_00363278()). GCC 3.2 libstdc++ COW string shapes.
#include "common.h"

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); char pad; } __attribute__((aligned(16)));
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }
struct CAlloc { CAlloc() throw() {} char pad; } __attribute__((aligned(16)));

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
extern "C" Rep D_00772900;

struct Hider {
    char *p;
    Hider() {}
    Hider(char *d, const Alloc &) : p(d) {}
    ~Hider() throw();
};
extern "C" void func_00626C68(Hider *h) throw();
inline Hider::~Hider() throw() { func_00626C68(this); }

struct Str;
extern "C" void func_00627128(Str *s, const char *str, const CAlloc &a) throw();
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
struct Str {
    Hider h;
    Str(const char *s, const CAlloc &a = CAlloc()) { func_00627128(this, s, a); }
    ~Str() throw() { func_00626D48((Rep *)h.p - 1, Alloc()); }
} __attribute__((aligned(16)));

struct EStr;
extern "C" EStr *func_00627718(EStr *a, const Str &b) throw();
struct EStr {
    Hider h;
    EStr() : h(D_00772900.refcopy(), Alloc()) {}
    EStr &operator=(const Str &o) { func_00627718(this, o); return *this; }
};

struct Entry {
    EStr name;
    s32 f4;
    s32 f8;
    s32 fC;
    bool f10;
    Entry(const Str &n, s32 a, s32 b) : name(), f4(0), f8(a), fC(b), f10(false) { name = n; }
};

struct Map { s32 dummy; };
extern "C" Entry *&func_005B71DC(Map *m, const Str &k) throw();
extern "C" void *func_0041B800(u32 n) throw();
inline void *operator new(unsigned int n) { return func_0041B800(n); }

extern "C" const char *D_00698030[];
extern "C" Map D_00744D18;
extern "C" s32 D_00697F4C;
extern "C" s32 func_00363278(void) throw();

extern "C" void func_00365310(void)
{
    s32 i;
    for (i = 0; i < 33; i++) {
        func_005B71DC(&D_00744D18, Str(D_00698030[i])) = new Entry(Str(D_00698030[i]), D_00697F4C, func_00363278());
    }
}
