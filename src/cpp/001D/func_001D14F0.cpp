#include "common.h"

struct Name { u128 a, b; };

extern "C" {
extern char D_006DA058[];
extern char D_006DA060[];
extern char D_006DA068[];
extern char D_006DA070[];
extern char D_006DA078[];
extern char D_006DA080[];
extern char D_006DA090[];
extern char D_006DA0A0[];
extern char D_006DA0B0[];
extern char D_006DA0C0[];
extern char D_006DA0D0[];
extern char D_006DA0E0[];
extern char D_006DA0E8[];
extern char D_006DA0F0[];
extern char D_006DA0F8[];
extern char D_006DA100[];
extern char D_006DA108[];
extern char D_006DA110[];
extern char D_006DA118[];
Name func_0035AB88(const char *s) throw();
Name func_002BB3BC(void *x, const char *s, Name n) throw();
}

extern "C" void func_001D14F0(void *self, Name *out, void *x)
{
    out[0] = func_002BB3BC(x, D_006DA068, func_0035AB88(D_006DA058));
    out[1] = func_002BB3BC(x, D_006DA070, func_0035AB88(D_006DA060));
    out[2] = func_002BB3BC(x, D_006DA078, func_0035AB88(D_006DA060));
    out[3] = func_002BB3BC(x, D_006DA080, func_0035AB88(D_006DA060));
    out[4] = func_002BB3BC(x, D_006DA090, func_0035AB88(D_006DA060));
    out[5] = func_002BB3BC(x, D_006DA0A0, func_0035AB88(D_006DA060));
    out[6] = func_002BB3BC(x, D_006DA0B0, func_0035AB88(D_006DA060));
    out[7] = func_002BB3BC(x, D_006DA0C0, func_0035AB88(D_006DA060));
    out[8] = func_002BB3BC(x, D_006DA0D0, func_0035AB88(D_006DA060));
    out[9] = func_002BB3BC(x, D_006DA0E0, func_0035AB88(D_006DA060));
    out[10] = func_002BB3BC(x, D_006DA0E8, func_0035AB88(D_006DA060));
    out[11] = func_002BB3BC(x, D_006DA0F0, func_0035AB88(D_006DA060));
    out[12] = func_002BB3BC(x, D_006DA0F8, func_0035AB88(D_006DA060));
    out[13] = func_002BB3BC(x, D_006DA100, func_0035AB88(D_006DA060));
    out[14] = func_002BB3BC(x, D_006DA108, func_0035AB88(D_006DA060));
    out[15] = func_002BB3BC(x, D_006DA110, func_0035AB88(D_006DA060));
    out[16] = func_002BB3BC(x, D_006DA118, func_0035AB88(D_006DA060));
}
