#include "common.h"

extern s32 D_00746D90[17];
extern s32 D_00746DD8[8];
extern s32 func_003CEB58(s32 *p);
extern s32 func_003C7080(s32, s32 *);
extern s32 func_003CC2E0();
extern s32 func_003CC438();
extern s32 func_003CC458();
extern s32 func_003CC5E0();
extern s32 func_003CC6A0();
extern s32 func_003CC820();
extern s32 func_003CC9A0();
extern s32 func_003CCB30();
extern s32 func_003CCCD0();
extern s32 func_003CCE58();
extern s32 func_003CCF98();
extern s32 func_003CD118();
extern s32 func_003CD288();
extern s32 func_003CD320();

s32 func_003CD418(void)
{
    D_00746D90[0] = (s32)func_003CC2E0;
    D_00746D90[1] = (s32)func_003CC438;
    D_00746D90[2] = (s32)func_003CC458;
    D_00746D90[3] = (s32)func_003CC5E0;
    D_00746D90[4] = (s32)func_003CC6A0;
    D_00746D90[5] = (s32)func_003CC820;
    D_00746D90[6] = (s32)func_003CC9A0;
    D_00746D90[7] = (s32)func_003CCB30;
    D_00746D90[8] = (s32)func_003CCCD0;
    D_00746D90[9] = (s32)func_003CCE58;
    D_00746D90[10] = (s32)func_003CCF98;
    D_00746D90[11] = (s32)func_003CD118;
    D_00746D90[12] = (s32)func_003CD288;
    D_00746D90[13] = (s32)func_003CD320;
    D_00746D90[14] = 0;
    D_00746D90[15] = 0;
    D_00746D90[16] = 0;
    if (func_003CEB58(D_00746DD8) == -1)
        return func_003CEB58(D_00746DD8);
    return func_003C7080(1, D_00746D90);
}
