#include "common.h"

/* Copy assignment (the implicit C++ operator=, inlined here) of a 0x140-byte polymorphic record: the vtable
 * pointer slots at 0x00/0x40/0x80/0xC0 and the 16 bytes at 0x100 are not copied; the three 0x40 sub-records are
 * copied with GCC's count-down-to--1 array loop. The tail fields sit directly in the outer class (an empty member
 * fills 0x100) so they are addressed from the parameters like retail. */
struct V { f32 x, y, z, w; } __attribute__((aligned(16)));

struct Base {
    virtual void f() throw();
    V a;
    V b;
    bool c;
    s32 d;
};

struct Elem : Base {
    void *e;
    u8 g0, g1, g2, g3;
};

struct Empty {};

struct Mid : Base {
    Elem arr[3];
};

struct Outer : Mid {
    Empty pad;
    V a2;
    V b2;
    bool c2;
    s32 d2;
    s32 e2;
};

extern "C" Outer *func_0049D1F0(Outer *dst, const Outer *src)
{
    *dst = *src;
    return dst;
}
