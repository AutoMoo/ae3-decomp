#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0020AE70(void *, M2C_UNK *, M2C_UNK, void *); /* extern */
s32 func_0020B130(void *, s128, s128, s128, s128, s128, s128, s128, s128); /* extern */
void **func_0020B150(s128 *);                       /* extern */
M2C_UNK func_0020B3F4(void *, s32);                 /* extern */
void **func_0020B468(void *);                       /* extern */
M2C_UNK func_00221644();                            /* extern */
s32 func_00221680();                                /* extern */
s32 func_00238F04(s32, s32, s128, s128);            /* extern */
s32 func_00238F88(s32, s32, s128, M2C_UNK);         /* extern */
s32 func_002393A8(s32);                             /* extern */
M2C_UNK func_0029023C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_00352868(s32);                             /* extern */
s32 func_00352DA4(void *, M2C_UNK);                 /* extern */
M2C_UNK func_003555C4(void *);                      /* extern */
M2C_UNK func_0035AB88(void *);                      /* extern */
M2C_UNK func_0035B258(s32, s128 *, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_0035C4D0(s32, M2C_UNK);                /* extern */
M2C_UNK func_0035C5DC(void *, s32);                 /* extern */
M2C_UNK func_00366BF4(void *, s128, s128);          /* extern */
s32 func_00366C58();                                /* extern */
s32 func_00366D68(void *, s128, s128);              /* extern */
f32 func_0036DEC8(f32);                             /* extern */
s32 func_0036EDAC(s32, M2C_UNK *, M2C_UNK *);       /* extern */
M2C_UNK func_0036F0C4(void *);                      /* extern */
M2C_UNK func_0036F3C0(M2C_UNK);                     /* extern */
s32 func_003704E8(s32, s128, s128);                 /* extern */
s32 func_0037052C(s32);                             /* extern */
M2C_UNK func_003705AC(void *);                      /* extern */
M2C_UNK func_0037437C(void *);                      /* extern */
M2C_UNK func_0037446C(void *, void *, s32);         /* extern */
M2C_UNK func_00379864(void *);                      /* extern */
M2C_UNK func_00380008(s128 *, s32);                 /* extern */
M2C_UNK func_0041A3B0(void *);                      /* extern */
void *func_0041B800(M2C_UNK);                       /* extern */
s32 func_0041B8B0(s32);                             /* extern */
M2C_UNK func_00441F40(void *);                      /* extern */
void *func_0044E280(M2C_UNK);                       /* extern */
M2C_UNK func_0057FD08(void *);                      /* extern */
M2C_UNK func_0059FA30(void *);                      /* extern */
M2C_UNK func_005A7E2C(void *);                      /* extern */
M2C_UNK func_005B2FB4();                            /* extern */
M2C_UNK func_005B9F94(void *);                      /* extern */
void *func_005E9A20(s32, void *, s128, s128);       /* extern */
M2C_UNK func_005E9ABC(s32, void *);                 /* extern */
M2C_UNK lua_pushstring(s32, s32);                   /* extern */
M2C_UNK lua_settable(s32, M2C_UNK);                 /* extern */
void *malloc(M2C_UNK);                              /* extern */
u32 strlen(void *);                                 /* extern */
extern s32 D_00697D4C;
extern s32 D_00697F54;
extern s32 D_00697F58;
extern M2C_UNK D_006B3CE0;
extern M2C_UNK D_006B4F20;
extern s128 D_00713760;
extern M2C_UNK D_00713770;
extern f32 D_00713A48;
extern f32 D_00713A4C;
extern f32 D_00713A50;
extern f32 D_00713A54;
extern M2C_UNK D_00713BD0;
extern M2C_UNK D_00713EE8;
extern M2C_UNK D_00713F08;
extern M2C_UNK D_00713F18;
extern M2C_UNK D_00715748;
extern M2C_UNK D_007157A0;
extern s128 D_00718190;
extern s128 D_0071A0A0;
/*
Decompilation failure in function func_0035DF30:
Found jr instruction at _chunk_544.s line 375, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_003553E4(void *arg0) {
    s128 temp_t7;

    func_005B2FB4();
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_005A7E2C(arg0 + 0x60);
    func_0057FD08(arg0 + 0xE0);
    func_0057FD08(arg0 + 0xFC);
    func_0057FD08(arg0 + 0x118);
    func_0059FA30(arg0 + 0x134);
    temp_t7 = M2C_ERROR(/* unknown instruction: por $t7, $zero, $zero */);
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s128 *, 0x1A0) = temp_t7;
    M2C_FIELD(arg0, s128 *, 0x1B0) = temp_t7;
    M2C_FIELD(arg0, s128 *, 0x1C0) = temp_t7;
    M2C_FIELD(arg0, s128 *, 0x200) = temp_t7;
    M2C_FIELD(arg0, s128 *, 0x210) = temp_t7;
    M2C_FIELD(arg0, s128 *, 0x220) = temp_t7;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
    func_00441F40(arg0 + 0x270);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    func_003555C4(arg0);
}
