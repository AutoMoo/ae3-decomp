#include "common.h"
#include "m2c_macros.h"

f32 cosf(f32);                                      /* extern */
s128 ***func_003A72D8();                      /* extern */
s32 *func_003A9430();                            /* extern */
s32 func_003A9438();                             /* extern */
s32 *func_003A9448();                            /* extern */
s32 func_003A9458();                             /* extern */
s32 *func_003A9468();                            /* extern */
s32 func_003A9478();                             /* extern */
s32 func_003A9660();                             /* extern */
s32 func_003A9670();                                /* extern */
void *func_003A9A08();                           /* extern */
s32 func_003A9A10();                             /* extern */
void *func_003A9A20();                           /* extern */
s32 func_003A9A30();                             /* extern */
s32 func_003AD018();                             /* extern */
M2C_UNK func_003ADCD8();                            /* extern */
M2C_UNK func_003AF600();            /* extern */
M2C_UNK func_003AF680();            /* extern */
M2C_UNK func_003B0098();         /* extern */
M2C_UNK func_003B1268();                            /* extern */
s128 *func_003B3CE0();                      /* extern */
s32 func_003B3D80();                             /* extern */
M2C_UNK func_003B3D88();                    /* extern */
s32 func_003B40F8();              /* extern */
s128 *func_003B42D0();                /* extern */
s32 func_003B7730();                          /* extern */
s64 func_003B7738();                             /* extern */
M2C_UNK func_003B99B8();                         /* extern */
void *func_003B9AA0();                      /* extern */
s32 func_003B9C20();                          /* extern */
s32 func_003BAF48();                             /* extern */
s32 func_003BAF58();                             /* extern */
s32 func_003BAF68();                             /* extern */
s32 func_003BAF78();                             /* extern */
M2C_UNK func_003BD2C0();                            /* extern */
M2C_UNK func_003BD2E0();              /* extern */
M2C_UNK func_003BD368();   /* extern */
M2C_UNK func_003BD3F8(); /* extern */
M2C_UNK func_003BD690();   /* extern */
M2C_UNK func_003BD930(); /* extern */
M2C_UNK func_003BDC30();              /* extern */
M2C_UNK func_003BDC50();              /* extern */
M2C_UNK func_003BDCC0();   /* extern */
M2C_UNK func_003BDD38();   /* extern */
M2C_UNK func_003BDD98();           /* extern */
M2C_UNK func_003BDF08();                 /* extern */
M2C_UNK func_003BDF40();              /* extern */
M2C_UNK memset(M2C_UNK, M2C_UNK);                   /* extern */
f32 sinf(f32);                                      /* extern */
s32 strcmp(u8 *, s32);                              /* extern */
s32 func_003AEA18();            /* static */
void *func_003AFF08();                       /* static */
void func_003B1C18(); /* static */
extern M2C_UNK D_0069A480;
extern M2C_UNK D_0069A490;
extern s64 D_007204E8;
extern f32 D_007205A8;
extern f32 D_007205AC;
extern f32 D_00720640;
extern f32 D_007206D8;
extern f32 D_007206DC;
extern f32 D_007206E0;
extern f32 D_007206E4;
extern s128 D_007207B0;
extern s128 D_007207C0;
extern M2C_UNK D_007207D0;
extern s64 D_00720950;
extern s64 D_00720958;
extern s64 D_00720960;
extern s64 D_00720968;
extern s64 D_00720970;
extern s64 D_00720978;
extern s64 D_00720980;
extern s64 D_00720988;
extern s64 D_00720990;
extern s64 D_00720998;
extern s64 D_007209A0;
extern M2C_UNK D_007209B0;
extern M2C_UNK D_00720A70;
extern f32 D_00720B04;
extern f32 D_00720B08;
extern f32 D_00720B14;
extern f32 D_00720B18;
extern s64 D_00720B20;
extern M2C_UNK D_00720B30;
extern f32 D_00720B60;
extern f32 D_00720B64;
/*
Decompilation failure in function func_003AFF08:
Found jr instruction at _chunk.s line 1795, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s128 *func_003AF8F0(s32 arg0, s128 *arg1) {
    s128 *temp_v0;
    s128 *var_s1;
    s128 *var_s2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 var_s0;

    var_s1 = arg1;
    var_s0 = arg0;
    temp_v0 = func_003B3CE0(arg0, 4);
    var_s2 = temp_v0;
    func_003AF8B8(temp_v0);
    M2C_FIELD(var_s2, s32 *, 0x38) = var_s0;
    func_003AF8A8(var_s2, var_s1);
    temp_a2 = M2C_FIELD(var_s1, s32 *, 0x14);
    if (temp_a2 == 0) {
        goto block_2;
    }
    func_003AF478(var_s2, M2C_FIELD(var_s1, u32 *, 0x10), temp_a2);
block_2:
    temp_a2_2 = M2C_FIELD(var_s1, s32 *, 0x1C);
    if (temp_a2_2 == 0) {
        goto block_4;
    }
    func_003AF680(var_s2, M2C_FIELD(var_s1, s32 *, 0x18), temp_a2_2);
block_4:
    temp_a2_3 = M2C_FIELD(var_s1, s32 *, 0x24);
    if (temp_a2_3 == 0) {
        goto block_6;
    }
    func_003AF6F8(var_s2, M2C_FIELD(var_s1, u32 *, 0x20), temp_a2_3);
block_6:
    temp_a2_4 = M2C_FIELD(var_s1, s32 *, 0x2C);
    if (temp_a2_4 == 0) {
        goto block_8;
    }
    func_003AF530(var_s2, M2C_FIELD(var_s1, u32 *, 0x28), temp_a2_4);
block_8:
    temp_a2_5 = M2C_FIELD(var_s1, s32 *, 0x34);
    if (temp_a2_5 == 0) {
        goto block_10;
    }
    func_003AF600(var_s2, M2C_FIELD(var_s1, s32 *, 0x30), temp_a2_5);
block_10:
    return var_s2;
}
