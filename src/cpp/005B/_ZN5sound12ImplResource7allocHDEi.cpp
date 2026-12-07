// void sound::ImplResource::allocHD(int): loads "/sound/se/<name>.hd" through the file manager, finds the entry
// <name> in the "hd" archive of "/sound/se", copies it into the resource's buffer (allocated on first use, tagged
// "SoundResource:<name>") and keeps the handle func_00402E38 returns for it.
// Notes: c_str() stores the terminator through a char_traits::assign-style reference helper, which makes
// D_0072BFB4 addressable (alias set 0, as with libstdc++'s _Rep::_S_terminal) and gives the sched2 order after the
// hd store. The allocator default argument of the "SoundResource:" string has an empty inline destructor (Alloc2,
// a base of Alloc so the temporary shares Alloc's stack slot), so retail never calls func_00626C70 for it.
#include "common.h"

typedef unsigned int size_t;
extern "C" size_t strlen(const char *) throw();
extern "C" void *memcpy(void *, const void *, size_t) throw();

struct Alloc2 { Alloc2() throw() {} ~Alloc2() throw() {} } __attribute__((aligned(16)));
struct Alloc : Alloc2 { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); } __attribute__((aligned(16)));
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
struct String;
struct TStr;
extern "C" {
extern Rep D_00772900;
extern char D_0072BFB4;
extern char D_00713CA8[];
extern char D_00713CC0[];
extern char D_00713CF0[];
extern char D_00713CF8[];
extern char D_00713D00[];
extern char D_00713D28[];
void func_00627128(TStr *s, const char *p, const Alloc &a) throw();
void func_006271F8(TStr *s) throw();
String *func_00627248(String *s, const char *p, size_t n) throw();
String *func_00627718(String *s, const TStr &o) throw();
void func_00626D48(Rep *r, const Alloc &a) throw();
}
inline void char_assign(char &a, const char &b) { a = b; }
struct Hider {
    char *p;
    Hider(char *d, const Alloc &) : p(d) {}
    ~Hider() throw();
};
extern "C" void func_00626C68(Hider *h) throw();
inline Hider::~Hider() throw() { func_00626C68(this); }

struct String {
    Hider h;
    String() : h(D_00772900.refcopy(), Alloc()) {}
    ~String() { func_00626D48(rep(), get_allocator()); }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    size_t size() const { return rep()->len; }
    const char *c_str() const { size_t n = size(); char_assign(h.p[n], D_0072BFB4); return h.p; }
    String &operator=(const char *s) { func_00627248(this, s, strlen(s)); return *this; }
    String &operator=(const TStr &o) { func_00627718(this, o); return *this; }
    const TStr &str() const { return *(const TStr *)this; }
} __attribute__((aligned(16)));

// Temporaries: destroyed by the out-of-line std::string destructor.
struct TStr {
    char *p;
    TStr(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, a); }
    ~TStr() { func_006271F8(this); }
    Rep *rep() const { return &((Rep *)p)[-1]; }
    const char *c_str() const { size_t n = rep()->len; char_assign(p[n], D_0072BFB4); return p; }
} __attribute__((aligned(16)));
struct TStr2 : TStr {
    TStr2(const char *s, const Alloc2 &a = Alloc2()) : TStr(s, *(const Alloc *)&a) {}
};
// operator+(const string &, const char *) and operator+(const string &, const string &)
extern "C" TStr func_005B5F38(const TStr &a, const char *b) throw();
extern "C" TStr func_0049BF08(const TStr &a, const TStr &b) throw();

// std::string member of the resource (no alignment of its own).
struct NameStr {
    char *p;
    const char *c_str() const { size_t n = ((Rep *)p)[-1].len; char_assign(p[n], D_0072BFB4); return p; }
    const TStr &str() const { return *(const TStr *)this; }
};

struct Iter {
    s128 q;
    Iter();
    ~Iter();
};
extern "C" void func_0024DA28(Iter *it) throw();
extern "C" void func_0024DAC0(Iter *it) throw();
inline Iter::Iter() { func_0024DA28(this); }
inline Iter::~Iter() { func_0024DAC0(this); }

struct FileMgr;
extern "C" {
FileMgr *func_00252E1C(void) throw();
s32 func_00252B54(FileMgr *m, const char *path) throw();
s32 func_00252C18(FileMgr *m) throw();
s32 func_00252B3C(FileMgr *m, const char *path, s32 buf, s32 flag) throw();
s32 func_00252BC4(FileMgr *m, Iter *it, const char *dir, const char *ext) throw();
s32 func_00252B8C(FileMgr *m, const char *path) throw();
void *func_0024DC84(Iter *it, const char *name) throw();
s32 func_0024DC9C(Iter *it, const char *name) throw();
void *func_0036EDAC(s32 size, const char *tag, const char *func) throw();
s32 func_00402E38(void *hd) throw();
}

namespace sound {
struct ImplResource {
    NameStr name;
    s32 hd;
    s32 pad8[4];
    void *buf;
    u8 owned;
    void allocHD(int);
};
}

void sound::ImplResource::allocHD(int)
{
    FileMgr *m = func_00252E1C();
    Iter it;
    String path;
    String dir;
    dir = D_00713CA8;
    {
        TStr base = func_005B5F38(dir.str(), D_00713CF0);
        path = func_0049BF08(func_0049BF08(base, name.str()), TStr(D_00713CF8));
    }
    if (func_00252B54(m, path.c_str())) {
        func_00252B3C(m, path.c_str(), func_00252C18(m), 0);
        func_00252BC4(m, &it, dir.c_str(), D_00713CC0);
        void *data = func_0024DC84(&it, name.c_str());
        s32 size = func_0024DC9C(&it, name.c_str());
        if (buf == 0) {
            buf = func_0036EDAC(size, func_0049BF08(TStr2(D_00713D28), name.str()).c_str(), D_00713D00);
            owned = 1;
        }
        memcpy(buf, data, size);
        hd = func_00402E38(buf);
        func_00252B8C(m, path.c_str());
    }
}
