#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_004432CC(void *);                      /* extern */
M2C_UNK func_004AAA38();                            /* extern */
M2C_UNK func_004ABB54();                            /* extern */
M2C_UNK func_004AC87C();                            /* extern */
M2C_UNK func_004AD5BC();                            /* extern */
M2C_UNK func_004AE184();                            /* extern */
extern M2C_UNK D_006A8C10;
extern M2C_UNK D_006A8C68;
extern M2C_UNK D_006A8CC0;
extern M2C_UNK D_006A8D18;
extern M2C_UNK D_006A8D70;
extern M2C_UNK D_006A8DC8;
extern M2C_UNK D_006A8E20;
extern M2C_UNK D_006A8E78;
extern M2C_UNK D_006A8EC0;
extern M2C_UNK D_006A8F08;
extern M2C_UNK D_006A8F20;
extern M2C_UNK D_006A8F58;
extern M2C_UNK D_006A8FB0;
extern M2C_UNK D_006A9008;
extern M2C_UNK D_006A9078;
extern M2C_UNK D_006A90B8;
extern M2C_UNK D_006A9110;
extern M2C_UNK D_006A9148;
extern M2C_UNK D_006A9188;
extern M2C_UNK D_006A91C8;
extern M2C_UNK D_006A9208;
extern M2C_UNK D_006A9260;
extern M2C_UNK D_006A92B8;
extern M2C_UNK D_006AA858;
extern M2C_UNK D_006AB5B0;
extern s8 D_0072C820;
extern s8 D_0072C870;
extern s8 D_0072C8A0;
extern s8 D_0072CC08;
extern s8 D_0072CC30;
extern s8 D_0072CC48;
extern s8 D_0072CC50;
extern s8 D_0072CC90;
extern M2C_UNK *D_0072CD08;
extern M2C_UNK *D_0072CD10;
extern s8 D_0072CD48;
extern s8 D_0072CDA8;
extern s8 D_0072CDC8;
extern M2C_UNK *D_0072CE58;
extern s8 D_0072CE78;
extern M2C_UNK *D_0072CEA0;
extern s8 D_0072CEA8;
extern s8 D_0072CEC0;
extern M2C_UNK *D_0072CED8;
extern M2C_UNK *D_0072CEE0;
extern s8 D_0072CEF0;
extern M2C_UNK *D_0072CF30;
extern M2C_UNK *D_0072CF40;
extern M2C_UNK *D_0072CF58;
extern M2C_UNK *D_0072CF60;
extern M2C_UNK *D_0072CFB0;
extern M2C_UNK *D_0072D020;
extern M2C_UNK *D_0072D030;
extern M2C_UNK *D_0072D098;
extern s8 D_0072D0A8;
extern M2C_UNK *D_0072D0C8;
extern s8 D_0072D0E8;
extern s8 D_0072D0F8;
extern s8 D_0072D118;
extern M2C_UNK *D_0072D158;
extern s8 D_0072D170;
extern M2C_UNK *D_0072D1D8;
extern M2C_UNK *D_0072D210;
extern M2C_UNK *D_0072D278;
extern s8 D_0072D288;
extern s8 D_0072D2A8;
extern M2C_UNK *D_0072D300;
extern M2C_UNK *D_0072D330;
extern M2C_UNK *D_0072D358;
extern M2C_UNK *D_0072D360;
extern s8 D_0072D380;

void func_004B646C(void *arg0, M2C_UNK **arg1) {
    M2C_UNK **var_a1;

    var_a1 = arg1;
    if (D_0072D380 == 0) {
        D_0072D380 = 1;
        D_0072CF58 = &D_006A8F08;
    }
    if (var_a1 == NULL) {
        var_a1 = &D_0072CF58;
    }
    M2C_FIELD(arg0, M2C_UNK ***, 8) = var_a1;
}
