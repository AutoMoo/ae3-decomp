#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00178018(s32);                         /* extern */
M2C_UNK func_00179E20(s32, s32, s32);               /* extern */
s32 func_0017C39C(s32, s32);                        /* extern */
M2C_UNK func_0020B3F4(s32, s32);                    /* extern */
s32 func_00221644();                                /* extern */
M2C_UNK func_00276234(s32, s32);                    /* extern */
M2C_UNK func_00276DF4(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_00277078(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0041A3B0();                            /* extern */
M2C_UNK func_004A11F0();                            /* extern */
M2C_UNK func_004A1270();                            /* extern */
M2C_UNK func_004A36E4(void *, s32);                 /* extern */
extern M2C_UNK D_006A65E8;
extern M2C_UNK D_006A69E0;
extern M2C_UNK D_006A6C58;
extern M2C_UNK D_006A6D10;
extern M2C_UNK D_006A6E90;
extern M2C_UNK D_006A6FF8;
extern M2C_UNK D_006A7068;
extern M2C_UNK D_006A7148;
extern M2C_UNK D_006A71B8;
extern M2C_UNK D_006A7228;
extern M2C_UNK D_006A7298;
extern M2C_UNK D_006A7378;
extern s8 D_0072C940;
extern M2C_UNK *D_0072C968;
extern M2C_UNK *D_0072C978;
extern s8 D_0072C9D8;
extern M2C_UNK *D_0072C9E8;
extern s8 D_0072CA08;
extern s8 D_0072CA48;
extern s8 D_0072CA58;
extern s8 D_0072CA70;
extern s8 D_0072CA90;
extern M2C_UNK *D_0072CAE8;
extern M2C_UNK *D_0072CB58;
extern M2C_UNK *D_0072CB60;
extern M2C_UNK *D_0072CBD8;

s32 func_004A3264(void *arg0) {
    s32 temp_t7;
    s32 var_v0;

    var_v0 = 0;
    temp_t7 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_t7 != 0) {
        func_00276DF4(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x14), temp_t7, 0, 0);
        var_v0 = 1;
    }
    return var_v0;
}
