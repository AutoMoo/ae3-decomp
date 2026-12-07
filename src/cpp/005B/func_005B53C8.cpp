// func_005B53C8: destructor of a class holding five COW std::strings (inline ~string: func_00626D48 =
// _Rep::_M_dispose, func_00626C70 = ~allocator, func_00626C68 = ~_Alloc_hider), an owned sub-object at 0x50
// (three out-of-line ~string = func_006271F8) and an owned object at 0x10. func_0041A3B0 = operator delete.
struct __attribute__((aligned(16))) Alloc {
    Alloc() throw() {}
    ~Alloc() throw();
};
struct Rep;
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(void *a) throw();
extern "C" void func_006271F8(void *s) throw();
extern "C" void func_0041A3B0(void *p) throw();
extern "C" void func_005B563C(void *p) throw();
extern "C" void func_001BC058(void *p) throw();
extern "C" void func_00402FF8(void *p) throw();
extern "C" void func_0036EDE8(void *p) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }
inline void operator delete(void *p) throw() { func_0041A3B0(p); }

struct Hider {
    char *p;
    ~Hider() { func_00626C68(this); }
};
struct Str {
    Hider h;
    Rep *rep() const { return (Rep *)(h.p - 12); }
    ~Str() { func_00626D48(rep(), Alloc()); }
};
struct OStr {
    char *p;
    ~OStr() { func_006271F8(this); }
};
struct Sub {
    OStr a, b, c;
    ~Sub() { func_005B563C(this); }
};
struct Other {
    ~Other() { func_001BC058(this); }
};

struct C_005B53C8 {
    Str s0;
    void *p4;
    Str s8;
    Str sC;
    Other *p10;
    int pad14;
    void *p18;
    unsigned char b1C;
    char pad1D[0x48 - 0x1D];
    Str s48;
    Str s4C;
    Sub *p50;
    ~C_005B53C8();
};

C_005B53C8::~C_005B53C8()
{
    if (p50) {
        delete p50;
        p50 = 0;
    }
    func_00402FF8(p4);
    if (b1C) {
        func_0036EDE8(p18);
        p18 = 0;
    }
    delete p10;
}
