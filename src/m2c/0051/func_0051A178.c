#include "common.h"
#include "m2c_macros.h"

void *func_00101584(s32);                           /* extern */
M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_001DDB60(M2C_UNK **);                  /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_00240E50(M2C_UNK **);                  /* extern */
M2C_UNK func_0024B92C();                            /* extern */
M2C_UNK func_0024CB38(s32, s32);                    /* extern */
M2C_UNK func_0024CBD8(s32, s32);                    /* extern */
M2C_UNK func_002601BC(s32);                         /* extern */
M2C_UNK func_0026BB98(M2C_UNK **);                  /* extern */
M2C_UNK func_0026FB24(s32, s32);                    /* extern */
M2C_UNK func_0027F090(void *, s32);                 /* extern */
s32 func_00281870();                                /* extern */
void *func_00281994(s32);                           /* extern */
M2C_UNK func_00284674(s32);                         /* extern */
s32 func_0036EDAC(s32, M2C_UNK *, M2C_UNK *);       /* extern */
M2C_UNK func_0036EDE8(M2C_UNK (***)(M2C_UNK));      /* extern */
M2C_UNK func_0036F150(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0036F178();                            /* extern */
M2C_UNK func_0037132C();                            /* extern */
M2C_UNK func_004056A8(s32);                         /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3D8(s32);                         /* extern */
M2C_UNK func_0042B21C(void *, s32, s32);            /* extern */
void *func_0044E280(s32);                           /* extern */
M2C_UNK func_0050FCD8(s32, s32);                    /* extern */
M2C_UNK func_005113B8(s32, s32);                    /* extern */
M2C_UNK func_00512228(void *);                      /* extern */
M2C_UNK func_00512258(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_005122A8(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_00512334(s32);                         /* extern */
M2C_UNK func_00513B74(s32, s8 *);                   /* extern */
M2C_UNK func_00516338(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0051750C();                            /* extern */
M2C_UNK func_00517A90(M2C_UNK **);                  /* extern */
M2C_UNK func_00519F94(void *, M2C_UNK);             /* extern */
M2C_UNK func_0051A050(void *, M2C_UNK);             /* extern */
M2C_UNK func_0051A824(s32 *, s32 *);                /* extern */
M2C_UNK func_0051BE00(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_0051C2E0(s32 *, M2C_UNK, s32, s32);    /* extern */
M2C_UNK func_0051D9EC(void *, s32 *);               /* extern */
void func_00513A9C(void **arg0);                    /* static */
void func_00516528(void *arg0, s32 arg1, M2C_UNK *arg2, M2C_UNK); /* static */
M2C_UNK func_0051BEB8(s32 *, s32, M2C_UNK);         /* static */
extern M2C_UNK D_006A4508;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006AE290;
extern M2C_UNK D_006AF020;
extern M2C_UNK D_006AF508;
extern M2C_UNK D_006AF538;
extern M2C_UNK D_006AF558;
extern M2C_UNK D_006AF5B0;
extern M2C_UNK D_006AF690;
extern M2C_UNK D_006AF828;
extern M2C_UNK D_006AF840;
extern M2C_UNK D_006EC5B0;
extern M2C_UNK D_006EC600;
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
/*
Decompilation failure in function func_00516044:
Cannot find branch target .L00516030
*/
/*
Decompilation failure in function func_005174D8:
Cannot find branch target .L005174C4
*/
/*
Decompilation failure in function func_005175BC:
Cannot find branch target .L005175A8
*/
/*
Decompilation failure in function func_00517E14:
Cannot find branch target func_00517E14
*/
/*
Decompilation failure in function func_00517E34:
Cannot find branch target func_00517E34
*/
/*
Decompilation failure in function func_00517E54:
Cannot find branch target func_00517E54
*/
/*
Decompilation failure in function func_00517E74:
Cannot find branch target func_00517E74
*/
/*
Decompilation failure in function func_00519DD4:
Cannot find branch target .L00519DC0
*/
/*
Decompilation failure in function func_0051BEB8:
Cannot find branch target func_0051BEB8
*/
/*
Decompilation failure in function func_0051D144:
Cannot find branch target .L0051D130
*/

void *func_0051A178(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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
