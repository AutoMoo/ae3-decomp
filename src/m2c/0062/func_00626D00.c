#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00626C34 (initial). */
M2C_UNK func_00100000();                            /* extern */
M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_004159F8(M2C_UNK *);                   /* extern */
M2C_UNK func_00416420(void *);                      /* extern */
M2C_UNK func_0041A3B0(void *);                      /* extern */
M2C_UNK func_00426670(s32);                         /* extern */
s32 func_0042AFF8(void *, s8, s32);                 /* extern */
s32 func_0042B0D8(void *, void *, u32);             /* extern */
M2C_UNK func_0042B16C(s32);                         /* extern */
s32 func_0042CE60(s32);                             /* extern */
void *func_004CDE24(s32, s32, s32, M2C_UNK);        /* extern */
M2C_UNK func_00626348(M2C_UNK);                     /* extern */
M2C_UNK func_00626498(s32);                         /* extern */
M2C_UNK func_00626D40(void *, void **);             /* extern */
M2C_UNK func_00626D78(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_00626F38(void *, void *, s32);         /* extern */
M2C_UNK func_00627428(s32, s32);                    /* extern */
M2C_UNK func_00627550(s32, void **);                /* extern */
M2C_UNK func_00627688(s32, M2C_UNK, s8);            /* extern */
void *func_00627B28(s32, s8, s32);                  /* extern */
s32 func_00627FE0(M2C_UNK);                         /* extern */
void *func_00628158(s32, s32, s32, M2C_UNK);        /* extern */
void func_00626D48(void *arg0, void *);             /* static */
void func_00626EF0(void **arg0);                    /* static */
void func_00627FC0(void *, void *);                 /* static */
extern M2C_UNK D_006B7C80;
extern M2C_UNK D_006B7D28;
extern M2C_UNK D_00729008;
extern M2C_UNK D_00729068;
extern u8 D_0072BFB4;
extern M2C_UNK D_00772900;

void *func_00626D00(void **arg0, s32 arg1, u32 arg2) {
    u32 temp_t7;
    void *temp_v0;

    temp_v0 = *arg0;
    temp_t7 = M2C_FIELD(temp_v0, s32 *, -0xC) - arg1;
    return temp_v0 + arg1 + ((arg2 >= temp_t7) ? temp_t7 : arg2);
}
