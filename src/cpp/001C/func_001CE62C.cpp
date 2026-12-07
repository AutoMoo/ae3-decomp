#include "common.h"

struct Name { u128 a, b; };
struct Params {
    Name n[20];
    f32 f;
};

extern "C" {
extern char D_006D98F8[];
extern char D_006D9900[];
extern char D_006D9908[];
extern char D_006D9910[];
extern char D_006D9920[];
extern char D_006D9930[];
extern char D_006D9940[];
extern char D_006D9950[];
extern char D_006D9960[];
extern char D_006D9970[];
extern char D_006D9980[];
extern char D_006D9990[];
extern char D_006D99A0[];
extern char D_006D99B0[];
extern char D_006D99C0[];
extern char D_006D99D0[];
extern char D_006D99E0[];
extern char D_006D99F0[];
extern char D_006D9A00[];
extern char D_006D9A10[];
extern char D_006D9A20[];
extern char D_006D9A30[];
extern char D_006D9A40[];
Name func_0035AB88(const char *s) throw();
Name func_002BB3BC(void *x, const char *s, Name n) throw();
f32 func_002BB1D0(void *x, const char *s, f32 d) throw();
}

extern "C" void func_001CE62C(void *self, Params *out, void *x)
{
    out->n[0] = func_002BB3BC(x, D_006D9908, func_0035AB88(D_006D98F8));
    out->n[1] = func_002BB3BC(x, D_006D9910, func_0035AB88(D_006D9900));
    out->n[2] = func_002BB3BC(x, D_006D9920, func_0035AB88(D_006D9900));
    out->n[3] = func_002BB3BC(x, D_006D9930, func_0035AB88(D_006D9900));
    out->n[4] = func_002BB3BC(x, D_006D9940, func_0035AB88(D_006D9900));
    out->n[5] = func_002BB3BC(x, D_006D9950, func_0035AB88(D_006D9900));
    out->n[6] = func_002BB3BC(x, D_006D9960, func_0035AB88(D_006D9900));
    out->n[7] = func_002BB3BC(x, D_006D9970, func_0035AB88(D_006D9900));
    out->n[8] = func_002BB3BC(x, D_006D9980, func_0035AB88(D_006D9900));
    out->n[9] = func_002BB3BC(x, D_006D9990, func_0035AB88(D_006D9900));
    out->n[10] = func_002BB3BC(x, D_006D99A0, func_0035AB88(D_006D9900));
    out->n[11] = func_002BB3BC(x, D_006D99B0, func_0035AB88(D_006D9900));
    out->n[12] = func_002BB3BC(x, D_006D99C0, func_0035AB88(D_006D9900));
    out->n[13] = func_002BB3BC(x, D_006D99D0, func_0035AB88(D_006D9900));
    out->n[14] = func_002BB3BC(x, D_006D99E0, func_0035AB88(D_006D9900));
    out->n[15] = func_002BB3BC(x, D_006D99F0, func_0035AB88(D_006D9900));
    out->n[16] = func_002BB3BC(x, D_006D9A00, func_0035AB88(D_006D9900));
    out->n[17] = func_002BB3BC(x, D_006D9A10, func_0035AB88(D_006D9900));
    out->n[18] = func_002BB3BC(x, D_006D9A20, func_0035AB88(D_006D9900));
    out->n[19] = func_002BB3BC(x, D_006D9A30, func_0035AB88(D_006D9900));
    out->f = func_002BB1D0(x, D_006D9A40, 10.0f);
}
