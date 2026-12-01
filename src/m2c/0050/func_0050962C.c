#include "common.h"
#include "m2c_macros.h"

void *func_00101584(s32);                           /* extern */
M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_0024D358();                            /* extern */
s32 func_0025C450(s32, s32, s32);                   /* extern */
M2C_UNK func_002615C8(M2C_UNK *);                   /* extern */
M2C_UNK func_0028022C(s32, void *);                 /* extern */
s32 func_00281870();                                /* extern */
s32 func_00281994(s32);                             /* extern */
M2C_UNK func_0035AB88(void *, s32);                 /* extern */
M2C_UNK func_0036C1F8();                            /* extern */
M2C_UNK func_0036C308(M2C_UNK *);                   /* extern */
void *func_0036EDAC(s32, M2C_UNK *, M2C_UNK *);     /* extern */
M2C_UNK func_0036EDE8(void *);                      /* extern */
M2C_UNK func_0036F150(M2C_UNK, s32, s32);           /* extern */
s32 func_003E5C70(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0041A3B0(M2C_UNK *);                   /* extern */
M2C_UNK func_0042B21C(void *, s32, s32);            /* extern */
void *func_0044E280(s32);                           /* extern */
void *func_0044E420(M2C_UNK);                       /* extern */
M2C_UNK func_0049C148(void **);                     /* extern */
M2C_UNK func_004FE580(s32 *, s32 *);                /* extern */
M2C_UNK func_005079D0(void *, s32);                 /* extern */
M2C_UNK func_005090EC(s32);                         /* extern */
M2C_UNK func_005094B4(void *, void *);              /* extern */
M2C_UNK func_00509F68();                            /* extern */
M2C_UNK func_0050B6FC(s32);                         /* extern */
M2C_UNK func_0050CC08(s32);                         /* extern */
M2C_UNK func_0050E2E4();                            /* extern */
M2C_UNK func_0050FC88(s32, s32, void *, M2C_UNK);   /* extern */
M2C_UNK func_00512344();                            /* extern */
M2C_UNK func_00512C4C(M2C_UNK *);                   /* extern */
M2C_UNK func_005138D4();                            /* extern */
M2C_UNK func_00513B0C();                            /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626FB0(s32, s32);                    /* extern */
M2C_UNK func_00627718(s32, s32);                    /* extern */
M2C_UNK func_00627FC0(void *, void *);              /* extern */
void func_0050B42C(void *arg0);                     /* static */
void func_0050B4A4(s32 arg0, void *arg1);           /* static */
void func_0050B808(u32 arg1, u32 arg2);             /* static */
void func_0050CD18(u32 arg1, u32 arg2);             /* static */
void func_0050DC2C(s32 arg1, s32);                  /* static */
M2C_UNK func_0050DC60(s32, s32, M2C_UNK);           /* static */
void func_00512258(s32 arg1, M2C_UNK);              /* static */
void func_005122A8(s32 arg1, M2C_UNK);              /* static */
void func_00512370(void *arg1, s32, s32);           /* static */
M2C_UNK func_005123EC(s32, s32, M2C_UNK);           /* static */
void func_005124A8(M2C_UNK *);                      /* static */
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006AE290;
extern M2C_UNK D_006AF020;
extern M2C_UNK D_006AF088;
extern M2C_UNK D_006AF178;
extern M2C_UNK D_006AF350;
extern M2C_UNK D_006AF470;
extern M2C_UNK D_006AF508;
extern M2C_UNK D_006B01B8;
extern M2C_UNK D_006EBEE0;
extern M2C_UNK D_006EBF08;
extern M2C_UNK D_006EC5B0;
extern M2C_UNK D_006EC600;
/*
Decompilation failure in function func_0050DC60:
Cannot find branch target .L0050DC4C
*/
/*
Decompilation failure in function func_00512100:
Cannot find branch target .L005120EC
*/
/*
Decompilation failure in function func_005123EC:
Cannot find branch target .L005123D8
*/

void *func_0050962C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    void *var_s0;
    void *var_v0;

    temp_s0 = arg1 * 4;
    if (arg1 != 0) {
        var_v0 = func_00101584(temp_s0);
        if (var_v0 == NULL) {
            var_v0 = func_0044E280(temp_s0);
        }
        var_s0 = var_v0;
    } else {
        var_s0 = NULL;
    }
    func_0042B21C(var_s0, arg2, arg3 - arg2);
    return var_s0;
}
