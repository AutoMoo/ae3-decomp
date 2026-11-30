#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0017D2D8(void *);                      /* extern */
M2C_UNK func_00180668(void *);                      /* extern */
M2C_UNK func_00180CD4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0018AA4C(s32);                         /* extern */
M2C_UNK func_0018B5E8(s32, M2C_UNK);                /* extern */
M2C_UNK func_001B9144(void *, M2C_UNK);             /* extern */
M2C_UNK func_001BA25C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_001BB9A8(void *, s32, s32);            /* extern */
M2C_UNK func_001BC0BC(void *, s32, s32);            /* extern */
M2C_UNK func_001BC7F8(void *, s32, s32);            /* extern */
M2C_UNK func_001BCF30(void *, s32, s32);            /* extern */
M2C_UNK func_001BE284(void *, s32, s32);            /* extern */
M2C_UNK func_001BE8B8(void *, s32, s32);            /* extern */
M2C_UNK func_001BEF04(void *, s32, s32);            /* extern */
M2C_UNK func_001BF5EC(void *, s32, s32);            /* extern */
M2C_UNK func_001BFF3C(void *, s32, s32);            /* extern */
M2C_UNK func_001C0624(void *, s32, s32);            /* extern */
M2C_UNK func_001C0C6C(void *, s32, s32);            /* extern */
M2C_UNK func_001C1794(void *, s32, s32);            /* extern */
s32 func_001C1A78(s32, s32);                        /* extern */
M2C_UNK func_00275C90(void *);                      /* extern */
M2C_UNK func_002764C8(s32);                         /* extern */
M2C_UNK func_0027651C(s32, M2C_UNK);                /* extern */
M2C_UNK func_00276F68(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00277170(s32, s32, s32);               /* extern */
M2C_UNK func_00278014(s32);                         /* extern */
M2C_UNK func_002782D0(s32);                         /* extern */
M2C_UNK func_002782E0(s32);                         /* extern */
s32 func_002BB0D0();                                /* extern */
s32 func_002BB0F4(s32);                             /* extern */
M2C_UNK func_0036D5A8(void *);                      /* extern */
M2C_UNK func_0036D610(void *, s32, s32);            /* extern */
M2C_UNK func_0041A3B0(void *);                      /* extern */
s32 func_001BB4E4(void **arg0, s32 arg1);           /* static */
s32 func_001BBC0C(void **arg0, s32 arg1);           /* static */
s32 func_001BC334(void **arg0, s32 arg1);           /* static */
s32 func_001BCA6C(void **arg0, s32 arg1);           /* static */
s32 func_001BDDC0(void **arg0, s32 arg1);           /* static */
s32 func_001BE408(void **arg0, s32 arg1);           /* static */
s32 func_001BEA54(void **arg0, s32 arg1);           /* static */
s32 func_001BF128(void **arg0, s32 arg1);           /* static */
s32 func_001BFA8C(void **arg0, s32 arg1);           /* static */
s32 func_001C0160(void **arg0, s32 arg1);           /* static */
s32 func_001C07A8(void **arg0, s32 arg1);           /* static */
s32 func_001C12D0(void **arg0, s32 arg1);           /* static */
extern M2C_UNK D_006AA8B0;
extern M2C_UNK D_006ACFE8;
extern M2C_UNK D_00735830;

s32 func_001BC9E0(void *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s1;

    temp_v0 = func_002BB0D0();
    var_s1 = 0;
    if (temp_v0 > 0) {
        do {
            temp_a2 = func_002BB0F4(var_s1);
            temp_a1 = M2C_FIELD(arg0, s32 *, 4) + (var_s1 * 0x750);
            var_s1 += 1;
            func_001BCF30(arg0, temp_a1, temp_a2);
        } while (var_s1 < temp_v0);
    }
    return temp_v0;
}
