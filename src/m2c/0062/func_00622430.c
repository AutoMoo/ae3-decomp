#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_0061F9DC (initial). */
M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_0020B628();                            /* extern */
s32 func_00236928();                                /* extern */
s32 func_002716BC();                                /* extern */
s32 func_00271764();                                /* extern */
M2C_UNK func_0035AB88(void *, s32);                 /* extern */
s32 func_003713F8(s32, void *);                     /* extern */
M2C_UNK func_003714A0(M2C_UNK *, s32, void *);      /* extern */
s32 func_00385310(s32);                             /* extern */
M2C_UNK func_00385368(s32, s32);                    /* extern */
s32 func_00385404(s32);                             /* extern */
M2C_UNK func_00388608(void *);                      /* extern */
s32 func_003E58F0(s32, M2C_UNK);                    /* extern */
s32 func_003E5C20(s32, M2C_UNK);                    /* extern */
s32 func_003E5C70(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003E5F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_003E6190(s32, s32);                    /* extern */
M2C_UNK func_004157B8();                            /* extern */
M2C_UNK func_00415D38();                            /* extern */
M2C_UNK func_00416100();                            /* extern */
M2C_UNK func_00416420(M2C_UNK);                     /* extern */
M2C_UNK func_00417228(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A588();                            /* extern */
M2C_UNK func_0041A5E8();                            /* extern */
M2C_UNK func_0041B720();                            /* extern */
M2C_UNK func_0041D268(void *);                      /* extern */
M2C_UNK func_00426670(s64);                         /* extern */
M2C_UNK func_0061FAE8(s64);                         /* extern */
M2C_UNK func_0061FBD0(s64);                         /* extern */
M2C_UNK func_0061FCB8(s64);                         /* extern */
M2C_UNK func_0061FDA0(s64);                         /* extern */
M2C_UNK func_0061FEE8(s64);                         /* extern */
s32 *func_006223A0(s32, u32);                       /* extern */
u32 func_006223B0(s32);                             /* extern */
M2C_UNK func_00622CA0(s8);                          /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0(s32);                         /* extern */
extern s32 D_00649938;
extern s32 D_00649948;
extern u32 D_0069E628;
extern u32 D_0069E630;
extern M2C_UNK D_006A32A8;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006AC898;
extern M2C_UNK D_006ADCD8;
extern M2C_UNK D_006B7178;
extern M2C_UNK D_006B7220;
extern M2C_UNK D_006B7290;
extern M2C_UNK D_006B7300;
extern M2C_UNK D_006B7398;
extern M2C_UNK D_006B7400;
extern M2C_UNK D_006B7568;
extern M2C_UNK D_006B7580;
extern M2C_UNK D_006B7598;
extern M2C_UNK D_006B75B0;
extern M2C_UNK D_006B75C8;
extern M2C_UNK D_006B75E0;
extern M2C_UNK D_006B75F8;
extern M2C_UNK D_006B7778;
extern M2C_UNK D_006B77A0;
extern M2C_UNK D_006B77B8;
extern M2C_UNK D_006B77E8;
extern M2C_UNK D_006B7828;
extern M2C_UNK D_006B7840;
extern M2C_UNK D_006B7858;
extern M2C_UNK D_006B78E8;
extern M2C_UNK D_006B78F8;
extern M2C_UNK D_006B7918;
extern u32 D_0072D5B8;
extern u32 D_0072D5D0;
extern u32 D_0072D5E8;
extern u32 D_0072D618;
extern u32 D_0072D620;
extern u32 D_0072D650;
/*
Decompilation failure in function func_00619D70:
Cannot find branch target .L00619D5C
*/

s32 func_00622430(void **arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    u32 temp_s1;

    temp_s1 = D_0072D5E8;
    temp_s0_2 = M2C_FIELD(*arg0, s32 *, 4);
    temp_s0 = *func_006223A0(temp_s0_2, temp_s1);
    if ((temp_s0 == 0) || (temp_s1 >= func_006223B0(temp_s0_2))) {
        func_004157B8();
    }
    return temp_s0;
}
