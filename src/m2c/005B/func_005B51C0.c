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
M2C_UNK func_0036B1CC(s32);                         /* extern */
M2C_UNK func_0036D498(s32);                         /* extern */
M2C_UNK func_0036D5A8();                            /* extern */
M2C_UNK func_0036EDE8(s32);                         /* extern */
M2C_UNK func_0036F150(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0036F178();                            /* extern */
s32 func_003704E8(s32);                             /* extern */
M2C_UNK func_00378190();                            /* extern */
M2C_UNK func_00401058(s32);                         /* extern */
s32 func_00402E38(s32);                             /* extern */
M2C_UNK func_00402F18(s32, s32);                    /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3D8(s32);                         /* extern */
s32 func_0041B800(M2C_UNK);                         /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
s32 func_0042CE60(s32);                             /* extern */
M2C_UNK func_0043DF08(s32);                         /* extern */
s32 func_0044E280(M2C_UNK);                         /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_004A04A0(void *);                      /* extern */
M2C_UNK func_004A052C(void *, M2C_UNK);             /* extern */
M2C_UNK func_005B3F8C(s32 *, s32 *);                /* extern */
M2C_UNK func_005B4A30(s32, s32);                    /* extern */
M2C_UNK func_005B4A68(void *);                      /* extern */
M2C_UNK func_005B4AB8(void *, M2C_UNK);             /* extern */
M2C_UNK func_005B4E14(s32 *, s32 *);                /* extern */
M2C_UNK func_005B5674(void *);                      /* extern */
M2C_UNK func_005B7F58(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK func_005B81A0(s32 *, s32 *);                /* extern */
M2C_UNK func_005B862C(s32 *, s32 *);                /* extern */
M2C_UNK func_005B89A0(void **, M2C_UNK);            /* extern */
M2C_UNK func_005B8B14(s32 *, M2C_UNK, s32, s32);    /* extern */
M2C_UNK func_005B9010(s32);                         /* extern */
M2C_UNK func_005B9AB4(s32 *, s32 *);                /* extern */
M2C_UNK func_00626C68(s32 *);                       /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0();                            /* extern */
M2C_UNK func_00627600(s32, s32, s32);               /* extern */
M2C_UNK func_00627718(s32, s32);                    /* extern */
void func_005B4D48(s32 arg0, void *arg1);           /* static */
void func_005B73DC(s32 arg0, void *arg1);           /* static */
void func_005B7448(void *arg1, M2C_UNK);            /* static */
void func_005B8114(s32 arg0, void *arg1);           /* static */
void func_005B8180(void *arg1, M2C_UNK);            /* static */
void func_005B8490(M2C_UNK ***arg1, s32);           /* static */
void func_005B8A44(void **arg0, void *arg1, M2C_UNK); /* static */
void func_005B92D0(u32 arg1, u32 arg2);             /* static */
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006AE290;
extern M2C_UNK D_006B3EF8;
extern M2C_UNK D_006B3F20;
extern M2C_UNK D_006B3F90;
extern M2C_UNK D_006B3FB0;
extern M2C_UNK D_006B4020;
extern M2C_UNK D_006B4058;
extern M2C_UNK D_006B4210;
extern M2C_UNK D_00714638;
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

void func_005B51C0(void *arg0) {
    s32 temp_t7_2;
    s32 temp_v0;
    void *temp_t7;

    temp_t7 = M2C_FIELD(arg0, void **, 0x50);
    if (temp_t7 != NULL) {
        func_005B5674(temp_t7);
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
            temp_t7_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x14);
            if (temp_t7_2 != 0) {
                temp_v0 = func_00402E38(temp_t7_2);
                M2C_FIELD(arg0, s32 *, 4) = temp_v0;
                func_00402F18(temp_v0, M2C_FIELD(arg0, s32 *, 0x14));
                M2C_FIELD(arg0, s32 *, 0x54) = 1;
            }
        }
    }
}
