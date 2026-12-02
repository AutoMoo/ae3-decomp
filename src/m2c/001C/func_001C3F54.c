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

void func_001C3F54(void **arg0) {
    s32 temp_t7;
    void **temp_t7_2;
    void *temp_s0;

    temp_s0 = *arg0;
    if (temp_s0 == NULL) {
        return;
    }
    temp_t7 = M2C_FIELD(temp_s0, s32 *, 4);
    if (temp_t7 != 0) {
        temp_t7_2 = M2C_FIELD(temp_s0, void ***, 0x14);
        M2C_FIELD(*temp_t7_2, void (**)(void **, s32), 4)(temp_t7_2, temp_t7);
    }
    func_0036D5A8(temp_s0 + 0x10);
    func_0041A3B0(temp_s0);
}
