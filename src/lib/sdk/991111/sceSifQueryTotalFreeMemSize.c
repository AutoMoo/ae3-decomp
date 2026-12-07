#include "common.h"
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
extern int D_006A1834;
extern u8 D_0076D7C0[];
extern u32 D_0076D800[];



u32 sceSifQueryTotalFreeMemSize(void)
{
    if (D_006A1834 < 0)
        return 0;
    if (sceSifCallRpc(D_0076D7C0, 7, 0, 0, 0, D_0076D800, 4, 0, 0) < 0)
        return 0xFFFFFFFF;
    return D_0076D800[0];
}
