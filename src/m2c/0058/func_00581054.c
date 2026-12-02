#include "common.h"
#include "m2c_macros.h"

void *func_00101584();                       /* extern */
M2C_UNK func_001015D0();                         /* extern */
M2C_UNK func_00165220();                      /* extern */
M2C_UNK func_0020B628();                            /* extern */
s32 func_0020BA94();                                /* extern */
M2C_UNK func_002465D0();                         /* extern */
M2C_UNK func_0024B92C();                            /* extern */
M2C_UNK func_0024BB00();                   /* extern */
s32 func_002A1988();                                /* extern */
void **func_0030D0DC();                          /* extern */
M2C_UNK func_0031495C();                      /* extern */
M2C_UNK func_00314A9C();                      /* extern */
M2C_UNK func_00314AE0();                 /* extern */
M2C_UNK func_0031508C();                      /* extern */
M2C_UNK func_0031522C();                         /* extern */
M2C_UNK func_00316174();                /* extern */
M2C_UNK func_0031A240();              /* extern */
M2C_UNK func_003214CC();                      /* extern */
M2C_UNK func_00323730();                  /* extern */
M2C_UNK func_00324648();                            /* extern */
M2C_UNK func_00325A74();                            /* extern */
M2C_UNK func_00332734();                  /* extern */
M2C_UNK func_0033A1D0();                      /* extern */
M2C_UNK func_0034C8D8();                /* extern */
M2C_UNK func_00351358();                  /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
s32 *func_0041B8B0();                            /* extern */
M2C_UNK func_00428B80();                   /* extern */
void *func_0044E280();                       /* extern */
M2C_UNK func_0057BCB8();                            /* extern */
M2C_UNK func_0057FBC8();                            /* extern */
void func_0057F5D4();                 /* static */
void func_00580FC4();                     /* static */
extern M2C_UNK D_00649910;
extern M2C_UNK D_00696D88;
extern s32 D_00696E88;
extern s32 D_0069712C;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006B0C40;
extern M2C_UNK D_006B1660;
extern M2C_UNK D_006B1680;
extern M2C_UNK D_006B16A0;
extern M2C_UNK D_006B1700;
extern M2C_UNK D_006B1740;
extern M2C_UNK D_006B1760;
extern M2C_UNK D_006B17A0;
extern M2C_UNK D_006B17C0;
extern M2C_UNK D_006B1800;
extern M2C_UNK D_006B1820;
extern M2C_UNK D_006B1860;
extern M2C_UNK D_006B1880;
extern M2C_UNK D_006B18A0;
extern M2C_UNK D_006B18C0;
extern M2C_UNK D_006B18E0;
extern M2C_UNK D_006B1910;
extern M2C_UNK D_006B1A08;
extern M2C_UNK D_006B1B00;
extern M2C_UNK D_006B1B28;
extern M2C_UNK D_006B1BA0;
extern M2C_UNK D_006B1BC0;
extern M2C_UNK D_006B1BE0;
extern M2C_UNK D_006B1C20;
extern M2C_UNK D_006B1C40;
extern M2C_UNK D_006B1CF8;
extern M2C_UNK D_006B1D88;
extern s8 D_0072D390;
extern M2C_UNK D_00772180;
extern M2C_UNK func_0031A3C8;

void func_00581054(void *arg0, u32 arg1) {
    s32 *var_v0;
    u32 var_t6;

    M2C_FIELD(arg0, u32 *, 0) = arg1;
    var_v0 = func_0041B8B0(arg1 * 4);
    M2C_FIELD(arg0, s32 **, 4) = var_v0;
    if (arg1 != 0) {
        var_t6 = 0;
        do {
            *var_v0 = 0;
            var_t6 += 1;
            var_v0 += 1;
        } while (var_t6 < arg1);
    }
}
