#include "common.h"

struct Name { u128 a, b; };
struct Out { Name n[8]; };

extern "C" {
extern char D_006DB078[];
extern char D_006DB080[];
extern char D_006DB088[];
extern char D_006DB090[];
extern char D_006DB098[];
extern char D_006DB0A8[];
extern char D_006DB0B8[];
extern char D_006DB0C8[];
extern char D_006DB0D8[];
extern char D_006DB0F0[];
Name func_0035AB88(const char *s) throw();
Name func_002BB3BC(void *x, const char *s, Name n) throw();
}

extern "C" void func_001D89E0(void *self, Out *out, void *x)
{
    out->n[0] = func_002BB3BC(x, D_006DB088, func_0035AB88(D_006DB078));
    out->n[1] = func_002BB3BC(x, D_006DB090, func_0035AB88(D_006DB080));
    out->n[2] = func_002BB3BC(x, D_006DB098, func_0035AB88(D_006DB080));
    out->n[3] = func_002BB3BC(x, D_006DB0A8, func_0035AB88(D_006DB080));
    out->n[4] = func_002BB3BC(x, D_006DB0B8, func_0035AB88(D_006DB080));
    out->n[5] = func_002BB3BC(x, D_006DB0C8, func_0035AB88(D_006DB080));
    out->n[6] = func_002BB3BC(x, D_006DB0D8, func_0035AB88(D_006DB080));
    out->n[7] = func_002BB3BC(x, D_006DB0F0, func_0035AB88(D_006DB080));
}
