#include "common.h"
#include "m2c_macros.h"

s32 func_00101584(M2C_UNK);                         /* extern */
M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_001DDB60(M2C_UNK **);                  /* extern */
M2C_UNK func_001EE420();                            /* extern */
M2C_UNK func_001EF33C(M2C_UNK **);                  /* extern */
s32 func_001EF4CC(void *, s32);                     /* extern */
M2C_UNK func_001EF664(s32, M2C_UNK *);              /* extern */
M2C_UNK func_001F2580(void *);                      /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0020B944(s32);                         /* extern */
M2C_UNK func_00358388(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0036B1CC(s32);                         /* extern */
M2C_UNK func_0036D498(s32);                         /* extern */
M2C_UNK func_0036D5A8();                            /* extern */
M2C_UNK func_0036F150(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0036F178();                            /* extern */
s32 func_003704E8(s32);                             /* extern */
M2C_UNK func_00377EE0(s32);                         /* extern */
M2C_UNK func_00378190(M2C_UNK **);                  /* extern */
M2C_UNK func_00378D08(void *);                      /* extern */
M2C_UNK func_0037D6B8(void *);                      /* extern */
M2C_UNK func_00401058(s32);                         /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
s32 func_0041B800(M2C_UNK);                         /* extern */
s32 func_0042CE60(s32);                             /* extern */
s32 func_0044E280(M2C_UNK);                         /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_0049C148(void **);                     /* extern */
M2C_UNK func_004A052C(s32);                         /* extern */
M2C_UNK func_005B3F8C(s32 *, s32 *);                /* extern */
M2C_UNK func_005B4E14(s32 *, s32 *);                /* extern */
M2C_UNK func_005B6AB0(s32);                         /* extern */
M2C_UNK func_005B715C(s32, s32);                    /* extern */
M2C_UNK func_005B7DAC(s32, s32);                    /* extern */
M2C_UNK func_005B81A0(s32 *, s32 *);                /* extern */
M2C_UNK func_005B862C(s32 *, s32 *);                /* extern */
M2C_UNK func_005B89A0(void **, M2C_UNK);            /* extern */
M2C_UNK func_005B8B14(s32 *, M2C_UNK, s32, s32);    /* extern */
M2C_UNK func_005B9010(s32);                         /* extern */
M2C_UNK func_005B9AB4(s32 *, s32 *);                /* extern */
M2C_UNK func_005C1BEC();                            /* extern */
M2C_UNK func_00626C68(s32 *);                       /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0();                            /* extern */
M2C_UNK func_00627600(s32, s32, s32);               /* extern */
M2C_UNK func_00627718(s32, s32);                    /* extern */
M2C_UNK func_00627FC0(void *, void *);              /* extern */
void func_005B4D48(s32 arg0, void *arg1);           /* static */
void func_005B73DC(s32 arg0, void *arg1);           /* static */
void func_005B7448(void *arg1, M2C_UNK);            /* static */
void func_005B8114(s32 arg0, void *arg1);           /* static */
void func_005B8180(void *arg1, M2C_UNK);            /* static */
void func_005B8490(M2C_UNK ***arg1, s32);           /* static */
void func_005B8A44(void **arg0, void *arg1, M2C_UNK); /* static */
void func_005B92D0(u32 arg1, u32 arg2);             /* static */
void func_005C1D14(u32 arg1, u32 arg2);             /* static */
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006ADCD8;
extern M2C_UNK D_006AE290;
extern M2C_UNK D_006AE6C8;
extern M2C_UNK D_006B3EF8;
extern M2C_UNK D_006B3F20;
extern M2C_UNK D_006B3F90;
extern M2C_UNK D_006B3FB0;
extern M2C_UNK D_006B4020;
extern M2C_UNK D_006B4058;
extern M2C_UNK D_006B4260;
extern M2C_UNK D_006B4320;
extern M2C_UNK D_006B43A0;
extern M2C_UNK D_006B43D8;
extern M2C_UNK D_006B4448;
extern M2C_UNK D_006B4480;
extern M2C_UNK D_006B44B8;
extern M2C_UNK D_00713910;
extern M2C_UNK D_00713928;
extern M2C_UNK D_00714638;
extern u8 D_0072BFB4;
/*
Decompilation failure in function func_005B55E0:
Cannot find branch target .L005B55CC
*/
/*
Decompilation failure in function func_005B9968:
Cannot find branch target func_005B9968
*/
/*
Decompilation failure in function func_005B9A94:
Cannot find branch target func_005B9A94
*/

s32 func_005B4DB4(s32 arg0, void *arg1) {
    s32 temp_v0;
    s32 var_s0;
    void *temp_t7;

    temp_v0 = func_00101584(0x18);
    var_s0 = temp_v0;
    if (temp_v0 == 0) {
        var_s0 = func_0044E280(0x18);
    }
    temp_t7 = var_s0 + 0x10;
    if (temp_t7 != NULL) {
        func_005B4A30(temp_t7, arg1);
    }
    return var_s0;
}
