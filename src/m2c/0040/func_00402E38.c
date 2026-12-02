#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003F6250();          /* extern */
M2C_UNK func_003F8488();                /* extern */
s32 func_003F90D0();                             /* extern */
M2C_UNK func_003F9118();                         /* extern */
M2C_UNK func_003F9158();  /* extern */
M2C_UNK func_003FBCE8();      /* extern */
s32 func_003FBF00();                             /* extern */
M2C_UNK func_003FC3C8();                            /* extern */
M2C_UNK func_003FD9B8();                         /* extern */
s32 func_004007B8();                                /* extern */
s32 func_004007C8();                             /* extern */
s32 func_00400900();                             /* extern */
M2C_UNK func_00400E80();                     /* extern */
s32 func_00403408();                                /* extern */
s64 func_004034D0();              /* extern */
M2C_UNK func_004037C0();                         /* extern */
M2C_UNK func_00403898();          /* extern */
M2C_UNK func_00403930();                         /* extern */
void *func_00403DA0();            /* extern */
s64 func_00424278();                             /* extern */
M2C_UNK func_0042B320();       /* extern */
M2C_UNK func_0042B528();                   /* extern */
M2C_UNK func_0042B6C0();                   /* extern */
M2C_UNK func_0042BE90();        /* extern */
M2C_UNK func_0042C190();                  /* extern */
s32 func_0042C44C();               /* extern */
M2C_UNK func_004326F8(); /* extern */
M2C_UNK func_004356E0();               /* extern */
M2C_UNK func_004357E0();                /* extern */
M2C_UNK func_00435E20();                     /* extern */
M2C_UNK func_004365C0();                     /* extern */
M2C_UNK func_004387C8(); /* extern */
s32 func_0043FBA0();                                /* extern */
M2C_UNK func_0043FBF0();                         /* extern */
void func_003FFAE8();             /* static */
void func_003FFBD0();             /* static */
void func_004007D8();                               /* static */
s32 func_00400848();                        /* static */
u64 func_00400890();                        /* static */
s32 *func_00400920();                            /* static */
s32 func_00401348();                        /* static */
s32 func_004013B0();              /* static */
s32 func_00401438();                        /* static */
s32 func_00402AB0();                        /* static */
s32 func_00402FF8();                        /* static */
s32 func_00403118();                   /* static */
s32 *func_00403210();                               /* static */
s64 func_004032B0();                                /* static */
s32 *func_00403410();                       /* static */
s32 func_00403808();                       /* static */
void func_00403B00(); /* static */
void func_00403BA8(); /* static */
void func_00403BF0();             /* static */
extern M2C_UNK D_003FCE80;
extern M2C_UNK D_0069DD60;
extern M2C_UNK D_00727A60;
extern M2C_UNK D_00727A70;
extern M2C_UNK D_00727A80;
extern M2C_UNK D_00727AA0;
extern M2C_UNK D_00727AC0;
extern M2C_UNK D_00727AD0;
extern M2C_UNK D_00727AE0;
extern M2C_UNK D_00727AF0;
extern M2C_UNK D_00727BB0;
extern M2C_UNK D_00727BC0;
extern M2C_UNK D_00727BD0;
extern M2C_UNK D_00727BE0;
extern s32 D_0072C4B8;
extern M2C_UNK D_0072C4C0;
extern M2C_UNK D_0072C518;
extern s8 D_0072C550;
extern s32 D_0072C554;
extern M2C_UNK D_0072C5A0;
extern s32 D_0072C5A8;
extern M2C_UNK D_0072C5B0;
extern s32 D_0072C5C4;
extern M2C_UNK D_0072C5C8;
extern s32 D_0072C634;
extern s32 D_0072C638;
extern s32 D_0072C63C;
extern s32 D_0072C648;
extern s32 D_0072C64C;
extern s32 D_0072C650;
extern s32 D_0072C654;
extern s32 D_0072C658;
extern s32 D_0072C65C;
extern s32 D_0072C660;
extern s32 D_0072C664;
extern s32 D_0072C668;
extern s32 D_0072C66C;
extern s32 D_0072C670;
extern s32 D_0072C674;
extern s32 D_0072C678;
extern s32 D_0072C67C;
extern s32 D_0072C680;
extern s32 D_0072C684;
extern s32 D_0072C68C;
extern s32 D_0072C690;
extern s32 D_0072C694;
extern s32 D_0072C698;
extern s32 D_0072C69C;
extern s32 D_0072C6A0;
extern M2C_UNK D_0074B500;
extern M2C_UNK D_0074B700;
extern s32 D_0074E280;
extern s32 D_0074E350;
extern s32 D_0074E440;
extern M2C_UNK D_0074E840;
extern s32 D_0074F840;
extern M2C_UNK D_0074FDC0;
extern M2C_UNK func_003FFC70;
extern M2C_UNK func_00401950;

s32 func_00402E38(void *arg0) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    void *var_s0;

    var_s0 = arg0;
    var_s2 = -2;
    var_s3 = func_0043FBA0();
    temp_v0 = func_00402900();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        var_s2 = -3;
        var_s2 = (~func_00402938((u8 *)&D_0074F840 + (temp_v0 * 0x2C), var_s0) != 0) ? var_s1 : -3;
        if (var_s3 != 0) {
            func_0043FBF0();
        }
    }
    return var_s2;
}
