#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003AF9C8(s32);                         /* extern */
M2C_UNK func_003AF9F8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003AFA98(s32);                         /* extern */
s32 func_003AFD98(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003B1268();                            /* extern */
s32 func_003B3D80();                                /* extern */
M2C_UNK func_003B3D88(s32);                         /* extern */
s32 func_003B7738(s32);                             /* extern */
M2C_UNK func_003B7DF0();                            /* extern */
M2C_UNK func_003B8288(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003B8A98(s32);                         /* extern */
M2C_UNK func_003B8CC8(s32);                         /* extern */
M2C_UNK func_003B9310(s32);                         /* extern */
M2C_UNK func_003B93D8(void *);                      /* extern */
M2C_UNK func_003B9D78(s32);                         /* extern */
s32 func_003BAF78(s32);                             /* extern */
M2C_UNK func_003BD2E0(s32, s32);                    /* extern */
M2C_UNK func_003BDAE0(s32);                         /* extern */
M2C_UNK func_003BDC30(s32, s32);                    /* extern */
M2C_UNK func_003BDC50(s32, s32);                    /* extern */
M2C_UNK func_003BFBF8(M2C_UNK *);                   /* extern */
s32 func_003C3588(s32, s32, s32, s32);              /* extern */
s32 func_003C3648(s32, s32, s32, s32);              /* extern */
s32 func_003C36C8(s32, s32, s32, s32);              /* extern */
M2C_UNK func_00428E40(s32);                         /* extern */
M2C_UNK func_0042B528(void *);                      /* extern */
M2C_UNK func_004326F8(void *, s32, s64 *);          /* extern */
M2C_UNK func_00435D60(M2C_UNK);                     /* extern */
s32 func_0043AE68(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0043B0F8(s32);                         /* extern */
M2C_UNK func_0043B4B0(s32, s8 *, M2C_UNK);          /* extern */
void func_003B88B8(void *arg0, s32 arg1, s32 arg2); /* static */
s32 func_003B8920(void *arg0, s32 arg1);            /* static */
s32 func_003B8958(void *arg0, s32 arg1, s32 arg2);  /* static */
s32 func_003B89B0(void *arg0, s32 arg1);            /* static */
s32 func_003B9018(void *arg0, s32 arg1, s32 arg2, s32 arg3); /* static */
s32 func_003B9270(s32 arg0, void *arg1);            /* static */
s32 func_003BE598(s32 arg0, s64 arg1, s64 arg2, s64 arg3); /* static */
s32 func_003BE5F8();                                /* static */
extern M2C_UNK D_003B9258;
extern M2C_UNK D_0062C970;
extern M2C_UNK D_0062D33F;
extern s8 D_0069A4D0;
extern void *D_006A1300;
extern M2C_UNK D_00720CA0;
extern M2C_UNK D_007211D0;
extern M2C_UNK D_00721830;
extern M2C_UNK func_003B90A8;
extern M2C_UNK func_003B90B0;
extern M2C_UNK func_003B9158;
extern M2C_UNK func_003C1D18;
extern M2C_UNK func_003C1E70;
extern M2C_UNK func_003C1F08;
extern M2C_UNK func_003C1F58;
extern M2C_UNK func_003C2008;
extern M2C_UNK func_003C2050;
extern M2C_UNK func_003C2108;

void *func_003B7E88(void *arg0) {
    s32 temp_t7_2;
    void *temp_t7;

    temp_t7_2 = M2C_FIELD(arg0, s32 *, 0x70A0) - 1;
    M2C_FIELD(arg0, s32 *, 0x70A0) = temp_t7_2;
    temp_t7 = M2C_FIELD(((temp_t7_2 * 4) + arg0), void **, 0x689C);
    M2C_FIELD(temp_t7, s32 *, 0x20) = 0;
    M2C_FIELD(temp_t7, s32 *, 0x24) = 0;
    M2C_FIELD(temp_t7, s32 *, 0x28) = 0;
    M2C_FIELD(temp_t7, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_t7, s32 *, 0x30) = 0;
    return temp_t7;
}
