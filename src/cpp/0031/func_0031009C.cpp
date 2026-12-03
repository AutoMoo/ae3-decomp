typedef int v4si __attribute__((vector_size(16)));
typedef unsigned char u8;
typedef int s32;
static inline s32 Eq128(v4si a, v4si b)
{
    v4si t = __builtin_mips5900_pceqw(a, b);
    s32 r;
    __asm__("ppach %0,$0,%1\n\tnor %0,$0,%0\n\tsltiu %0,%0,1" : "=r"(r) : "r"(t));
    return r;
}

struct Obj {
    u8 pad[0x300];
    v4si q0;
    v4si q1;
    bool IsZero() { return Eq128(q0, (v4si)(__int128_t)0) && Eq128(q1, (v4si)(__int128_t)0); }
};

extern "C" void func_0027679C(void *, v4si *);

extern "C" void func_0031009C(u8 *self, u8 *a1)
{
    Obj *t6;
    *(u8 **)(self + 0x34) = a1;
    *(s32 *)(a1 + 4) = *(s32 *)(self + 0x14);
    t6 = *(Obj **)(self + 8);
    if (!t6->IsZero()) {
        func_0027679C(*(void **)(self + 0x14), &t6->q0);
    }
}
