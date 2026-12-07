// func_00522A34: return the first Name* in a vector<Name *> whose two 128-bit words equal key, or 0
// (a registry lookup; the caller at 0x0028FA9C passes a singleton holding the vector).
// The loop is written with the test at the bottom (goto into the test): the expanded order is then
// "test; return 0; return label" with the body before it, so if-conversion keeps the "return 0" block (it falls
// through into the return) and bb-reorder places it right after the test like retail. A for/while loop gets the
// start/finish loads hoisted by loop.c; a while(1) with the test on top puts "return 0" at the end.
#include "common.h"

typedef int v4si __attribute__((vector_size(16)));

static inline s32 Eq128(v4si a, v4si b)
{
    v4si t = __builtin_mips5900_pceqw(a, b);
    s32 r;
    __asm__("ppach %0,$0,%1\n\tnor %0,$0,%0\n\tsltiu %0,%0,1" : "=r"(r) : "r"(t));
    return r;
}

struct Name {
    v4si a, b;
    bool operator==(const Name &o) const { return Eq128(a, o.a) && Eq128(b, o.b); }
};

template <class _Tp>
struct vector {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    u32 size() const { return _M_finish - _M_start; }
    _Tp &operator[](u32 n) { return *(_M_start + n); }
};

extern "C" Name *func_00522A34(vector<Name *> *v, const Name &key)
{
    u32 i = 0;
    Name *p;
    goto test;
body:
    p = (*v)[i++];
    if (*p == key)
        return p;
test:
    if (i < v->size())
        goto body;
    return 0;
}
