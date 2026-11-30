#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_001EE420();                            /* extern */
M2C_UNK func_0020AF68(s32);                         /* extern */
M2C_UNK func_0020B628();                            /* extern */
s32 func_00236928();                                /* extern */
s32 func_002716BC(s32);                             /* extern */
M2C_UNK func_00271710(s32);                         /* extern */
s32 func_00271764();                                /* extern */
M2C_UNK func_00275C90(M2C_UNK **);                  /* extern */
M2C_UNK func_0035AB88(void *, s32);                 /* extern */
s32 func_003713F8(s32, void *);                     /* extern */
M2C_UNK func_003714A0(M2C_UNK *, s32, void *);      /* extern */
M2C_UNK func_00378190();                            /* extern */
M2C_UNK func_00378640(s32);                         /* extern */
s32 func_0037A8AC(s32);                             /* extern */
M2C_UNK func_0037E9B4(s32);                         /* extern */
s32 func_00385310(s32);                             /* extern */
M2C_UNK func_00385368(s32, s32);                    /* extern */
s32 func_00385404(s32);                             /* extern */
M2C_UNK func_0038545C(s32, M2C_UNK);                /* extern */
M2C_UNK func_00388608(void *);                      /* extern */
s32 func_003E58F0(s32, M2C_UNK);                    /* extern */
s32 func_003E5C20(s32, M2C_UNK);                    /* extern */
s32 func_003E5C70(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003E5F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_003E6190(s32, s32);                    /* extern */
M2C_UNK func_00415D38();                            /* extern */
M2C_UNK func_00416100();                            /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
M2C_UNK func_006119C8(s32 *, s32 *);                /* extern */
M2C_UNK func_00615C60(s32 *, s32 *);                /* extern */
M2C_UNK func_00626FB0(s32);                         /* extern */
extern s32 D_00649938;
extern s32 D_00649948;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A32A8;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006AC898;
extern M2C_UNK D_006ADCD8;
extern M2C_UNK D_006ADF90;
extern M2C_UNK D_006B6D70;
extern M2C_UNK D_006B6DC0;
extern M2C_UNK D_006B6E30;
extern M2C_UNK D_006B6E68;
extern M2C_UNK D_006B6E90;
extern M2C_UNK D_006B7158;
extern M2C_UNK D_006B7178;
extern M2C_UNK D_006B7198;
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
/*
Decompilation failure in function func_0061579C:
Cannot find branch target .L00615788
*/
/*
Decompilation failure in function func_00619D70:
Cannot find branch target .L00619D5C
*/

void func_00618B20(M2C_UNK **arg0) {
    M2C_UNK **temp_s0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B7198;
    temp_s0 = M2C_FIELD(arg0, M2C_UNK ***, 0x98);
    if (temp_s0 != NULL) {
        func_00275C90(temp_s0);
        func_0041A3B0(temp_s0);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006A2E98;
    func_0041A3B0(arg0);
}
