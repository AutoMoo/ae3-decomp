#include "common.h"
#include "m2c_macros.h"

s32 *func_003A9430(s32);                            /* extern */
s32 func_003A9438(s32);                             /* extern */
s32 *func_003A9448(s32);                            /* extern */
s32 func_003A9458(s32);                             /* extern */
s32 *func_003A9468(s32);                            /* extern */
s32 func_003A9478(s32);                             /* extern */
s32 func_003A9660(s32);                             /* extern */
s32 func_003A9670();                                /* extern */
void *func_003AFF08(M2C_UNK);                       /* extern */
M2C_UNK func_003B1268();                            /* extern */
M2C_UNK func_003B3D88(s32);                         /* extern */
M2C_UNK func_003B7DF0();                            /* extern */
M2C_UNK func_003B8958(s32, M2C_UNK);                /* extern */
M2C_UNK func_003B89B0(s32);                         /* extern */
M2C_UNK func_003B9018(s32, s32, s32, s32);          /* extern */
M2C_UNK func_003B99B8(s32);                         /* extern */
M2C_UNK func_003BD2C0();                            /* extern */
M2C_UNK func_003BDC30(void *, s32);                 /* extern */
M2C_UNK func_003BDC50(void *, s32);                 /* extern */
M2C_UNK func_003BDD38(void *, void *, M2C_UNK *);   /* extern */
M2C_UNK func_003BDD98(void *, M2C_UNK *);           /* extern */
M2C_UNK func_003BDDB0(void *);                      /* extern */
M2C_UNK func_003BDF30(s32, void *);                 /* extern */
M2C_UNK func_003BDF40(s32, void *);                 /* extern */
M2C_UNK func_0042B320(M2C_UNK, M2C_UNK);            /* extern */
void func_003B88B8(void *arg0, s32 arg1, s32 arg2); /* static */
s32 func_003B8920(void *arg0, s32 arg1);            /* static */
extern M2C_UNK D_0062C970;
extern M2C_UNK D_0062D33F;
extern M2C_UNK D_0069A480;
extern M2C_UNK D_0069A490;
extern M2C_UNK D_00720248;
extern M2C_UNK D_00720258;
extern M2C_UNK D_007209B0;
extern M2C_UNK D_00720CA0;
extern M2C_UNK func_003B9158;
extern M2C_UNK func_003B9270;
/*
Decompilation failure in function func_003ACFB8:
Found jr instruction at _chunk.s line 94, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003AD018:
Found jr instruction at _chunk.s line 164, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 func_003B7EC0(void *arg0, void *arg1) {
    s32 temp_t7;

    func_003AF9C8(arg1);
    func_003AFA98(arg1);
    temp_t7 = M2C_FIELD(arg0, s32 *, 0x70A0);
    M2C_FIELD(arg0, s32 *, 0x70A0) = (s32) (temp_t7 + 1);
    M2C_FIELD(((temp_t7 * 4) + arg0), void **, 0x689C) = arg1;
    return 0;
}
