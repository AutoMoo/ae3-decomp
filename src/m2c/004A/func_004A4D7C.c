#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0017C27C();                 /* extern */
M2C_UNK func_0017C4F4();                 /* extern */
M2C_UNK func_0017C76C();                 /* extern */
M2C_UNK func_0018093C();                 /* extern */
M2C_UNK func_00180BB4();                 /* extern */
extern M2C_UNK D_006A6FF8;
extern M2C_UNK D_006A71B8;
extern M2C_UNK D_006A7228;
extern M2C_UNK D_006A7308;
extern M2C_UNK D_006A73B0;
extern M2C_UNK D_006A7420;
extern M2C_UNK D_006A7500;
extern M2C_UNK D_006A75E0;
extern M2C_UNK D_006A76C0;
extern M2C_UNK *D_0072C928;
extern M2C_UNK *D_0072C978;
extern s8 D_0072C988;
extern M2C_UNK *D_0072C9A8;
extern s8 D_0072C9D8;
extern M2C_UNK *D_0072C9E8;
extern s8 D_0072CA18;
extern s8 D_0072CA58;
extern M2C_UNK *D_0072CA60;
extern M2C_UNK *D_0072CA78;
extern s8 D_0072CA90;
extern s8 D_0072CAA0;
extern M2C_UNK *D_0072CAB8;
extern M2C_UNK *D_0072CB28;
extern s8 D_0072CB78;
extern s8 D_0072CBC8;
extern s8 D_0072CBD0;
extern M2C_UNK *D_0072CBD8;

M2C_UNK **func_004A4D7C(void **arg0, s32 arg1, void **arg2) {
    M2C_FIELD(*arg2, s32 (**)(void **), 0x11C)(arg2);
    M2C_FIELD(*arg0, void (**)(void **, s32, void **), 4)(arg0, arg1, arg2);
    if (D_0072CBD0 == 0) {
        D_0072CA78 = &D_006A7308;
        D_0072CBD0 = 1;
    }
    return &D_0072CA78;
}
