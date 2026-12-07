// func_001E96E8: opens "/static" ("bin") through the archive manager, reads the data and size of "common_txt"
// (key built as a COW std::string) and loads them as "monitor" (mode 2), then parses "monitor" into a temporary
// deque owner. The three callees whose results are unused must be void: a call returning a value resets the
// scheduler's dependence chain on v0 and moves `li a3,2` ahead of `move a1,v0`.
#include "common.h"

struct Iter;
struct Owner;
struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct String { char *p; } __attribute__((aligned(16)));

extern "C" {
void *func_00252E1C(void) throw();
void func_0024DA28(Iter *it) throw();
void func_0024DAC0(Iter *it) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, void *pat) throw();
s32 func_0024DC84(Iter *it, const char *key) throw();
s32 func_0024DC9C(Iter *it, const char *key) throw();
void func_001E825C(s32 a, s32 b, void *blk, s32 n) throw();
void func_001E1D84(Owner *o) throw();
void func_001E1CD8(Owner *o) throw();
void func_001E1E6C(Owner *o) throw();
void func_001E8884(void *blk, Owner *o) throw();
void func_00627128(String *s, const char *str, Alloc *a) throw();
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_00626C68(String *s) throw();
extern char D_0072BFB4;
extern char D_006DBC18[];
extern u8 D_006DBC10[];
extern char D_006DBC20[];
extern u8 D_006DBC30[];
}

struct Iter {
    s32 pad;
    Iter() { func_0024DA28(this); }
    ~Iter() { func_0024DAC0(this); }
};

struct Owner {
    void *d;
    Owner() { func_001E1D84(this); }
    ~Owner() { func_001E1E6C(this); }
};

static inline const char *c_str(String *s) { s->p[((Rep *)s->p - 1)->len] = D_0072BFB4; return s->p; }
static inline void destroy(String *s, Alloc *a)
{
    func_00626D48((Rep *)s->p - 1, a);
    func_00626C70(a);
    func_00626C68(s);
}

extern "C" void func_001E96E8(void)
{
    void *mgr = func_00252E1C();
    Iter it;
    func_00252BC4(mgr, &it, D_006DBC18, D_006DBC10);
    String s;
    Alloc a;
    func_00627128(&s, D_006DBC20, &a);
    s32 x = func_0024DC84(&it, c_str(&s));
    s32 y = func_0024DC9C(&it, c_str(&s));
    func_001E825C(x, y, D_006DBC30, 2);
    {
        Owner o;
        func_001E8884(D_006DBC30, &o);
        func_001E1CD8(&o);
    }
    destroy(&s, &a);
}
