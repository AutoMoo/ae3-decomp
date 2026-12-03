#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_00220A78(M2C_UNK **);                  /* extern */
M2C_UNK func_00276308(s32);                         /* extern */
void **func_0030D0DC(s32);                          /* extern */
M2C_UNK func_0031495C(void *);                      /* extern */
M2C_UNK func_00314A9C(void *);                      /* extern */
M2C_UNK func_00314AE0(void *, s32);                 /* extern */
M2C_UNK func_0031508C(void *);                      /* extern */
M2C_UNK func_0031522C(s32);                         /* extern */
M2C_UNK func_00315C40(void *);                      /* extern */
M2C_UNK func_00315C78(void *, s32, void *);         /* extern */
s32 func_00315DF0(void *);                          /* extern */
M2C_UNK func_00316174(void **, s32);                /* extern */
M2C_UNK func_0036C1F8();                            /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3D8(M2C_UNK *);                   /* extern */
s32 func_0042C44C(s32, M2C_UNK *);                  /* extern */
s32 func_00572928(s32, void *, s32, s32);           /* extern */
M2C_UNK func_00573488(s32);                         /* extern */
M2C_UNK func_005749E8(s32, s32, s32, s32);          /* extern */
M2C_UNK func_00579E40(s32, s32, s32, s32);          /* extern */
M2C_UNK func_00579ED4(s32, s32, s32, s32);          /* extern */
M2C_UNK func_0057B90C(s32, s32, s32, s32);          /* extern */
M2C_UNK func_0057BCB8();                            /* extern */
s32 func_0057EEA8(s32, void *, s32, s32);           /* extern */
void func_00572ECC(M2C_UNK **arg0);                 /* static */
extern M2C_UNK D_00649910;
extern M2C_UNK D_006AF020;
extern M2C_UNK D_006B0C40;
extern M2C_UNK D_006B1558;
extern M2C_UNK D_006B1580;
extern M2C_UNK D_006B15A0;
extern M2C_UNK D_006B15E0;
extern M2C_UNK D_006B1600;
extern M2C_UNK D_006B1640;
extern M2C_UNK D_006B1660;
extern M2C_UNK D_006B1680;
extern M2C_UNK D_006B16A0;
extern M2C_UNK D_006B1700;
extern M2C_UNK D_006B1720;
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
extern M2C_UNK D_007080D8;
extern M2C_UNK D_007081D8;
extern M2C_UNK D_006B1620;
extern M2C_UNK D_006B15C0;




/*
Decompilation failure in function func_00572DD0:
Cannot find branch target .L00572DBC
*/
/*
Decompilation failure in function func_00572DF4:
Cannot find branch target .L00572DE0
*/
/*
Decompilation failure in function func_00572E18:
Cannot find branch target .L00572E04
*/

void func_00574A7C(void *arg0) {
    M2C_UNK **temp_s0;
    void **temp_t7;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B15C0;
    temp_s0 = M2C_FIELD(arg0, M2C_UNK ***, 0x10);
    if (temp_s0 != NULL) {
        func_00220A78(temp_s0);
        func_0041A3B0(temp_s0);
    }
    temp_t7 = M2C_FIELD(arg0, void ***, 0x8);
    if (temp_t7 != NULL) {
        M2C_FIELD(*temp_t7, void (**)(void **), 4)(temp_t7);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B0C40;
}
