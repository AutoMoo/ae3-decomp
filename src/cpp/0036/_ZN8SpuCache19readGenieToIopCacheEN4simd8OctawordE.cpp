// SpuCache::readGenieToIopCache(simd::Octaword): if the cache has a destination (this->info->dest), builds the
// archive path D_00715098 + D_00715090 + name + D_007150A8 (GCC 3.2 COW std::string), opens it through the archive
// manager, looks up the entry named by the Octaword (a 32-byte name), copies its data into a fresh IOP-side buffer
// (func_0036EDAC), creates the SPU transfer singleton on first use and sends the buffer to this->info->dest, then
// frees the buffer and closes the archive.
#include "common.h"
typedef unsigned int size_t;

extern "C" u32 strlen(const char *) throw();
extern "C" void *memcpy(void *, const void *, u32) throw();

struct Alloc { Alloc() {} char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct String;
struct Iter;

extern "C" {
void func_00627128(String *s, const char *str, const Alloc *a) throw();
void func_00626FB0(String *s, const String *src) throw();
String *func_00627600(String *s, const char *str, u32 n) throw();
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_00626C68(String *s) throw();
void func_0024DA28(Iter *it) throw();
void func_0024DAC0(Iter *it) throw();
void *func_00252E1C(void) throw();
s32 func_00252C18(void *mgr) throw();
s32 func_00252B3C(void *mgr, const char *path, s32 n, s32 z) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, const char *pat) throw();
s32 func_00252B8C(void *mgr, const char *path) throw();
s32 func_0024DC84(Iter *it, const char *key) throw();
s32 func_0024DC9C(Iter *it, const char *key) throw();
void *func_0036EDAC(s32 size, const char *name, const char *tag) throw();
void func_0036EDE8(void *p) throw();
void *func_0041B800(size_t) throw();
extern char D_0072BFB4;
extern char D_00715090[];
extern char D_00715098[];
extern char D_007150A8[];
extern char D_007150B0[];
extern char D_00715058[];
extern s32 D_00697F10;
}

struct String {
    char *p;
    String(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, &a); }
    String(const String &s) { func_00626FB0(this, &s); }
    ~String()
    {
        Alloc a;
        func_00626D48((Rep *)p - 1, &a);
        func_00626C70(&a);
        func_00626C68(this);
    }
    const char *c_str() const { p[((Rep *)p - 1)->len] = D_0072BFB4; return p; }
    String &append(const char *s) { return *func_00627600(this, s, strlen(s)); }
} __attribute__((aligned(16)));

extern "C" String func_0049BF08(const String &a, const String &b) throw();
static inline String operator+(const String &a, const String &b) { return func_0049BF08(a, b); }
static inline String operator+(const String &a, const char *b)
{
    String s(a);
    s.append(b);
    return s;
}

struct Iter {
    s32 pad;
    Iter() { func_0024DA28(this); }
    ~Iter() { func_0024DAC0(this); }
};

struct SpuXfer {
    char pad[0x34];
    static void *operator new(size_t n) { return func_0041B800(n); }
    SpuXfer();
    void init();
    void send(void *buf, s32 dest, s32 size);
};

extern "C" {
void func_00361AD4(SpuXfer *x) throw();
void func_0035FE34(SpuXfer *x) throw();
s32 func_00360040(SpuXfer *x, void *buf, s32 dest, s32 size) throw();
extern SpuXfer *D_006B3EB0;
}
inline SpuXfer::SpuXfer() { func_00361AD4(this); }

namespace simd {
struct Octaword {
    u128 q[2];
};
}

struct CacheInfo { s32 pad[5]; s32 dest; };

struct SpuCache {
    CacheInfo *info;
    void readGenieToIopCache(simd::Octaword name);
};

void SpuCache::readGenieToIopCache(simd::Octaword name)
{
    if (info->dest == 0) {
        return;
    }
    String key((const char *)&name);
    Iter it;
    void *mgr = func_00252E1C();
    String base(D_00715098);
    String dir(base);
    dir.append(D_00715090);
    String path = dir + key + String(D_007150A8);
    func_00252B3C(mgr, path.c_str(), func_00252C18(mgr), 0);
    func_00252BC4(mgr, &it, base.c_str(), D_007150B0);
    s32 data = func_0024DC84(&it, key.c_str());
    s32 size = func_0024DC9C(&it, key.c_str());
    void *buf = func_0036EDAC(size, key.c_str(), D_00715058);
    memcpy(buf, (void *)data, size);
    if (D_006B3EB0 == 0) {
        D_006B3EB0 = new SpuXfer;
    }
    if (D_00697F10 == 0) {
        func_0035FE34(D_006B3EB0);
    }
    func_00360040(D_006B3EB0, buf, info->dest, size);
    func_0036EDE8(buf);
    func_00252B8C(mgr, path.c_str());
}
