#include "common.h"
#include "m2c_macros.h"

M2C_UNK DIntr();                                    /* extern */
s32 func_00435820();                             /* extern */
s32 func_00435830();                             /* extern */
s32 func_00435850();                             /* extern */
M2C_UNK func_00435F10(); /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00440258();                         /* extern */

s32 func_004362B8(s32 arg0, s32 arg1) {
    if (arg0 == 1) {
        func_00440258(arg1);
    }
    return 0;
}
