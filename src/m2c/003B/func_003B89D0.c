#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003AF9F8();             /* extern */
s32 func_003AFD98();       /* extern */
M2C_UNK func_003B1268();                            /* extern */
M2C_UNK func_003B3D88();                         /* extern */
M2C_UNK func_003B7DF0();                            /* extern */
M2C_UNK func_003B8A98();                         /* extern */
M2C_UNK func_003B8CC8();                         /* extern */
M2C_UNK func_003B9310();                         /* extern */
M2C_UNK func_003B9D78();                         /* extern */
M2C_UNK func_003BD2E0();                    /* extern */
M2C_UNK func_003BDC30();                    /* extern */
M2C_UNK func_003BDC50();                    /* extern */
M2C_UNK func_003BFBF8();                   /* extern */
s32 func_003C3588();              /* extern */
s32 func_003C3648();              /* extern */
s32 func_003C36C8();              /* extern */
M2C_UNK func_003C4ED0();              /* extern */
M2C_UNK func_003C4F88();                            /* extern */
M2C_UNK func_003C5088();                    /* extern */
M2C_UNK func_003C5770();                     /* extern */
s32 func_003C5C80();                         /* extern */
M2C_UNK func_003CAC98();                     /* extern */
M2C_UNK func_003CC2E0();                     /* extern */
M2C_UNK func_003CD640();  /* extern */
M2C_UNK func_00428E40();                         /* extern */
M2C_UNK func_0042B528();                      /* extern */
M2C_UNK func_004326F8();          /* extern */
M2C_UNK func_00435B90();                      /* extern */
M2C_UNK func_00435DF0();      /* extern */
M2C_UNK func_00436B58();                     /* extern */
M2C_UNK func_004387C8();                   /* extern */
M2C_UNK func_00438C28(M2C_UNK, void (*)(), M2C_UNK); /* extern */
s32 func_00439C28();                       /* extern */
s32 func_0043AE68();              /* extern */
M2C_UNK func_0043B0F8();                         /* extern */
M2C_UNK func_0043B4B0();          /* extern */
s32 func_0043FBA0();                                /* extern */
M2C_UNK func_0043FBF0();                       /* extern */
void func_003B88B8(); /* static */
s32 func_003B8920();            /* static */
s32 func_003B8958();  /* static */
s32 func_003B9018(); /* static */
s32 func_003B9270();            /* static */
s32 func_003BE598(); /* static */
extern M2C_UNK D_003B9258;
extern M2C_UNK D_0062C970;
extern M2C_UNK D_0062D33F;
extern s16 D_0069A4C8;
extern u8 D_0069A4CA;
extern u8 D_0069A4CB;
extern u8 D_0069A4CC;
extern u8 D_0069A4CD;
extern u8 D_0069A4CE;
extern u8 D_0069A4CF;
extern s8 D_0069A4D0;
extern s32 D_0069A510;
extern s32 D_0069A524;
extern s32 D_0069A548;
extern M2C_UNK D_0069C080;
extern void *D_006A1300;
extern M2C_UNK D_00720CA0;
extern M2C_UNK D_007211D0;
extern M2C_UNK D_00721830;
extern M2C_UNK D_00721998;
extern s32 D_00745F80;
extern s32 D_00745F84;
extern M2C_UNK (*D_00745F88)(s32, M2C_UNK);
extern s32 D_00745F90;
extern M2C_UNK D_00746218;
extern M2C_UNK func_003B90A8;
extern M2C_UNK func_003B90B0;
extern M2C_UNK func_003B9158;
extern M2C_UNK func_003B92E0;
extern M2C_UNK func_003C1D18;
extern M2C_UNK func_003C1E70;
extern M2C_UNK func_003C1F08;
extern M2C_UNK func_003C1F58;
extern M2C_UNK func_003C2008;
extern M2C_UNK func_003C2050;
extern M2C_UNK func_003C2108;

s32 func_003B89D0(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg0, void **, 0xC) = M2C_FIELD(arg1, void **, 0xC);
        M2C_FIELD(arg1, void **, 4) = NULL;
        M2C_FIELD(arg0, s32 *, 0x24) += M2C_FIELD(arg1, s32 *, 0x24);
        M2C_FIELD(arg1, void **, 0xC) = arg1;
        M2C_FIELD(arg1, s32 *, 0x24) = 0;
    }
    return 0;
}
