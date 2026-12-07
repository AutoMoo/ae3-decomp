#include "common.h"

extern s32 D_007696C0;
s32 *func_004244F0(void);
s32 *func_00424500(void);
s32 func_004365B0(void);
s32 func_004359D0(void);
void free(void *);

void func_0041A770(void *p)
{
    s32 id = D_007696C0;

    if (p != 0) {
        s32 *a = func_004244F0();
        s32 *b = func_00424500();

        if (id < 9 && b[id] != 0) {
            s32 idx = 0;

            if (func_004365B0() != 1) {
                idx = func_004359D0();
            }
            a[idx * 8 + id] = 0;
        }
        if (p != 0) {
            free(p);
        }
    }
}
