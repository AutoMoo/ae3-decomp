#include "common.h"

extern s32 D_0069E688;
extern s32 D_007696B8[];
extern s32 D_007696C0;
extern void **func_004244F0(void);
extern s32 *func_00424500(void);
extern s32 func_004365B0(void);
extern s32 func_004359D0(void);

static inline void *getspecific(s32 key)
{
    void **values = func_004244F0();
    s32 *used = func_00424500();
    s32 tid;

    if (key >= 9 || used[key] == 0) {
        return 0;
    }
    tid = 0;
    if (func_004365B0() != 1) {
        tid = func_004359D0();
    }
    return values[tid * 8 + key];
}

void *func_0041A8E8(void)
{
    if (D_0069E688 != 0) {
        return getspecific(D_007696C0);
    }
    return D_007696B8;
}
