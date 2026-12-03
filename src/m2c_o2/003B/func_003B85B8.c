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

void func_003B85B8(void *arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_t6;
    s32 temp_t7;
    s32 var_s1;
    s32 var_v0;
    void *var_s0;

    var_v0 = arg1;
    temp_s3 = arg0 + 0x6868;
    var_s0 = M2C_FIELD(arg0, void **, 0x686C);
    var_s1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (var_s0 != temp_s3) {
        do {
            temp_a2 = M2C_FIELD(var_s0, s32 *, 0x24);
            temp_t6 = M2C_FIELD(var_s0, s32 *, 0x20);
            M2C_FIELD(var_s0, s32 *, 0x24) = var_s1;
            if (!(temp_t6 & 1)) {
                if (temp_t6 & 0x10000) {
                    M2C_FIELD(var_s0, s32 *, 0x20) = (s32) (temp_t6 & 0xFFFEFFFF);
                    var_v0 = func_003ADEC0(M2C_FIELD(var_s0, s32 *, 0x28), var_v0, var_s1 << 5);
                    M2C_FIELD(arg0, s32 *, 0x70C0) = (s32) (M2C_FIELD(arg0, s32 *, 0x70C0) + M2C_FIELD(var_s0, s32 *, 0x2C));
                } else if (var_s1 != temp_a2) {
                    var_v0 = func_003AE708(M2C_FIELD(var_s0, s32 *, 0x28), var_v0, temp_a2 << 5, var_s1 << 5);
                    M2C_FIELD(arg0, s32 *, 0x70C4) = (s32) (M2C_FIELD(arg0, s32 *, 0x70C4) + M2C_FIELD(var_s0, s32 *, 0x2C));
                }
            }
            temp_t7 = M2C_FIELD(var_s0, s32 *, 0x2C);
            var_s0 = M2C_FIELD(var_s0, void **, 4);
            var_s1 += temp_t7;
        } while (var_s0 != temp_s3);
    }
}
