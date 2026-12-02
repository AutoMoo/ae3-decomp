#include "common.h"
#include "m2c_macros.h"

M2C_UNK LoadExecPS2(s32, M2C_UNK, void *);          /* extern */
M2C_UNK func_001DA880(); /* extern */
M2C_UNK func_001DAC20(); /* extern */
M2C_UNK func_001E0D74(); /* extern */
s32 func_001E11E8();                       /* extern */
M2C_UNK func_0020AE70(); /* extern */
M2C_UNK func_0020B8F0();                      /* extern */
s32 func_002216C0();                             /* extern */
s32 func_00236878();                                /* extern */
s32 func_00236928();                                /* extern */
s32 func_002369B4();                                /* extern */
M2C_UNK func_00267F8C();                 /* extern */
s32 func_002716BC();                                /* extern */
s32 func_00271764();                                /* extern */
void *func_00359E74();               /* extern */
M2C_UNK func_0035AB88();                /* extern */
M2C_UNK func_0036D07C();                       /* extern */
M2C_UNK func_0036D134();                       /* extern */
M2C_UNK func_0036D178();         /* extern */
s32 func_0036D20C();              /* extern */
M2C_UNK func_0036D278();          /* extern */
M2C_UNK func_0036D610();          /* extern */
s32 *func_0036D6F4();                    /* extern */
M2C_UNK func_0036DA14();                         /* extern */
f32 func_0036DBF4();                             /* extern */
f32 func_0036DEC8();                             /* extern */
s8 *func_0036EDAC();   /* extern */
M2C_UNK func_0036EDE8();                        /* extern */
s32 *func_0036F1EC();                            /* extern */
M2C_UNK func_0036F2DC();                            /* extern */
M2C_UNK func_0036F380();              /* extern */
s32 func_0036F4AC();                                /* extern */
M2C_UNK func_00370560();                   /* extern */
s8 *func_00370EE4();             /* extern */
s8 func_003713F8();                      /* extern */
M2C_UNK func_00379864();                      /* extern */
M2C_UNK func_00379B9C();  /* extern */
M2C_UNK func_0037A0B8();                   /* extern */
void *func_0037A1CC();                     /* extern */
M2C_UNK func_0037A6DC();             /* extern */
M2C_UNK func_0037D5C0();                      /* extern */
void *func_0041B800();                 /* extern */
s32 *func_0041B8B0();                            /* extern */
M2C_UNK func_0042BDA0();     /* extern */
M2C_UNK func_00435D60();                     /* extern */
M2C_UNK func_0043FBF0();                         /* extern */
M2C_UNK func_00441F40();                      /* extern */
M2C_UNK func_00441F70();      /* extern */
M2C_UNK func_0044C3C8();                /* extern */
f32 func_004748AC();                /* extern */
M2C_UNK func_0049A688();                   /* extern */
M2C_UNK func_005BA110(); /* extern */
M2C_UNK func_005BA654();                 /* extern */
M2C_UNK func_005BB918();                 /* extern */
M2C_UNK func_005BBD04();                 /* extern */
M2C_UNK func_005BD314();                 /* extern */
M2C_UNK func_005BEADC();              /* extern */
M2C_UNK func_005BEF2C();              /* extern */
M2C_UNK func_005C457C();                 /* extern */
M2C_UNK func_005C5EC8();                 /* extern */
M2C_UNK func_005C6920();              /* extern */
M2C_UNK func_005C8F54();                 /* extern */
M2C_UNK func_005CADF0();       /* extern */
M2C_UNK func_005CAF8C();                 /* extern */
M2C_UNK func_005CDEBC();  /* extern */
M2C_UNK func_005CEC4C();                 /* extern */
M2C_UNK func_005D0174();                 /* extern */
M2C_UNK func_005D0664();                 /* extern */
M2C_UNK func_005D1090();    /* extern */
M2C_UNK func_005D14EC();                         /* extern */
M2C_UNK func_005D1D80();       /* extern */
void *func_005D1F5C();                /* extern */
M2C_UNK func_005D2844();                 /* extern */
M2C_UNK func_005D3228();                    /* extern */
M2C_UNK func_005D3770();                 /* extern */
M2C_UNK func_005D3D0C();                 /* extern */
M2C_UNK func_005D47D0();                 /* extern */
M2C_UNK func_005D6660();      /* extern */
M2C_UNK memmove(void *, void *, s32);               /* extern */
M2C_UNK sceGsSyncPath(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK strcpy(s32, M2C_UNK *);                     /* extern */
s32 strlen(void *);                                 /* extern */
s32 func_00370C24();                            /* static */
extern s32 D_0063526C;
extern u8 D_006354D0;
extern u8 D_00647930;
extern s32 D_0064991C;
extern M2C_UNK D_00698E48;
extern s32 D_00699818;
extern s32 D_00699820;
extern s64 D_006A2F28;
extern M2C_UNK D_006B4150;
extern M2C_UNK D_006B4188;
extern M2C_UNK D_006B41A0;
extern M2C_UNK D_006B43A0;
extern M2C_UNK D_006B49E8;
extern M2C_UNK D_006B4A00;
extern M2C_UNK D_006B4A18;
extern M2C_UNK D_006B4A30;
extern M2C_UNK D_006B4A48;
extern M2C_UNK D_006B4A60;
extern M2C_UNK D_006B4A78;
extern M2C_UNK D_006B4A90;
extern M2C_UNK D_006B4AA8;
extern M2C_UNK D_006B4AC0;
extern M2C_UNK D_006B4AD8;
extern M2C_UNK D_006B4AF0;
extern M2C_UNK D_006B4B08;
extern M2C_UNK D_006B4B20;
extern M2C_UNK D_006B4B38;
extern M2C_UNK D_006B4B50;
extern M2C_UNK D_006B4B68;
extern M2C_UNK D_006B4B80;
extern M2C_UNK D_006B4B98;
extern M2C_UNK D_006B4BB0;
extern M2C_UNK D_006B4BC8;
extern f32 D_007157A8;
extern f32 D_007157AC;
extern f32 D_007157B0;
extern f32 D_007157B4;
extern f32 D_007157B8;
extern f32 D_007157BC;
extern f32 D_007157C0;
extern f32 D_007157C4;
extern M2C_UNK D_00715808;
extern M2C_UNK D_00715810;
extern M2C_UNK D_00715820;
extern M2C_UNK D_00715828;
extern M2C_UNK D_00715830;
extern M2C_UNK D_00715850;
extern M2C_UNK D_00715870;
extern f32 D_00715ABC;
extern f32 D_00715AC0;
extern M2C_UNK D_00715ED0;
extern f32 D_00716E10;
extern f32 D_00716E14;
extern f32 D_00716FC0;
extern f32 D_00716FC4;
extern f32 D_00716FC8;
extern f32 D_00716FCC;
extern f32 D_00717290;
extern f32 D_00717294;
extern f32 D_00717298;
extern f32 D_0071729C;
extern M2C_UNK D_00717BD0;
extern M2C_UNK D_00717BF0;
extern M2C_UNK D_00717BF8;
extern M2C_UNK D_00718150;
extern M2C_UNK D_00718158;
extern s8 D_0072C7A0;
extern M2C_UNK D_00744DD0;
extern s32 D_00745040;
extern M2C_UNK D_00745044;
extern M2C_UNK D_00745098;
extern M2C_UNK D_00771798;
extern M2C_UNK InitTLB;
/*
Decompilation failure in function func_00370C24:
Cannot find branch target func_00370C24
*/

void *func_003733D4(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = func_0041B800(0x90);
    M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_006B4BC8;
    func_005D14EC(temp_v0 + 0x10);
    M2C_FIELD(temp_v0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_v0, s128 *, 0x50) = (s128) M2C_FIELD(arg1, s128 *, 0);
    M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_006B4AF0;
    M2C_FIELD(temp_v0, s128 *, 0x60) = (s128) M2C_FIELD(arg1, s128 *, 0x10);
    M2C_FIELD(temp_v0, s128 *, 0x70) = (s128) M2C_FIELD(arg0, s128 *, 0);
    M2C_FIELD(temp_v0, s128 *, 0x80) = (s128) M2C_FIELD(arg0, s128 *, 0x10);
    return temp_v0;
}
