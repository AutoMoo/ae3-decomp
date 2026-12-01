#include "common.h"
#include "m2c_macros.h"

M2C_UNK (***func_00108280())(M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_0018B5E8();                /* extern */
s32 (***func_0032161C())(M2C_UNK);                  /* extern */
s8 *func_0041B800();                         /* extern */
M2C_UNK func_0049BF48();       /* extern */
M2C_UNK func_0049D1E0(M2C_UNK (***)(M2C_UNK));      /* extern */
extern M2C_UNK D_0069DEA8;
extern M2C_UNK D_006A5D98;
extern M2C_UNK D_006A5EC8;
extern M2C_UNK D_00720248;
extern M2C_UNK D_00720258;
extern M2C_UNK D_007211D0;
extern void *D_0072C618;

s32 func_001DA82C(void *arg0) {
    M2C_UNK (***temp_t7)(M2C_UNK);
    s32 (***temp_a0)(M2C_UNK);

    temp_t7 = M2C_FIELD(arg0, M2C_UNK (****)(M2C_UNK), 0xC);
    if (temp_t7 != NULL) {
        (**temp_t7)(temp_t7);
    }
    temp_a0 = M2C_FIELD(arg0, s32 (****)(M2C_UNK), 4);
    return (**temp_a0)(temp_a0) & 0xFF;
}
