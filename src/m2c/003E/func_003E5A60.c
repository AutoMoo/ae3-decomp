#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_003E8138 (.L003E815C). */
s32 func_003D7780(void *);                          /* extern */
s32 func_003D7C08(M2C_UNK, s32, s32);               /* extern */
M2C_UNK func_003DBA18(s32, s32, s32);               /* extern */
s32 func_003DD4F0();                                /* extern */
s32 func_003DD7B0(void *);                          /* extern */
M2C_UNK func_003E4480(M2C_UNK *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_003E4FF8(M2C_UNK *, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_003E5F08(s32, s32, s32);               /* extern */
s32 func_003E6BC0(void *);                          /* extern */
M2C_UNK func_003E75A8(s32, M2C_UNK);                /* extern */
M2C_UNK func_003E7D10(s32 *, s32 *, M2C_UNK *);     /* extern */
M2C_UNK func_003E7EE0(M2C_UNK *, s32);              /* extern */
M2C_UNK func_003E7F78(M2C_UNK *);                   /* extern */
M2C_UNK func_003E82F0(void *, s32);                 /* extern */
M2C_UNK func_003E83F8(M2C_UNK);                     /* extern */
M2C_UNK func_003E8488(M2C_UNK);                     /* extern */
M2C_UNK func_003E8C10(s32, s32);                    /* extern */
M2C_UNK func_003E8F88(M2C_UNK *, void *, s32, s32, s32); /* extern */
M2C_UNK func_003E9130(s32, void *, s32);            /* extern */
M2C_UNK func_003E9770(s32, s32, s32);               /* extern */
M2C_UNK func_003EAE18();                            /* extern */
s32 func_003EAF50(s32, s32, s32);                   /* extern */
s32 func_003EB120(s32 *, s32 *);                    /* extern */
s32 func_003EB2D8(s64 *, s32, s64 *);               /* extern */
s32 func_003EE9A0(void *);                          /* extern */
s32 func_003EF8B8(void *, M2C_UNK, M2C_UNK);        /* extern */
void *func_003EFB88(s32, s32);                      /* extern */
void *func_003EFC78(s32, s32);                      /* extern */
void *func_003EFCE0(void *, s32, s32);              /* extern */
void *func_003EFDA0(void *, s32, s32);              /* extern */
s32 func_003F0B50(s32 *, void *);                   /* extern */
void *func_003F1050(void *, s32 *, s32, M2C_UNK);   /* extern */
M2C_UNK func_003F1120(void *, s32 *, s32, s32);     /* extern */
s32 func_003F15E0(void *, s32 *, s32 *);            /* extern */
s32 func_003F2CE0(void *);                          /* extern */
M2C_UNK func_003F2D40(void *, M2C_UNK *);           /* extern */
M2C_UNK func_00428CB8(M2C_UNK);                     /* extern */
M2C_UNK func_0042B978(void *, M2C_UNK);             /* extern */
s32 func_0042CE60(s32);                             /* extern */
u8 func_003E39E0(s8, s8);                           /* static */
void func_003E8030(M2C_UNK *arg0, void *arg2, void *arg3); /* static */
extern M2C_UNK D_003E6730;
extern M2C_UNK D_0069DC20;
extern M2C_UNK D_0069DCB8;
extern s8 *D_0069DD28;
extern M2C_UNK D_0069DD40;
extern M2C_UNK D_007244A0;
extern M2C_UNK D_007249A0;
extern M2C_UNK D_00724AA0;
extern M2C_UNK D_00725CE8;
extern M2C_UNK D_007265F8;
extern s32 D_007267C8;
extern M2C_UNK D_007267D8;
extern M2C_UNK D_007267F0;
extern M2C_UNK D_00726818;
extern M2C_UNK D_00726DD8;
extern M2C_UNK D_0072C1A0;
extern M2C_UNK func_003E4170;
extern M2C_UNK func_003E5360;
/*
Decompilation failure in function func_003E39E0:
Found jr instruction at _chunk.s line 648, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 func_003E5A60(void *arg0, s32 arg1, s32 arg2) {
    s32 *temp_a1;
    s32 *temp_s2;

    temp_s2 = func_003E5528();
    temp_a1 = func_003E5528(arg0, arg2);
    if (temp_s2 != NULL) {
        if (temp_a1 != NULL) {
            return func_003EB120(temp_s2, temp_a1);
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
