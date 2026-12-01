#include "common.h"
#include "m2c_macros.h"

void *func_00101584();                       /* extern */
M2C_UNK func_001015D0();                         /* extern */
M2C_UNK func_00240E50();                  /* extern */
M2C_UNK func_0024B92C();                            /* extern */
M2C_UNK func_0024D358();                            /* extern */
s32 func_0025C450();                   /* extern */
M2C_UNK func_002601BC();                         /* extern */
M2C_UNK func_002615C8();                  /* extern */
M2C_UNK func_0027F090();                 /* extern */
M2C_UNK func_0028022C();              /* extern */
s32 func_00281870();                                /* extern */
void *func_00281994();                           /* extern */
M2C_UNK func_0035AB88();                 /* extern */
M2C_UNK func_0036C1F8();                            /* extern */
M2C_UNK func_0036C308();                  /* extern */
s32 func_0036EDAC();       /* extern */
M2C_UNK func_0036EDE8();                         /* extern */
M2C_UNK func_0036F150();           /* extern */
s32 func_003E5C70();                    /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
void *func_0044E280();                       /* extern */
void *func_0044E420();                       /* extern */
M2C_UNK func_0049C148();                     /* extern */
M2C_UNK func_004FE580();                /* extern */
M2C_UNK func_005090EC();                         /* extern */
M2C_UNK func_005094B4();              /* extern */
M2C_UNK func_00509F68();                            /* extern */
M2C_UNK func_0050B6FC();                         /* extern */
M2C_UNK func_0050CC08();                         /* extern */
M2C_UNK func_0050E2E4();                            /* extern */
M2C_UNK func_0050FCD8();                    /* extern */
M2C_UNK func_005113B8();                    /* extern */
M2C_UNK func_00512334();                         /* extern */
M2C_UNK func_00512344();                            /* extern */
M2C_UNK func_00512370();            /* extern */
M2C_UNK func_0051247C();                            /* extern */
M2C_UNK func_00512C4C();                  /* extern */
M2C_UNK func_00513B74();                   /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626FB0();                    /* extern */
M2C_UNK func_00627718();                    /* extern */
M2C_UNK func_00627FC0();              /* extern */
void func_0050B42C();                     /* static */
void func_0050B4A4();           /* static */
void func_0050B808();             /* static */
void func_0050CD18();             /* static */
void func_0050DC2C();                  /* static */
M2C_UNK func_0050DC60();           /* static */
void func_00512258();         /* static */
void func_005122A8();         /* static */
M2C_UNK func_005123EC();           /* static */
void func_005124A8();                     /* static */
void func_005138D4();                 /* static */
void func_00513A9C();                    /* static */
void func_00513B0C();                 /* static */
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006AE290;
extern M2C_UNK D_006AF020;
extern M2C_UNK D_006AF350;
extern M2C_UNK D_006AF470;
extern M2C_UNK D_006AF508;
extern M2C_UNK D_006AF538;
extern M2C_UNK D_006AF558;
extern M2C_UNK D_006AF5B0;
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
/*
Decompilation failure in function func_00513824:
Cannot find branch target .L00513810
*/
/*
Decompilation failure in function func_00513B98:
Cannot find branch target .L00513B84
*/
/*
Decompilation failure in function func_00514CB8:
Cannot find branch target .L00514CA4
*/

void func_00508DE4(void *arg0) {
    u8 sp[0x10];
    s32 var_s1;
    void *var_s0;

    var_s0 = arg0;
    var_s1 = 0x22;
    do {
        func_005094B4(var_s0, sp);
        var_s1 -= 1;
        M2C_FIELD(var_s0, s32 *, 0xC) = 0;
        M2C_FIELD(var_s0, s32 *, 0x14) = 0xD;
        M2C_FIELD(var_s0, s32 *, 0x18) = 0;
        M2C_FIELD(var_s0, s32 *, 0x1C) = 0;
        var_s0 += 0x20;
    } while (var_s1 != -1);
    M2C_FIELD(arg0, s32 *, 0x460) = var_s1;
}
