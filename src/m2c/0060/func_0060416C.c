#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00329F20();             /* extern */
M2C_UNK func_0032B9B4();                         /* extern */
s32 func_00343800();                             /* extern */
M2C_UNK func_00385368();             /* extern */
M2C_UNK func_0058440C();                      /* extern */
M2C_UNK func_0058DA74();                      /* extern */
M2C_UNK func_0058DC0C();                      /* extern */
M2C_UNK func_0059123C();                      /* extern */
M2C_UNK func_00591324();                      /* extern */
M2C_UNK func_00592430();                      /* extern */
M2C_UNK func_00592BE8();                      /* extern */
extern s32 D_00697174;

s32 func_0060416C(void *arg0, s32 arg1) {
    s32 (***temp_t7)(M2C_UNK, s32, s32);
    s32 var_v0;

    temp_t7 = M2C_FIELD(arg0, s32 (****)(M2C_UNK, s32, s32), 8);
    if (temp_t7 != NULL) {
        var_v0 = (**temp_t7)(temp_t7, M2C_FIELD(arg0, s32 *, 4), arg1);
    } else {
        var_v0 = 0;
    }
    return var_v0;
}
