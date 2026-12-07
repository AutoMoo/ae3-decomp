// Looks up name n under "sehandler" (func_0037C0D8 / func_0037BDC8); if the result is not the zero name, sends it
// with n to func_001E0D74 and plays it via func_0028FA34(0, r, 1.0f, v / 127.0f) (likely a pad-vibration/SE event).
#include "common.h"

typedef int v4si __attribute__((vector_size(16)));

static inline bool Eq128(v4si a, v4si b)
{
    v4si t = __builtin_mips5900_pceqw(a, b);
    s32 r;
    __asm__("ppach %0,$0,%1\n\tnor %0,$0,%0\n\tsltiu %0,%0,1" : "=r"(r) : "r"(t));
    return r;
}

struct Name {
    v4si a, b;
    bool IsZero() const { return Eq128(a, (v4si)(__int128_t)0) && Eq128(b, (v4si)(__int128_t)0); }
};

extern "C" {
extern char D_00713A80[];
extern char D_00713A90[];
extern char D_00713A98[];
extern s32 D_00697F90;
s32 func_0037C0D8(const char *s) throw();
Name func_0037BDC8(const Name &n, const char *s) throw();
s32 func_003704E8(s32) throw();
s32 func_001E0D74(s32 o, const char *s, const Name &a, const Name &b) throw();
s32 func_0028FA34(s32 a, const Name &n, f32 x, f32 y) throw();
}

extern "C" void func_0035AF20(void *self, Name n, s32 v)
{
    func_0037C0D8(D_00713A80);
    Name r = func_0037BDC8(n, D_00713A90);
    if (r.IsZero()) {
        return;
    }
    func_001E0D74(func_003704E8(D_00697F90), D_00713A98, n, r);
    func_0028FA34(0, r, 1.0f, v * 0.007874015718698502f);
}
