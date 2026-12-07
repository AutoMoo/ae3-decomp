// func_0050ADB0: look a name up in a std::vector of 16-byte entries { std::string name; ...; s32 value at +0xC }:
// builds a COW std::string from the C string and returns the value of the first entry whose name compares equal,
// 0 if none (placeholder names). func_00627128 = basic_string(const char *, const allocator &),
// func_00627E60 = string::compare, func_00627FC0 = _Rep::_M_destroy, func_00626C70 = ~allocator,
// func_0049C148 = ~_Alloc_hider. The string's destructor is written out at each return.
#include "common.h"

struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct Str { char *p; } __attribute__((aligned(16)));
extern "C" {
void func_00627128(Str *s, const char *str, Alloc *a);
s32 func_00627E60(const Str *s, const Str *o);
void func_00627FC0(Rep *r, Alloc *a);
void func_00626C70(Alloc *a);
void func_0049C148(Str *s);
}

static inline s32 exchange_and_add(s32 *p, s32 v) { s32 r = *p; *p += v; return r; }

static inline void destroy(Str *s, Alloc *a)
{
    Rep *r = (Rep *)s->p - 1;
    if (exchange_and_add(&r->ref, -1) <= 0) func_00627FC0(r, a);
    func_00626C70(a);
    func_0049C148(s);
}

struct Entry {
    Str name;
};

struct Vec {
    Entry *begin;
    Entry *end;
};

extern "C" s32 func_0050ADB0(Vec *v, const char *name)
{
    Str s;
    Alloc a;
    Entry *e;
    s32 r;
    func_00627128(&s, name, &a);
    e = v->begin;
    for (;; e++) {
        if (e == v->end) {
            destroy(&s, &a);
            return 0;
        }
        if (func_00627E60(&e->name, &s) == 0) {
            r = *(s32 *)((u8 *)e + 0xC);
            destroy(&s, &a);
            return r;
        }
    }
}
