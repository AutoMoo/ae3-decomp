#include "common.h"
#include "m2c_macros.h"

void *func_00101584(M2C_UNK);                       /* extern */
M2C_UNK func_001015D0(M2C_UNK *);                   /* extern */
M2C_UNK func_00165EFC();                            /* extern */
M2C_UNK func_001661EC();                            /* extern */
M2C_UNK func_00169510(s32);                         /* extern */
M2C_UNK func_0016D5F0();                            /* extern */
M2C_UNK func_0016D690();                            /* extern */
M2C_UNK func_001727D8(void *, s32);                 /* extern */
M2C_UNK func_00179E20(s32, s32, s32);               /* extern */
M2C_UNK func_00276234(s32, s32);                    /* extern */
M2C_UNK func_0036EDAC(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK func_0036EDE8(s32);                         /* extern */
M2C_UNK func_0041A3B0();                            /* extern */
void *func_0041B800(M2C_UNK);                       /* extern */
s32 *func_0041B8B0(M2C_UNK);                        /* extern */
M2C_UNK func_0042C5A8(void *, s32);                 /* extern */
void *func_0044E280(M2C_UNK);                       /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_0049D1E0(M2C_UNK (***)(M2C_UNK));      /* extern */
M2C_UNK func_0049F8EC(s32);                         /* extern */
M2C_UNK func_00626C68(M2C_UNK *);                   /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0(s32, s32);                    /* extern */
M2C_UNK func_006271F8(M2C_UNK *);                   /* extern */
M2C_UNK func_00627550(s32, s32);                    /* extern */
void func_0049EA30(M2C_UNK **arg0);                 /* static */
s32 func_0049F894(void *arg0, s32 arg1);            /* static */
void func_004A0630(u32 arg1, u32 arg2);             /* static */
s32 func_004A212C(s8 *arg0, s8 *arg1);              /* static */
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006A5C28;
extern M2C_UNK D_006A5C80;
extern M2C_UNK D_006A5C90;
extern M2C_UNK D_006A5D98;
extern M2C_UNK D_006A5DE8;
extern M2C_UNK D_006A5EC8;
extern M2C_UNK D_006A5FD0;
extern M2C_UNK D_006A6000;
extern M2C_UNK D_006A6030;
extern M2C_UNK D_006A60A8;
extern M2C_UNK D_006A6118;
extern M2C_UNK D_006A6188;
extern M2C_UNK D_006A64F0;
extern M2C_UNK D_006A65E8;
extern M2C_UNK D_006A69E0;
extern M2C_UNK D_006A6A58;
extern M2C_UNK D_006A6BD8;
extern M2C_UNK D_006A6BF0;
extern M2C_UNK D_006CD3D8;
extern M2C_UNK D_006CDE00;
extern M2C_UNK D_006CDE48;
extern s8 D_0072CB20;
extern M2C_UNK *D_0072CB50;

void *func_0049C484(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_0041B800(0x28);
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = &D_006CD3D8;
    M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_006A5C28;
    func_0042C5A8(temp_v0 + 8, arg0 + 8);
    return temp_v0;
}
