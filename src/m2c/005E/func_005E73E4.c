#include "common.h"
#include "m2c_macros.h"

void *func_00101584(M2C_UNK);                       /* extern */
M2C_UNK func_001015D0(M2C_UNK *);                   /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0020B944(s32);                         /* extern */
M2C_UNK func_00378190();                            /* extern */
M2C_UNK func_003785C8(s32);                         /* extern */
M2C_UNK func_00378640(s32);                         /* extern */
M2C_UNK func_00378728(s32);                         /* extern */
M2C_UNK func_00378B88(M2C_UNK **);                  /* extern */
s32 func_0037A8AC(s32);                             /* extern */
M2C_UNK func_0037D6B8(void *);                      /* extern */
s32 func_0037E060(void *, M2C_UNK *);               /* extern */
M2C_UNK func_0037E9BC(s32);                         /* extern */
M2C_UNK func_0037EB9C(s32);                         /* extern */
M2C_UNK func_0037F83C(M2C_UNK **);                  /* extern */
M2C_UNK func_0038A93C(void *);                      /* extern */
M2C_UNK func_004159F8(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
void *func_0044E280(M2C_UNK);                       /* extern */
void *func_0044E420(M2C_UNK);                       /* extern */
M2C_UNK func_0049C148(void **);                     /* extern */
M2C_UNK func_00626C68(s32 *);                       /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0();                            /* extern */
M2C_UNK func_006271F8(void *);                      /* extern */
M2C_UNK func_00627FC0(void *, void *);              /* extern */
void func_005E5318(void *arg1, M2C_UNK);            /* static */
void func_005E5338(void **arg0);                    /* static */
void func_005E5358(void *arg0);                     /* static */
void func_005E53A8(s32 arg0, void *arg1);           /* static */
extern s32 D_006999C0;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006B52D0;
extern M2C_UNK D_006B5308;
extern M2C_UNK D_006B5340;
extern M2C_UNK D_006B5378;
extern M2C_UNK D_006B53B0;
extern M2C_UNK D_006B53E8;
extern M2C_UNK D_006B5420;
extern M2C_UNK D_006B5458;
extern M2C_UNK D_006B54E0;
extern M2C_UNK D_006B5518;
extern M2C_UNK D_006B5550;
extern M2C_UNK D_006B5610;
extern M2C_UNK D_006B5628;
extern M2C_UNK D_006B5680;
extern M2C_UNK D_006B56B8;
extern M2C_UNK D_006B56F0;
extern M2C_UNK D_006B5718;
extern M2C_UNK D_006B5750;
extern M2C_UNK D_006B5788;
extern M2C_UNK D_006B57C0;
extern M2C_UNK D_006B58C8;
extern M2C_UNK D_006B5900;
extern M2C_UNK D_006B5938;
extern M2C_UNK D_006B5BA0;
extern M2C_UNK D_006B5BD8;
extern M2C_UNK D_00719148;
extern M2C_UNK D_007195D0;
extern M2C_UNK D_007195E0;
/*
Decompilation failure in function func_005E80BC:
Cannot find branch target .L005E80A8
*/
/*
Decompilation failure in function func_005E8208:
Cannot find branch target .L005E81F4
*/
/*
Decompilation failure in function func_005E8368:
Cannot find branch target .L005E8354
*/

void func_005E73E4(M2C_UNK **arg0) {
    M2C_UNK **temp_s0;
    s32 temp_t6;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B5718;
    temp_t6 = M2C_FIELD(arg0, s32 *, 0x1D8);
    if (temp_t6 != 0) {
        func_0020B944(temp_t6);
    }
    temp_s0 = M2C_FIELD(arg0, M2C_UNK ***, 0x1E0);
    if (temp_s0 != NULL) {
        func_00378B88(temp_s0);
        func_0041A3B0(temp_s0);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006A2E98;
    func_0041A3B0(arg0);
}
