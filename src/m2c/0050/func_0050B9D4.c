#include "common.h"
#include "m2c_macros.h"

s32 func_00101584(s32);                             /* extern */
M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_001C5A14(void *);                      /* extern */
M2C_UNK func_0024D358();                            /* extern */
s32 func_0025C450(s32, s32, s32);                   /* extern */
M2C_UNK func_0035AB88(void *, M2C_UNK);             /* extern */
M2C_UNK func_0036C1F8();                            /* extern */
M2C_UNK func_0036C308(M2C_UNK **);                  /* extern */
M2C_UNK func_0036D5A8();                            /* extern */
M2C_UNK func_0036F150(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
s32 func_0044E280(s32);                             /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_0049C148(void **);                     /* extern */
M2C_UNK func_004FE580(s32 *, s32 *);                /* extern */
M2C_UNK func_005079D0(void *, s32);                 /* extern */
M2C_UNK func_005094B4(void *, void *);              /* extern */
s32 func_0050AB24(s32, s32, s32, M2C_UNK);          /* extern */
M2C_UNK func_0050AD20(s32);                         /* extern */
M2C_UNK func_0050B6FC(s32);                         /* extern */
M2C_UNK func_0050CC08(s32);                         /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626FB0(s32, s32);                    /* extern */
M2C_UNK func_00627718(s32, s32);                    /* extern */
M2C_UNK func_00627FC0(void *, void *);              /* extern */
void func_0050B42C(void *arg0);                     /* static */
void func_0050B4A4(s32 arg0, void *arg1);           /* static */
void func_0050B808(u32 arg1, u32 arg2);             /* static */
void func_0050CD18(u32 arg1, u32 arg2);             /* static */
s32 *func_0050D26C(s32 *arg0);                      /* static */
void func_0050DC2C(s32 arg1, s32);                  /* static */
M2C_UNK func_0050DC60(s32, s32, M2C_UNK);           /* static */
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006AE290;
extern M2C_UNK D_006AECB0;
extern M2C_UNK D_006AF010;
extern M2C_UNK D_006AF020;
extern M2C_UNK D_006AF088;
extern M2C_UNK D_006AF178;
extern M2C_UNK D_006AF350;
extern M2C_UNK D_006AF370;
extern M2C_UNK D_006AF470;
extern M2C_UNK D_006B01B8;
/*
Decompilation failure in function func_0050DC60:
Cannot find branch target .L0050DC4C
*/

void *func_0050B9D4(void *arg0) {
    s32 temp_t7;
    s32 temp_t7_3;
    void *temp_t7_2;

    temp_t7 = M2C_FIELD(arg0, s32 *, 0) + 4;
    M2C_FIELD(arg0, s32 *, 0) = temp_t7;
    if (temp_t7 == M2C_FIELD(arg0, s32 *, 8)) {
        temp_t7_2 = M2C_FIELD(arg0, void **, 0xC);
        temp_t7_3 = M2C_FIELD(temp_t7_2, s32 *, 4);
        M2C_FIELD(arg0, void **, 0xC) = (void *) (temp_t7_2 + 4);
        M2C_FIELD(arg0, s32 *, 0) = temp_t7_3;
        M2C_FIELD(arg0, s32 *, 4) = temp_t7_3;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_t7_3 + 0x200);
    }
    return arg0;
}
