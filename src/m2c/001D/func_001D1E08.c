#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001CB0BC(void *, s32, s32);            /* extern */
M2C_UNK func_001CB9A4(void *, s32, s32);            /* extern */
M2C_UNK func_001CC254(void *, s32, s32);            /* extern */
M2C_UNK func_001CC8BC(void *, s32, s32);            /* extern */
M2C_UNK func_001CD020(void *, s32, s32);            /* extern */
M2C_UNK func_001CD7B0(void *, s32, s32);            /* extern */
M2C_UNK func_001CDEE8(void *, s32, s32);            /* extern */
M2C_UNK func_001CE62C(void *, s32, s32);            /* extern */
M2C_UNK func_001CF064(void *, s32, s32);            /* extern */
M2C_UNK func_001CFF84(void *, s32, s32);            /* extern */
M2C_UNK func_001D0634(void *, s32, s32);            /* extern */
M2C_UNK func_001D0E70(void *, s32, s32);            /* extern */
M2C_UNK func_001D14F0(void *, s32, s32);            /* extern */
M2C_UNK func_001D1E6C(void *, s32, s32);            /* extern */
M2C_UNK func_001D25E4(void *, s32, s32);            /* extern */
M2C_UNK func_001D2C60(void *, s32, s32);            /* extern */
s32 func_001D2FEC(s32, s32);                        /* extern */
M2C_UNK func_001D34B0(void *, s32, s32);            /* extern */
s32 func_002BB0D0();                                /* extern */
s32 func_002BB0F4(s32);                             /* extern */
M2C_UNK func_0036D5A8(void *);                      /* extern */
M2C_UNK func_0036D610(void *, s32, s32);            /* extern */
M2C_UNK func_0041A3B0(void *);                      /* extern */
s32 func_001CABF8(void **arg0, s32 arg1);           /* static */
s32 func_001CB4E0(void **arg0, s32 arg1);           /* static */
s32 func_001CBD90(void **arg0, s32 arg1);           /* static */
s32 func_001CC3F8(void **arg0, s32 arg1);           /* static */
s32 func_001CCB70(void **arg0, s32 arg1);           /* static */
s32 func_001CD2EC(void **arg0, s32 arg1);           /* static */
s32 func_001CDA38(void **arg0, s32 arg1);           /* static */
s32 func_001CE168(void **arg0, s32 arg1);           /* static */
s32 func_001CEBA0(void **arg0, s32 arg1);           /* static */
s32 func_001CFAD4(void **arg0, s32 arg1);           /* static */
s32 func_001D0184(void **arg0, s32 arg1);           /* static */
s32 func_001D09AC(void **arg0, s32 arg1);           /* static */
s32 func_001D102C(void **arg0, s32 arg1);           /* static */
s32 func_001D19A8(void **arg0, s32 arg1);           /* static */
s32 func_001D2120(void **arg0, s32 arg1);           /* static */
s32 func_001D27B0(void **arg0, s32 arg1);           /* static */

void func_001D1E08(void **arg0) {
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
