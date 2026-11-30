#include "common.h"
#include "m2c_macros.h"

void *func_00101584(M2C_UNK);                       /* extern */
M2C_UNK func_001015D0(M2C_UNK *);                   /* extern */
M2C_UNK func_00164FA4(s32);                         /* extern */
s32 func_001651E4();                                /* extern */
M2C_UNK func_00165220(s32);                         /* extern */
M2C_UNK func_001658EC();                            /* extern */
M2C_UNK func_00165EFC();                            /* extern */
M2C_UNK func_001661EC();                            /* extern */
M2C_UNK func_00168814();                            /* extern */
M2C_UNK func_00169510(s32);                         /* extern */
M2C_UNK func_0016D5F0();                            /* extern */
M2C_UNK func_0016D690();                            /* extern */
M2C_UNK func_001727D8(void *, s32);                 /* extern */
M2C_UNK func_0024B820(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0024B828(M2C_UNK *);                   /* extern */
M2C_UNK func_0036EDAC(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK func_0036EDE8(s32);                         /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
s32 *func_0041B8B0(M2C_UNK);                        /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
void *func_0044E280(M2C_UNK);                       /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_0049C52C();                            /* extern */
M2C_UNK func_0049D1E0(M2C_UNK (***)(M2C_UNK));      /* extern */
s32 func_004A212C(s32, s32);                        /* extern */
M2C_UNK func_00626C68(M2C_UNK *);                   /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0(s32, s32);                    /* extern */
M2C_UNK func_006271F8(M2C_UNK *);                   /* extern */
void func_0049EA30(M2C_UNK **arg0);                 /* static */
s32 func_0049F894(void *arg0, s32 arg1);            /* static */
void func_004A0630(u32 arg1, u32 arg2);             /* static */
extern u8 D_00635548;
extern s32 D_0063D570;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006A5C80;
extern M2C_UNK D_006A5C90;
extern M2C_UNK D_006A5D98;
extern M2C_UNK D_006A5DE8;
extern M2C_UNK D_006A5E78;
extern M2C_UNK D_006A5EC8;
extern M2C_UNK D_006A5F28;
extern M2C_UNK D_006A5FD0;
extern M2C_UNK D_006A6000;
extern M2C_UNK D_006A6030;
extern M2C_UNK D_006A60A8;
extern M2C_UNK D_006A6118;
extern M2C_UNK D_006A6188;
extern M2C_UNK D_006A64F0;
extern M2C_UNK D_006A65E8;
extern M2C_UNK D_006A6A58;
extern M2C_UNK D_006A6BD8;
extern M2C_UNK D_006A6BF0;
extern M2C_UNK D_006A6C30;
extern M2C_UNK D_006A6CA0;
extern M2C_UNK D_006A6E58;
extern M2C_UNK D_006A6ED0;
extern M2C_UNK D_006CDE00;
extern M2C_UNK D_006CDE48;
extern M2C_UNK D_006CDE68;
extern s8 D_0072C898;
extern s8 D_0072C960;
extern M2C_UNK *D_0072C9A0;
extern M2C_UNK *D_0072CA10;
extern s8 D_0072CAC0;
extern s8 D_0072CB20;
extern s8 D_0072CB38;
extern M2C_UNK *D_0072CB50;
extern M2C_UNK *D_0072CB68;
extern M2C_UNK *D_0072CBA0;

void func_0049F8EC(void *arg0, s32 arg1) {
    s32 var_t6;
    void *var_a0;

    var_a0 = arg0;
    var_t6 = 0x4F;
    do {
        if (M2C_FIELD(var_a0, s32 *, 0x124) == arg1) {
            M2C_FIELD(var_a0, s32 *, 0x124) = 0;
        }
        var_t6 -= 1;
        var_a0 += 4;
    } while (var_t6 >= 0);
}
