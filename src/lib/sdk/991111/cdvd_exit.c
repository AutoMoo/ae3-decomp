#include "common.h"

extern s32 D_0069A514;
extern s32 D_0069A560;
extern s32 D_0069A520;
extern s32 D_0069A528;
extern s32 D_0069A52C;
extern s32 D_0069A530;
s32 func_00435B00(s32);
s32 func_00435AF0(s32);
s32 DIntr(void);
s32 func_0043FBF0(void);
s32 sceSifRemoveCmdHandler(u32);

void cdvd_exit(void)
{
    s32 intr;

    if (D_0069A514 != 0) {
        D_0069A560 = -1;
        do { func_00435B00(D_0069A520); } while (0);
    }
    func_00435AF0(D_0069A528);
    func_00435AF0(D_0069A52C);
    func_00435AF0(D_0069A530);
    func_00435AF0(D_0069A520);
    intr = DIntr();
    sceSifRemoveCmdHandler(0x80000012);
    if (intr) {
        func_0043FBF0();
    }
}
