#include "common.h"
#include "m2c_macros.h"

s32 func_00101584();                             /* extern */
M2C_UNK func_001015D0();                         /* extern */
M2C_UNK func_001727D8();                 /* extern */
M2C_UNK func_0017C39C();                /* extern */
M2C_UNK func_001815EC();          /* extern */
M2C_UNK func_0018161C();          /* extern */
M2C_UNK func_00181640();          /* extern */
M2C_UNK func_0018B5E8();             /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
M2C_UNK func_0041A3B0();                      /* extern */
s32 func_0044E280();                             /* extern */
s32 func_0044E420();                         /* extern */
M2C_UNK func_004A0488();                 /* extern */
M2C_UNK func_004A0EE0();                            /* extern */
M2C_UNK func_004A0F30();                            /* extern */
M2C_UNK func_004A11F0();                            /* extern */
M2C_UNK func_004A1270();                            /* extern */
M2C_UNK func_004A1644();                      /* extern */
M2C_UNK func_004A1674();                      /* extern */
void func_004A0630();             /* static */
void func_004A067C();      /* static */
s32 func_004A212C();              /* static */
s32 func_004A36E4();         /* static */
extern M2C_UNK D_006A65E8;
extern M2C_UNK D_006A67B8;
extern M2C_UNK D_006A69E0;
extern M2C_UNK D_006A6A58;
extern M2C_UNK D_006A6B30;
extern M2C_UNK D_006A6B60;
extern M2C_UNK D_006A6B70;
extern M2C_UNK D_006A6B80;
extern M2C_UNK D_006A6B90;
extern M2C_UNK D_006A6BD8;
extern M2C_UNK D_006A6BF0;
extern M2C_UNK D_006A6D10;
extern M2C_UNK D_006A6E90;
extern M2C_UNK D_006A6FF8;
extern M2C_UNK D_006A7068;
extern M2C_UNK D_006A70D8;
extern M2C_UNK D_006A7110;
extern M2C_UNK D_006A7148;
extern M2C_UNK D_006A71B8;
extern M2C_UNK D_006A7228;
extern M2C_UNK D_006A7298;
extern M2C_UNK D_006A7308;
extern M2C_UNK D_006A7378;
extern M2C_UNK D_006CF060;
extern M2C_UNK D_006CF068;
extern s8 D_0072C918;
extern s8 D_0072C940;
extern M2C_UNK *D_0072C968;
extern M2C_UNK *D_0072C978;
extern s8 D_0072C9D8;
extern M2C_UNK *D_0072C9E8;
extern s8 D_0072CA08;
extern M2C_UNK *D_0072CA20;
extern M2C_UNK *D_0072CA28;
extern s8 D_0072CA48;
extern s8 D_0072CA58;
extern s8 D_0072CA70;
extern M2C_UNK *D_0072CA78;
extern s8 D_0072CA90;
extern M2C_UNK *D_0072CAE8;
extern s8 D_0072CB20;
extern M2C_UNK *D_0072CB50;
extern M2C_UNK *D_0072CB58;
extern M2C_UNK *D_0072CB60;
extern s8 D_0072CB90;
extern s8 D_0072CBD0;
extern M2C_UNK *D_0072CBD8;

M2C_UNK **func_004A3B0C(void **arg0, s32 arg1, void **arg2) {
    M2C_FIELD(*arg2, s32 (**)(void **), 0x11C)(arg2);
    M2C_FIELD(*arg0, void (**)(void **, s32, void **), 4)(arg0, arg1, arg2);
    if (D_0072CBD0 == 0) {
        D_0072CA78 = &D_006A7308;
        D_0072CBD0 = 1;
    }
    return &D_0072CA78;
}
