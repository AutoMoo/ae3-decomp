#include "common.h"
#include "m2c_macros.h"

s32 func_003A8360(void *);                          /* extern */
s32 *func_003A9430(s32);                            /* extern */
s32 func_003A9438(s32);                             /* extern */
s32 *func_003A9448(s32);                            /* extern */
s32 func_003A9458(s32);                             /* extern */
s32 *func_003A9468(s32);                            /* extern */
s32 func_003A9478(s32);                             /* extern */
s32 func_003A9660(s32);                             /* extern */
s32 func_003A9670();                                /* extern */
M2C_UNK func_003AD4E0(s32, s32, s32, s32);          /* extern */
void *func_003AFF08(M2C_UNK);                       /* extern */
M2C_UNK func_003B1268();                            /* extern */
s32 func_003B3CE0(s32, s32);                        /* extern */
M2C_UNK func_003B99B8(s32);                         /* extern */
M2C_UNK func_003BD2C0();                            /* extern */
M2C_UNK func_003BDC30(M2C_UNK *, s32);              /* extern */
M2C_UNK func_003BDD38(void *, void *, M2C_UNK *);   /* extern */
M2C_UNK func_003BDD98(void *, M2C_UNK *);           /* extern */
M2C_UNK func_003BDDB0(void *);                      /* extern */
M2C_UNK func_003BDF30(s32, void *);                 /* extern */
M2C_UNK func_003BDF40(s32, void *);                 /* extern */
M2C_UNK func_0042B16C(s32, s32, s32);               /* extern */
M2C_UNK func_0042B320(M2C_UNK, M2C_UNK);            /* extern */
void func_003AF9C8(void *arg0);                     /* static */
extern M2C_UNK D_0069A480;
extern M2C_UNK D_0069A490;
extern M2C_UNK D_00720248;
extern M2C_UNK D_00720258;
extern M2C_UNK D_007209B0;
/*
Decompilation failure in function func_003ACFB8:
Found jr instruction at _chunk.s line 364, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003AD018:
Found jr instruction at _chunk.s line 434, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 func_003AF680(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    if (arg1 != 0) {
        temp_v0 = func_003B3CE0(M2C_FIELD(arg0, s32 *, 0x38), arg1 * 2);
        func_0042B16C(temp_v0, arg2, arg1 << 5);
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_v0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    return 0;
}
