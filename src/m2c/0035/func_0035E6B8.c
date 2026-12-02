#include "common.h"
#include "m2c_macros.h"

s32 DIntr();                                        /* extern */
M2C_UNK Sg2SepSetParam(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
f32 dptofp(s32);                                    /* extern */
s64 fptodp(s32, s32);                               /* extern */
M2C_UNK free(s32);                                  /* extern */
s32 func_001651E4();                      /* extern */
M2C_UNK func_00165220();                      /* extern */
void *func_0016533C();                        /* extern */
M2C_UNK func_00165410();                 /* extern */
M2C_UNK func_00165578();        /* extern */
M2C_UNK func_001BB508();     /* extern */
M2C_UNK func_001BBC2C();     /* extern */
M2C_UNK func_001E0D74(); /* extern */
s8 **func_001E11E8();          /* extern */
M2C_UNK func_001EDFFC();           /* extern */
M2C_UNK func_001EE308();                            /* extern */
M2C_UNK func_001EF084();                 /* extern */
M2C_UNK func_001F23F0();                /* extern */
u32 func_001F243C();                             /* extern */
s32 func_001F273C();                          /* extern */
M2C_UNK func_001F28C4();         /* extern */
M2C_UNK func_0020AE70(); /* extern */
void *func_0020B130();                        /* extern */
M2C_UNK func_0020B3F4();                   /* extern */
void **func_0020B468();                         /* extern */
s32 func_0020B470();                            /* extern */
M2C_UNK func_00221644();                            /* extern */
void *func_00221680();                              /* extern */
s32 func_00238F04();      /* extern */
s32 func_002393A8();                             /* extern */
s32 func_002540CC();                             /* extern */
M2C_UNK func_002540D8();                         /* extern */
s32 func_002716BC();                                /* extern */
M2C_UNK func_0028FA34();   /* extern */
M2C_UNK func_0029023C(); /* extern */
s32 func_00352DA4();                 /* extern */
M2C_UNK func_003575FC();                      /* extern */
M2C_UNK func_003583F0();                /* extern */
M2C_UNK func_00359378();                       /* extern */
s32 func_0035AC60();                             /* extern */
M2C_UNK func_0035AEDC();                   /* extern */
s32 func_0035BD30();               /* extern */
s32 func_0035BEDC();                           /* extern */
M2C_UNK func_0035C4D0();                  /* extern */
void *func_0035E744(u32);                              /* extern */
M2C_UNK func_0035EA90();                            /* extern */
M2C_UNK func_0035F464();                            /* extern */
s32 func_00361EF4();                     /* extern */
s8 *func_00362368();                     /* extern */
M2C_UNK func_00364108();                            /* extern */
M2C_UNK func_003643F0();                       /* extern */
M2C_UNK func_003645D8();                            /* extern */
s32 func_003647AC();                                /* extern */
M2C_UNK func_00366038();                /* extern */
s32 func_00366724();                          /* extern */
s32 func_00366880();               /* extern */
s32 func_00366B48();                           /* extern */
s8 func_00366BB8();                /* extern */
M2C_UNK func_00366BF4();           /* extern */
s32 func_00366C58();                                /* extern */
s32 func_00366C64();               /* extern */
s32 func_00366D68();               /* extern */
M2C_UNK func_003676E0();                         /* extern */
s32 func_003676EC();                             /* extern */
s32 func_003678D4();                             /* extern */
M2C_UNK func_003679A4();                    /* extern */
f32 func_00367B04();                             /* extern */
f32 func_00367B10();                        /* extern */
f32 func_00367B80();                        /* extern */
f32 func_00367BF0();                        /* extern */
f32 func_00367C60();                        /* extern */
f32 func_00367CD0();                        /* extern */
f32 func_00367D40();                        /* extern */
f32 func_00367DB0();                        /* extern */
M2C_UNK *func_0036D6F4(); /* extern */
M2C_UNK func_0036D7C8();           /* extern */
f32 func_0036DA14();                             /* extern */
f32 func_0036DEC8();                             /* extern */
s8 *func_00370488();                           /* extern */
s8 **func_003704E8();              /* extern */
s32 func_0037052C();                            /* extern */
M2C_UNK func_00370560();              /* extern */
s8 *func_003705AC();                           /* extern */
s32 func_003713F8();         /* extern */
M2C_UNK func_0037BDC8();    /* extern */
M2C_UNK func_0037C0D8();       /* extern */
s32 func_003C72E8();         /* extern */
M2C_UNK func_003C7D78();                     /* extern */
M2C_UNK func_003C7FD0();            /* extern */
M2C_UNK func_003C8A60();                    /* extern */
M2C_UNK func_003C8D28();                    /* extern */
s32 func_003FC3B0();          /* extern */
M2C_UNK func_003FC590();                         /* extern */
M2C_UNK func_003FF9B8();                            /* extern */
M2C_UNK func_00401120();                         /* extern */
M2C_UNK func_004012E0();                         /* extern */
M2C_UNK func_004013B0();                /* extern */
M2C_UNK func_00401438();                         /* extern */
M2C_UNK func_004014F8(); /* extern */
s32 func_00403808();                             /* extern */
M2C_UNK func_00415988();                   /* extern */
M2C_UNK func_004159F8();            /* extern */
M2C_UNK func_0041A3B0();                   /* extern */
s8 **func_0041B800();                        /* extern */
s32 func_00428C30();                            /* extern */
s32 func_0042A450();                              /* extern */
M2C_UNK func_0042BDA0(); /* extern */
M2C_UNK func_00435A00();                            /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00441F40();                      /* extern */
M2C_UNK func_00441F70();         /* extern */
void *func_0044E280();                       /* extern */
M2C_UNK func_00462E90();            /* extern */
M2C_UNK func_00462F48();    /* extern */
M2C_UNK func_0049C0A4();     /* extern */
M2C_UNK func_004A03F8();            /* extern */
M2C_UNK func_004A0408();                   /* extern */
M2C_UNK func_004A04A0();                       /* extern */
M2C_UNK func_004A052C();              /* extern */
M2C_UNK func_005B0894();        /* extern */
M2C_UNK func_005B3CEC();         /* extern */
M2C_UNK func_005B3DA4();       /* extern */
M2C_UNK func_005B3E24(); /* extern */
M2C_UNK func_005B3F8C();       /* extern */
M2C_UNK func_005B4A68();                       /* extern */
M2C_UNK func_005B4B28();                /* extern */
s8 ***func_005B4B30();                  /* extern */
M2C_UNK func_005B4BFC();              /* extern */
M2C_UNK func_005B4C08();               /* extern */
M2C_UNK func_005B4C60();            /* extern */
M2C_UNK func_005B4CA0();   /* extern */
M2C_UNK func_005B4E14();     /* extern */
M2C_UNK func_005B514C();     /* extern */
M2C_UNK func_005B5534();            /* extern */
M2C_UNK func_005B6250();                  /* extern */
M2C_UNK func_005B63A8();                      /* extern */
M2C_UNK func_005B63F0();                      /* extern */
M2C_UNK *func_005B643C();             /* extern */
M2C_UNK func_005B6A4C();        /* extern */
M2C_UNK func_005B6A70();                   /* extern */
M2C_UNK func_005B6AB0();              /* extern */
s32 **func_005B6AC8();                     /* extern */
M2C_UNK func_005B6C00();           /* extern */
M2C_UNK func_005B70AC();    /* extern */
void **func_005B71DC();                  /* extern */
s32 func_005B749C();        /* extern */
M2C_UNK func_00626C68();                       /* extern */
M2C_UNK func_00626C70();                        /* extern */
M2C_UNK func_00626D48();                  /* extern */
M2C_UNK func_00626FB0();                /* extern */
M2C_UNK func_00627128();           /* extern */
M2C_UNK func_006271F8();                       /* extern */
M2C_UNK func_00627248();            /* extern */
M2C_UNK func_00627718();                /* extern */
s32 func_00627E60();                      /* extern */
void *malloc(M2C_UNK);                              /* extern */
s32 memcmp(void *, void *, u32);                    /* extern */
M2C_UNK memcpy(s8 *, s8 *, s8 **);                  /* extern */
M2C_UNK memmove(M2C_UNK **, s8 *, s8 **);           /* extern */
M2C_UNK sceVu0CameraMatrix(void *, M2C_UNK *, s128 *, s128); /* extern */
s32 sprintf(M2C_UNK *, s128, u8, s128, s128);       /* extern */
u32 strlen(s8 *);                                   /* extern */
f32 func_0035AA50();     /* static */
void func_0035AB88();      /* static */
void func_0035C378();            /* static */
void func_0035C5B0();                      /* static */
void *func_0035C5DC();         /* static */
void func_0035C7EC();           /* static */
void func_0035D538();          /* static */
f32 func_0035F510();                                /* static */
s8 *func_00362178();                      /* static */
s32 func_00363AD8();                            /* static */
s32 func_00363DC8();                  /* static */
f32 func_00364024();          /* static */
M2C_UNK *func_00365EE0();                  /* static */
M2C_UNK *func_00365F78();                  /* static */
void func_0036602C();                               /* static */
extern s32 D_00635478;
extern f32 D_00635488;
extern s32 D_00647A60;
extern s32 D_0064943C;
extern s128 D_00697D30;
extern s32 D_00697D40;
extern s32 D_00697D44;
extern M2C_UNK **D_00697D4C;
extern s32 D_00697D6C;
extern u8 D_00697D70;
extern void *D_00697F10;
extern s8 D_00697F1C;
extern f32 D_00697F20;
extern s32 D_00697F34;
extern s32 D_00697F8C;
extern s8 **D_00697F90;
extern s32 D_006980F8;
extern M2C_UNK D_00698100;
extern M2C_UNK D_00698110;
extern s8 D_006981A4;
extern s32 D_006981A8;
extern M2C_UNK D_006B3CE0;
extern s8 D_006B3D50;
extern s8 D_006B3DC8;
extern s8 D_006B3DF0;
extern s8 D_006B3E18;
extern s8 D_006B3E40;
extern s8 D_006B3E58;
extern s8 D_006B3E70;
extern s8 D_006B3E88;
extern s8 D_006B3EA0;
extern s8 D_006B3EC0;
extern M2C_UNK D_006B3EF8;
extern M2C_UNK D_00713710;
extern s8 D_00713730;
extern s8 D_00713740;
extern f32 D_00713754;
extern s128 D_00713760;
extern M2C_UNK D_00713770;
extern s8 D_007138C0;
extern s8 D_007138C8;
extern s8 D_007138D0;
extern s8 D_007138D8;
extern s8 D_007138E0;
extern M2C_UNK D_00713958;
extern M2C_UNK D_00713960;
extern M2C_UNK D_00713968;
extern M2C_UNK D_00713970;
extern M2C_UNK D_00713988;
extern M2C_UNK D_007139A0;
extern f32 D_00713A24;
extern f32 D_00713A28;
extern f32 D_00713A2C;
extern f32 D_00713A30;
extern f32 D_00713A34;
extern f32 D_00713A38;
extern f32 D_00713A3C;
extern f32 D_00713A40;
extern f32 D_00713A44;
extern f32 D_00713A48;
extern f32 D_00713A4C;
extern f32 D_00713A50;
extern f32 D_00713A54;
extern M2C_UNK D_00713A58;
extern M2C_UNK D_00713A60;
extern M2C_UNK D_00713A80;
extern M2C_UNK D_00713A90;
extern M2C_UNK D_00713A98;
extern f32 D_00713AB8;
extern f32 D_00713ABC;
extern M2C_UNK D_00713AC0;
extern M2C_UNK D_00713AF8;
extern M2C_UNK D_00713B38;
extern M2C_UNK D_00713B68;
extern M2C_UNK D_00713BA0;
extern f32 D_00713BC8;
extern f32 D_00713BCC;
extern s8 D_00713C80;
extern M2C_UNK32 D_00713C90;
extern M2C_UNK32 D_00713C94;
extern M2C_UNK32 D_00713C98;
extern M2C_UNK32 D_00713C9C;
extern s8 D_00713D60;
extern f32 D_00713D6C;
extern f32 D_00713D70;
extern f32 D_00713D74;
extern f32 D_00713D90;
extern s8 D_00713F30;
extern s8 D_00713F38;
extern s8 D_00713F40;
extern s8 D_00713F48;
extern s8 D_00713F50;
extern s8 D_00713F58;
extern s8 D_00713F68;
extern f32 D_00713F74;
extern f32 D_00713F78;
extern M2C_UNK D_00713FC0;
extern s8 D_00713FC8;
extern M2C_UNK D_00713FF0;
extern M2C_UNK D_007140C0;
extern M2C_UNK D_00714300;
extern M2C_UNK D_00714320;
extern M2C_UNK D_00714340;
extern f32 D_00714570;
extern f32 D_00714574;
extern M2C_UNK D_00714580;
extern f32 D_007145A4;
extern f32 D_007145A8;
extern s8 D_007145B0;
extern f32 D_007145BC;
extern f32 D_00714624;
extern f32 D_00714628;
extern f32 D_0071462C;
extern f32 D_00714630;
extern s8 D_00714660;
extern s8 D_00714670;
extern M2C_UNK D_00714680;
extern s8 D_00714698;
extern s8 *D_007146A0;
extern s8 D_007146B0;
extern s8 *D_007146B8;
extern s8 D_007146C8;
extern s8 *D_007146D0;
extern s8 D_007146E0;
extern s8 *D_007146E8;
extern s8 D_007146F8;
extern s8 *D_00714700;
extern s8 D_00714710;
extern s8 *D_00714718;
extern s8 D_00714728;
extern s8 *D_00714738;
extern s8 D_00714748;
extern s8 *D_00714758;
extern s8 D_00714768;
extern s8 *D_00714770;
extern s8 D_00714780;
extern s8 D_00714790;
extern s8 *D_00714798;
extern s8 D_007147A0;
extern s8 D_007147A8;
extern s8 *D_007147B0;
extern M2C_UNK D_007147C0;
extern M2C_UNK D_007149D0;
extern M2C_UNK D_007149D8;
extern M2C_UNK D_00714A08;
extern M2C_UNK D_00714A38;
extern M2C_UNK D_00714A70;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern s8 D_00744CF0;
extern s8 D_00744CF8;
extern s8 *D_00744D18;
extern s8 *D_00744D48;
extern s8 D_00744D68;
extern s8 *D_00772900;
/*
Decompilation failure in function func_00357804:
Found jr instruction at _chunk.s line 553, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0035DC24:
Found jr instruction at _chunk.s line 4695, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0035DF30:
Found jr instruction at _chunk.s line 4940, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0035E27C:
Found jr instruction at _chunk.s line 5087, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003633E8:
Found jr instruction at _chunk.s line 6760, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0036356C:
Found jr instruction at _chunk.s line 6850, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

f32 func_0035E21C(void *);
f32 func_0035E6B8(u32 arg0) {
    if (arg0 < 2U) {
        return func_0035E21C(func_0035E744(arg0));
    }
    return 0.0f;
}
