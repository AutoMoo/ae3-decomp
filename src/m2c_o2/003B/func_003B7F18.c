#include "common.h"
#include "m2c_macros.h"

s32 func_003ADEC0();                   /* extern */
s32 func_003AE708();              /* extern */
M2C_UNK func_003AF9C8();                   /* extern */
M2C_UNK func_003AF9F8();             /* extern */
M2C_UNK func_003AFA28();  /* extern */
M2C_UNK func_003AFA50(); /* extern */
M2C_UNK func_003AFC08();                      /* extern */
void *func_003AFD98();     /* extern */
s32 func_003AFDD8(); /* extern */
void *func_003AFFA0();                           /* extern */
M2C_UNK func_003B0048();                 /* extern */
M2C_UNK func_003B0098();      /* extern */
M2C_UNK func_003B1268();                            /* extern */
void *func_003B3820();                      /* extern */
s32 func_003B3D80();                          /* extern */
M2C_UNK func_003B3D88();                 /* extern */
void *func_003B7A00(); /* extern */
void *func_003B7E88();             /* extern */
M2C_UNK func_003B7EC0();           /* extern */
M2C_UNK func_003B8A98();                         /* extern */
M2C_UNK func_003B8CC8();                         /* extern */
M2C_UNK func_003BD2E0();                 /* extern */
M2C_UNK func_003BDC30();                 /* extern */
M2C_UNK func_003BDC50();                 /* extern */
M2C_UNK func_003BDF40();                 /* extern */
M2C_UNK func_0042C5A8();                 /* extern */
s32 func_0042CE60();                             /* extern */
s32 func_003B7DF0();                      /* static */
s32 func_003B8448();          /* static */
void func_003B86A0();                     /* static */
void func_003B88B8(); /* static */
s32 func_003B8958();  /* static */
s32 func_003B9018(); /* static */
s32 func_003B9158();            /* static */
s32 func_003B9270();            /* static */
s32 func_003B9310();            /* static */
void func_003B94F0();           /* static */
void func_003B9708(); /* static */
extern M2C_UNK D_0062C970;
extern M2C_UNK D_0062D33F;
extern M2C_UNK D_007207B0;
extern M2C_UNK D_007207C0;
extern s64 D_00720980;
extern s64 D_00720988;
extern s64 D_00720990;
extern s64 D_00720998;
extern s64 D_007209A0;
extern M2C_UNK D_007209B0;
extern M2C_UNK D_00720CA0;
extern M2C_UNK D_007211D0;
extern M2C_UNK func_003B3E28;
extern M2C_UNK func_003B90A8;
extern M2C_UNK func_003B92B8;
extern M2C_UNK func_003B92E0;
/*
Decompilation failure in function func_003B9B00:
Found jr instruction at _chunk.s line 3097, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 func_003B7F18(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_a0;
    s32 var_t4;
    s32 var_v0;
    void *var_a1;
    void *var_t5;

    temp_a0 = arg0 + 0x6868;
    var_t4 = 0;
    var_t5 = arg1;
    if (arg1 != temp_a0) {
        if (M2C_FIELD(arg1, s32 *, 0x20) & 0x1000) {
loop_2:
            var_t4 += M2C_FIELD(var_t5, s32 *, 0x2C);
            var_v0 = 1;
            if (var_t4 < arg2) {
                var_t5 = M2C_FIELD(var_t5, void **, 4);
                if (var_t5 != temp_a0) {
                    if (!(M2C_FIELD(var_t5, s32 *, 0x20) & 0x1000)) {
                        goto block_5;
                    }
                    goto loop_2;
                }
                goto block_5;
            }
        } else {
            goto block_5;
        }
    } else {
block_5:
        var_a1 = M2C_FIELD(arg1, void **, 0);
        var_v0 = 0;
        if (var_a1 != temp_a0) {
            if (M2C_FIELD(var_a1, s32 *, 0x20) & 0x1000) {
loop_7:
                var_t4 += M2C_FIELD(var_a1, s32 *, 0x2C);
                var_v0 = 1;
                if (var_t4 < arg2) {
                    var_a1 = M2C_FIELD(var_a1, void **, 0);
                    if (var_a1 != temp_a0) {
                        if (!(M2C_FIELD(var_a1, s32 *, 0x20) & 0x1000)) {
                            goto block_10;
                        }
                        goto loop_7;
                    }
block_10:
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}
