#include "common.h"

extern u32 InitTLB[];
extern s32 D_0063526C;
extern s32 D_00699818;
s32 func_00435D60(s32);
s32 sceGsSyncPath(s32, s32);
s32 func_0043FBF0(void);
s32 LoadExecPS2(s32, s32, s32 *);

void func_0037041C(void) {
    s32 argv[1];
    InitTLB[0] = 0x03E00008;
    InitTLB[1] = 0;
    func_00435D60(0);
    func_00435D60(2);
    sceGsSyncPath(0, 0);
    argv[0] = D_0063526C;
    func_0043FBF0();
    LoadExecPS2(D_00699818, 1, argv);
}
