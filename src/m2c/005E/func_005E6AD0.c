#include "common.h"
#include "m2c_macros.h"

void *func_00101584(M2C_UNK);                       /* extern */
M2C_UNK func_001015D0(M2C_UNK *);                   /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0020B944(s32);                         /* extern */
M2C_UNK func_003766DC(void *);                      /* extern */
M2C_UNK func_00378190(M2C_UNK **);                  /* extern */
M2C_UNK func_00378D08(void *);                      /* extern */
M2C_UNK func_0037D6B8(void *);                      /* extern */
M2C_UNK func_0037E9BC(s32);                         /* extern */
M2C_UNK func_0037EB9C(s32);                         /* extern */
M2C_UNK func_0037F83C(M2C_UNK **);                  /* extern */
M2C_UNK func_0038A93C(void *);                      /* extern */
M2C_UNK func_004159F8(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
void *func_0044E280(M2C_UNK);                       /* extern */
void *func_0044E420(M2C_UNK);                       /* extern */
M2C_UNK func_0049C148(void **);                     /* extern */
M2C_UNK func_005D93F0(void *, s32);                 /* extern */
M2C_UNK func_005D9428(void *);                      /* extern */
M2C_UNK func_005DA7B8(s32 *, s32 *);                /* extern */
M2C_UNK func_005DBD88(s32 *, s32 *);                /* extern */
M2C_UNK func_005DC674(void *);                      /* extern */
M2C_UNK func_005DC8FC(void *);                      /* extern */
M2C_UNK func_005DF044(s32 *, s32 *);                /* extern */
M2C_UNK func_005E514C(void *, s32);                 /* extern */
M2C_UNK func_005E6918(void *, s32);                 /* extern */
M2C_UNK func_00626C68(s32 *);                       /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_006271F8(void *);                      /* extern */
M2C_UNK func_00627FC0(void *, void *);              /* extern */
void func_005D9760(void *arg1, M2C_UNK);            /* static */
void func_005DA094(M2C_UNK ***arg1, s32);           /* static */
s32 func_005DA0B4(M2C_UNK ***arg0, s32 arg1, s32 arg2); /* static */
void func_005E5318(void *arg1, M2C_UNK);            /* static */
void func_005E5338(void **arg0);                    /* static */
void func_005E5358(void *arg0);                     /* static */
void func_005E53A8(s32 arg0, void *arg1);           /* static */
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006B4F30;
extern M2C_UNK D_006B4F68;
extern M2C_UNK D_006B4FA0;
extern M2C_UNK D_006B5028;
extern M2C_UNK D_006B5060;
extern M2C_UNK D_006B5098;
extern M2C_UNK D_006B50E8;
extern M2C_UNK D_006B5100;
extern M2C_UNK D_006B51C0;
extern M2C_UNK D_006B5210;
extern M2C_UNK D_006B52D0;
extern M2C_UNK D_006B5308;
extern M2C_UNK D_006B5340;
extern M2C_UNK D_006B5378;
extern M2C_UNK D_006B53B0;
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
extern M2C_UNK D_006B5750;
extern M2C_UNK D_006B5788;
extern M2C_UNK D_006B57C0;
extern M2C_UNK D_00719148;
/*
Decompilation failure in function func_005DBF40:
Cannot find branch target .L005DBF2C
*/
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

void *func_005E6AD0(s32 arg0, s32 arg1) {
    void *temp_t7;
    void *temp_v0;
    void *var_s0;

    temp_v0 = func_00101584(0x18);
    var_s0 = temp_v0;
    if (temp_v0 == NULL) {
        var_s0 = func_0044E280(0x18);
    }
    temp_t7 = var_s0 + 0x10;
    if (temp_t7 != NULL) {
        func_005E6918(temp_t7, arg1);
    }
    return var_s0;
}
