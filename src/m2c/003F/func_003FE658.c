#include "common.h"
#include "m2c_macros.h"

s32 func_003EB4D0();             /* extern */
void *func_003EEDA8();                 /* extern */
M2C_UNK func_003F3078();                            /* extern */
u32 *func_003F30D8();                            /* extern */
M2C_UNK func_003F34C0();                     /* extern */
M2C_UNK func_003F3768();                            /* extern */
M2C_UNK func_003F38A8();          /* extern */
M2C_UNK func_003F3BE0();                            /* extern */
s32 func_003F3C90();                             /* extern */
M2C_UNK func_003F46C8();               /* extern */
M2C_UNK func_003F4900();                         /* extern */
M2C_UNK func_003F63C8();                     /* extern */
M2C_UNK func_003F74B8();                            /* extern */
M2C_UNK func_003F7A18();                      /* extern */
M2C_UNK func_003F7BA8();                      /* extern */
M2C_UNK func_003FAB98();                         /* extern */
M2C_UNK func_003FB818();                            /* extern */
M2C_UNK func_003FBC70();                            /* extern */
M2C_UNK func_003FC3C8();                            /* extern */
M2C_UNK func_003FDD20();                         /* extern */
M2C_UNK func_003FF3D0();                    /* extern */
s32 func_004007C8();                             /* extern */
s32 func_00400900();                             /* extern */
M2C_UNK func_00400E80();                     /* extern */
M2C_UNK func_004013B0();                     /* extern */
M2C_UNK func_00401438();                         /* extern */
s32 func_00402838();                             /* extern */
s32 func_00402888();                        /* extern */
M2C_UNK func_004028A0();                     /* extern */
s32 func_00402AB0();                                /* extern */
s32 func_00402CF8();                         /* extern */
s32 func_00402D90();                             /* extern */
s32 func_00403408();                                /* extern */
s32 *func_00403410();                            /* extern */
M2C_UNK func_004036E0();                         /* extern */
M2C_UNK func_004037C0();                         /* extern */
s32 func_00403808();                             /* extern */
M2C_UNK func_00403BF0();             /* extern */
M2C_UNK func_0042B320();            /* extern */
s32 func_0042CE60();                             /* extern */
M2C_UNK func_004387C8();                   /* extern */
s32 func_0043FBA0();                                /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
void func_003F47C0(); /* static */
s32 *func_00400920();                            /* static */
s32 func_00401348();                        /* static */
extern M2C_UNK D_003FCE80;
extern M2C_UNK D_0069DEA8;
extern s32 D_007272B8;
extern M2C_UNK D_00727460;
extern M2C_UNK D_0072C468;
extern s32 D_0072C4B8;
extern s32 D_0072C60C;
extern s32 D_0072C614;
extern void *D_0072C618;
extern s32 D_0072C61C;
extern s32 D_0072C620;
extern s32 D_0072C634;
extern M2C_UNK D_0072C648;
extern s32 D_0072C650;
extern s32 D_0072C654;
extern M2C_UNK D_0072C658;
extern M2C_UNK D_0072C668;
extern s32 D_0072C67C;
extern M2C_UNK D_00746E40;
extern M2C_UNK D_00746EC0;
extern s32 D_00746EF0;
extern s32 D_00746FB0;
extern M2C_UNK D_0074B080;
extern s32 D_0074B200;
extern M2C_UNK D_0074B280;
extern M2C_UNK D_0074B700;
extern M2C_UNK D_0074E280;
extern s32 D_0074E350;
extern M2C_UNK D_0074E440;
extern M2C_UNK func_003F61B0;
extern M2C_UNK func_003F8B98;

void func_003FE658(s32 arg0, s32 arg1) {
    s32 *temp_s1;

    temp_s1 = func_00400920();
    if (func_00400900(arg0) != 0) {
        M2C_FIELD(temp_s1, s32 *, 0x40) = arg1;
        if ((M2C_FIELD(temp_s1, s32 *, 0x70) != -1) && (M2C_FIELD(temp_s1, s32 *, 0x74) != -1)) {
            M2C_FIELD(temp_s1, s32 *, 0) |= 0x1000;
        }
    }
}
