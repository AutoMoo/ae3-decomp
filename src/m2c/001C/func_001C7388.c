#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001C1F3C(void *, s32, s32);            /* extern */
M2C_UNK func_001C26F4(void *, s32, s32);            /* extern */
M2C_UNK func_001C2F2C(void *, s32, s32);            /* extern */
M2C_UNK func_001C3864(void *, s32, s32);            /* extern */
M2C_UNK func_001C3FB8(void *, s32, s32);            /* extern */
M2C_UNK func_001C491C(void *, s32, s32);            /* extern */
M2C_UNK func_001C53FC(void *, s32, s32);            /* extern */
M2C_UNK func_001C5A78(void *, s32, s32);            /* extern */
M2C_UNK func_001C61D8(void *, s32, s32);            /* extern */
M2C_UNK func_001C68F4(void *, s32, s32);            /* extern */
M2C_UNK func_001C7128(void *, s32, s32);            /* extern */
M2C_UNK func_001C78D8(void *, s32, s32);            /* extern */
M2C_UNK func_001C86B4(void *, s32, s32);            /* extern */
M2C_UNK func_001C8F44(void *, s32, s32);            /* extern */
M2C_UNK func_001C9744(void *, s32, s32);            /* extern */
M2C_UNK func_001C9DA0(void *, s32, s32);            /* extern */
M2C_UNK func_001CAA48(void *, s32, s32);            /* extern */
s32 func_002BB0D0();                                /* extern */
s32 func_002BB0F4(s32);                             /* extern */
M2C_UNK func_0036D5A8(void *);                      /* extern */
M2C_UNK func_0036D610(void *, s32, s32);            /* extern */
M2C_UNK func_0041A3B0(void *);                      /* extern */
s32 func_001C2230(void **arg0, s32 arg1);           /* static */
s32 func_001C2A68(void **arg0, s32 arg1);           /* static */
s32 func_001C33A0(void **arg0, s32 arg1);           /* static */
s32 func_001C3AF4(void **arg0, s32 arg1);           /* static */
s32 func_001C4458(void **arg0, s32 arg1);           /* static */
s32 func_001C4F38(void **arg0, s32 arg1);           /* static */
s32 func_001C55B4(void **arg0, s32 arg1);           /* static */
s32 func_001C5D14(void **arg0, s32 arg1);           /* static */
s32 func_001C6430(void **arg0, s32 arg1);           /* static */
s32 func_001C6C64(void **arg0, s32 arg1);           /* static */
s32 func_001C7414(void **arg0, s32 arg1);           /* static */
s32 func_001C81F0(void **arg0, s32 arg1);           /* static */
s32 func_001C8A80(void **arg0, s32 arg1);           /* static */
s32 func_001C9280(void **arg0, s32 arg1);           /* static */
s32 func_001C98DC(void **arg0, s32 arg1);           /* static */
s32 func_001CA584(void **arg0, s32 arg1);           /* static */

s32 func_001C7388(void *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s1;

    temp_v0 = func_002BB0D0();
    var_s1 = 0;
    if (temp_v0 > 0) {
        do {
            temp_a2 = func_002BB0F4(var_s1);
            temp_a1 = M2C_FIELD(arg0, s32 *, 4) + (var_s1 * 0x170);
            var_s1 += 1;
            func_001C78D8(arg0, temp_a1, temp_a2);
        } while (var_s1 < temp_v0);
    }
    return temp_v0;
}
