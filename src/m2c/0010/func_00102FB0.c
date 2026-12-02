#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00100388 (initial). */
s64 DIntr();                                        /* extern */
M2C_UNK func_0(s32 *);                              /* extern */
s32 func_00100518();                              /* extern */
s32 func_00100F7C();                                /* extern */
M2C_UNK func_00101574();                         /* extern */
void *func_00102018();                           /* extern */
M2C_UNK func_00102C54();                         /* extern */
M2C_UNK func_00103DD8();                            /* extern */
M2C_UNK func_0010647C();                /* extern */
M2C_UNK func_0010DA84();                      /* extern */
M2C_UNK func_0010DB08();                  /* extern */
M2C_UNK func_0010DB3C();          /* extern */
M2C_UNK func_0010DB50();                   /* extern */
M2C_UNK func_0010DE0C();                         /* extern */
M2C_UNK func_0010DEAC();                  /* extern */
M2C_UNK func_0010E794();                      /* extern */
s32 func_0010E7F0();                        /* extern */
M2C_UNK func_0010E974();                         /* extern */
M2C_UNK func_0010FEDC();                            /* extern */
M2C_UNK func_00111B14();              /* extern */
M2C_UNK func_00159728();                    /* extern */
M2C_UNK func_0015993C();                            /* extern */
M2C_UNK func_00159AAC();                            /* extern */
M2C_UNK func_00159B68();                            /* extern */
M2C_UNK func_00159BEC();                            /* extern */
M2C_UNK func_0015B720();                 /* extern */
M2C_UNK func_0015B750();                            /* extern */
M2C_UNK func_0015B834();                            /* extern */
M2C_UNK func_0015B894();                            /* extern */
void *func_001C4F5C();                /* extern */
void *func_001C55B4();                              /* extern */
s32 func_001C561C();                                /* extern */
s32 func_001C5D14();                        /* extern */
M2C_UNK func_0020AE18(); /* extern */
M2C_UNK func_0020AE70();     /* extern */
M2C_UNK func_0020B0E4();                         /* extern */
void **func_00221644();                             /* extern */
s32 func_0023F4A0();                                /* extern */
M2C_UNK func_0023F6C4();   /* extern */
s32 func_002410F8();                                /* extern */
M2C_UNK func_00241200();   /* extern */
M2C_UNK func_002460A0();                 /* extern */
M2C_UNK func_00246F88();              /* extern */
M2C_UNK func_00253898();                            /* extern */
M2C_UNK func_00253904();                            /* extern */
M2C_UNK func_00253920();                            /* extern */
M2C_UNK func_00253B44();                            /* extern */
M2C_UNK func_00253B98();                     /* extern */
M2C_UNK func_00253BB0();                            /* extern */
s32 func_002564AC();          /* extern */
M2C_UNK func_00267F8C();              /* extern */
s32 func_002689F8();                          /* extern */
s32 func_00268A50();                          /* extern */
s32 func_00268AA4();                             /* extern */
M2C_UNK func_0026CC74();                     /* extern */
M2C_UNK func_0027242C();      /* extern */
M2C_UNK func_00276234();              /* extern */
M2C_UNK func_0027651C();                 /* extern */
M2C_UNK func_00276538();                /* extern */
M2C_UNK *func_0027F8CC(); /* extern */
s32 func_00281870();                                /* extern */
s32 func_0028197C();                  /* extern */
M2C_UNK func_00283F08();                            /* extern */
M2C_UNK func_00285C44(); /* extern */
M2C_UNK func_002ABCA0();               /* extern */
s32 func_002B803C();                             /* extern */
M2C_UNK func_002B81CC();                /* extern */
M2C_UNK func_002B8354();               /* extern */
M2C_UNK func_0035AB88();              /* extern */
M2C_UNK func_00364890();          /* extern */
f32 func_0036DEC8();                             /* extern */
s32 func_0036EF00();                         /* extern */
s32 func_0036F508();         /* extern */
M2C_UNK func_003AFC08();                   /* extern */
u16 *func_003AFE58();          /* extern */
M2C_UNK func_003B2AE0();            /* extern */
M2C_UNK func_003B76D0();                    /* extern */
s32 func_003B7740();                    /* extern */
M2C_UNK func_003B7798();                  /* extern */
s32 func_003B7A00();                  /* extern */
M2C_UNK func_003B7DF0();                         /* extern */
M2C_UNK func_003BE100();            /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
void *func_0041B800();                       /* extern */
M2C_UNK func_004270F0();            /* extern */
M2C_UNK func_00427330();                       /* extern */
M2C_UNK func_00429358();         /* extern */
s32 func_0042D528();                  /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00440258();                            /* extern */
M2C_UNK func_00441F40();                      /* extern */
M2C_UNK func_00441F70();      /* extern */
M2C_UNK func_00442060();                      /* extern */
M2C_UNK func_00442150();                      /* extern */
M2C_UNK func_00442374();                      /* extern */
M2C_UNK func_00442BA4();                 /* extern */
M2C_UNK memcpy(void *, void *, u32);                /* extern */
M2C_UNK memset(void *, M2C_UNK, u32);               /* extern */
s32 strcmp(u32, void *);                            /* extern */
void func_00102608();         /* static */
void *func_00102CAC(); /* static */
void *func_00103004();                    /* static */
void func_0010319C();                               /* static */
void func_00104018();                     /* static */
void func_00104434();           /* static */
s32 func_00105A28();              /* static */
s32 func_00105B30();             /* static */
extern M2C_UNK D_0062E984;
extern s32 D_0062EB90;
extern s32 D_0062EB94;
extern s32 D_0062EB98;
extern s32 D_0062EB9C;
extern s32 D_0062EBA0;
extern s32 D_0062EBAC;
extern s128 D_0062EBB0;
extern s128 D_0062EBC0;
extern s128 D_0062EBD0;
extern s128 D_0062EBE0;
extern s128 D_0062EBF0;
extern s128 D_0062EC00;
extern s128 D_0062EC10;
extern s32 D_0062F020;
extern s32 D_0062F024;
extern u8 D_0062F028;
extern M2C_UNK D_0062FBA0;
extern M2C_UNK D_0062FEE0;
extern s8 D_00630234;
extern s32 D_00630238;
extern M2C_UNK D_00630248;
extern f32 D_00635488;
extern s32 D_00635544;
extern s32 D_0064942C;
extern s32 D_00649910;
extern s32 D_00649D60;
extern M2C_UNK D_00698E48;
extern void *D_006A1300;
extern M2C_UNK D_006A2E50;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A2ED0;
extern M2C_UNK D_006A2F18;
extern s64 D_006A2F28;
extern s32 D_006A3318;
extern s32 D_006A331C;
extern M2C_UNK D_006A3450;
extern s32 D_006B7F90;
extern M2C_UNK D_006B8008;
extern M2C_UNK D_006B8028;
extern M2C_UNK D_006B8048;
extern M2C_UNK32 D_006B8110;
extern s128 D_006B8120;
extern M2C_UNK D_006B8130;
extern M2C_UNK D_006B8148;
extern M2C_UNK D_006B8160;
extern f32 D_006B8178;
extern M2C_UNK D_006B8298;
extern M2C_UNK D_006B82C0;
extern M2C_UNK D_006B82E0;
extern f32 D_006B9758;
extern f32 D_006B975C;
extern f32 D_006B9760;
extern f32 D_006B9764;
extern s128 D_006B9850;
extern f32 D_006B9860;
extern u8 D_0072D680;
extern M2C_UNK D_0072D688;
extern s32 D_0072D840;
extern s32 D_0072D844;
extern s32 D_0072D848;
extern s32 D_0072D850;
extern s32 D_0072D854;
extern M2C_UNK D_0072D858;
extern s8 D_0072DBDC;
extern s128 D_1FA0000;
extern M2C_UNK D_60000;
/*
Decompilation failure in function func_0010321C:
Found jr instruction at _chunk.s line 2590, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 func_00102FB0(void *arg0) {
    u8 *p;
    s32 size;

    if (arg0 == NULL) {
        goto block_5;
    }
    p = (u8 *)arg0 - 8;
    size = ((s32 *)arg0)[-1];
    if (!(size & 2)) {
        goto block_3;
    }
    return (size & ~3) - 8;
block_3:
    if (!(*(s32 *)(p + (size & ~1) + 4) & 1)) {
        goto block_5;
    }
    return (size & ~3) - 4;
block_5:
    return 0;
}
