#include "common.h"

struct Name { u128 a, b; };

struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { int length; int capacity; int refcount; };
struct String {
    char *p;
    Rep *rep() const { return (Rep *)p - 1; }
    bool empty() const { return rep()->length == 0; }
} __attribute__((aligned(16)));

extern "C" {
void func_00627128(String *s, const char *str, Alloc *a);
void func_00626D48(Rep *r, Alloc *a);
void func_00626C70(Alloc *a);
void func_00626C68(String *s);
s32 func_00366C58(const Name &n);
s32 func_00366D68(Name n);
s32 func_003705AC(void);
s32 func_00366BF4(Name n);
s32 func_00361EF4(const String &s);
s32 func_00362368(const Name &n);
s32 func_0035B0A8(s32 a, Name n);
extern s32 D_00697D4C;
}

static inline void destroy(String *s, Alloc *a)
{
    func_00626D48(s->rep(), a);
    func_00626C70(a);
    func_00626C68(s);
}

extern "C" s32 func_00362178(const Name &n)
{
    if (func_00366C58(n) || func_00366D68(n)) {
        return func_003705AC();
    }
    func_00366BF4(n);
    String s;
    Alloc a;
    func_00627128(&s, (const char *)&n, &a);
    if (s.empty()) {
        destroy(&s, &a);
        return 0;
    }
    s32 r;
    if (func_00361EF4(s)) {
        r = func_00362368(n);
    } else {
        r = func_0035B0A8(D_00697D4C, n);
    }
    destroy(&s, &a);
    return r;
}
