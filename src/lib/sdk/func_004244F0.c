#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_0041B5E8 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041B6A8 (initial). */
/* Warning: missing "jr $ra" in last block of func_00424578 (.L0042461C). */
/* Warning: missing "jr $ra" in last block of func_00425678 (.L00425844). */
/* Warning: missing "jr $ra" in last block of func_00427380 (.L004273F8). */
s32 DIntr();                                        /* extern */
M2C_UNK __ieee754_powf();                           /* extern */
M2C_UNK __pack_d(void *, s32, s32, s32, s64);       /* extern */
M2C_UNK __pack_f(void *, s32, s32, s32, s32);       /* extern */
s32 __sfvwrite(s32, void *, void **, s32, s32);     /* extern */
M2C_UNK __sinit(s32 *);                             /* extern */
M2C_UNK __smakebuf(void *);                         /* extern */
s32 __swsetup(void *);                              /* extern */
M2C_UNK _free_r(s32 *, s32);                        /* extern */
M2C_UNK _fwalk(s32 *, M2C_UNK *);                   /* extern */
s32 _malloc_r(s32, M2C_UNK);                        /* extern */
M2C_UNK _vfprintf_r(void *);                        /* extern */
f32 atanf(f32);                                     /* extern */
s32 dpcmp(s64, s64);                                /* extern */
s64 dpdiv(s64, s64);                                /* extern */
s64 dpsub(s64, s64);                                /* extern */
s32 fflush(void *);                                 /* extern */
M2C_UNK free(M2C_UNK *);                            /* extern */
M2C_UNK func_0041A4F0();                         /* extern */
M2C_UNK func_0041A588();                      /* extern */
M2C_UNK func_0041A690();                            /* extern */
void **func_0041A990();                             /* extern */
M2C_UNK func_0041B5C0();                         /* extern */
M2C_UNK func_0041C920();           /* extern */
s32 func_0041CBF8();                          /* extern */
M2C_UNK func_0041E0A0();                            /* extern */
s32 func_0041F4A0();                          /* extern */
s64 func_0041F978();                        /* extern */
s64 func_00421070();               /* extern */
s64 func_00423DC8();                        /* extern */
s64 func_00423E88();                        /* extern */
s32 func_00424510();                              /* extern */
void *func_00424628();                 /* extern */
s32 func_00424808();                       /* extern */
s32 func_00424810();                       /* extern */
s32 func_00424818();                       /* extern */
void *func_00424820();     /* extern */
M2C_UNK func_00425850();        /* extern */
M2C_UNK func_004258A8();  /* extern */
s64 func_00425940();                          /* extern */
s32 func_00425FB8();               /* extern */
M2C_UNK func_00426090();                      /* extern */
u8 *func_00426EA0();                  /* extern */
s32 func_00426ED8();                 /* extern */
u8 *func_00426F30();           /* extern */
s32 func_004274D0(); /* extern */
s32 func_004275C0(); /* extern */
M2C_UNK func_00427690(M2C_UNK *, s32 (*)(M2C_UNK *, s32, M2C_UNK *), M2C_UNK *, M2C_UNK *); /* extern */
s64 func_00427918();            /* extern */
M2C_UNK func_00427A98(); /* extern */
void *func_00427C20();     /* extern */
s32 func_00428B28();                             /* extern */
s32 func_00429330();                     /* extern */
s8 func_0042B880();                                 /* extern */
s32 func_0042B9E0();                             /* extern */
s64 func_0042E970();            /* extern */
s64 func_0042EE00();            /* extern */
M2C_UNK func_0042F258();                       /* extern */
M2C_UNK func_004318B0();                            /* extern */
M2C_UNK func_00433F10(); /* extern */
s32 func_00434FC0();                   /* extern */
M2C_UNK func_004362B0();                            /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
s64 litodp(s32);                                    /* extern */
M2C_UNK *malloc(s32);                               /* extern */
M2C_UNK memcpy(s32, s32, s32);                      /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);        /* extern */
s32 strchr(s32, s32);                               /* extern */
s32 strlen(void *);                                 /* extern */
s64 write(s16, s32, s32);                           /* extern */
s64 func_0041EFD0();                        /* static */
f32 func_00421538();                      /* static */
s64 func_00421A20();              /* static */
void *func_004246B8();       /* static */
s64 func_004249C0();        /* static */
M2C_UNK func_00424F20(); /* static */
void *func_004280D8();          /* static */
void func_00428288();                  /* static */
void func_004285D8(M2C_UNK *arg0, s32 (*arg1)(M2C_UNK *, s32, M2C_UNK *), M2C_UNK *arg2, M2C_UNK *arg3); /* static */
s32 *func_00428CA8();                               /* static */
s8 func_0042A3E0();                       /* static */
s8 func_0042EFD0();              /* static */
s64 func_004328C0(); /* static */
extern s32 D_0069E690;
extern M2C_UNK (*D_0069E694)();
extern s32 D_0069E698;
extern M2C_UNK D_0069EBE0;
extern M2C_UNK D_006A0BE0;
extern s32 *D_006A1300;
extern M2C_UNK D_006B7F10;
extern M2C_UNK D_006B7F28;
extern M2C_UNK D_006B7F40;
extern s64 D_007291A0;
extern f32 D_00729294;
extern f32 D_00729298;
extern f32 D_0072929C;
extern s64 D_007298E0;
extern s64 D_007298E8;
extern s64 D_007298F0;
extern s64 D_007298F8;
extern s64 D_00729900;
extern s64 D_00729908;
extern s64 D_00729910;
extern s64 D_00729918;
extern s64 D_00729920;
extern s64 D_00729928;
extern s64 D_00729930;
extern s64 D_00729E18;
extern s64 D_00729E58;
extern s64 D_00729E60;
extern M2C_UNK D_0072A400;
extern M2C_UNK D_0072A550;
extern M2C_UNK D_0072B1E8;
extern s32 D_0072D660;
extern M2C_UNK *D_00769780;
extern s32 D_00769784;
extern M2C_UNK *D_00769788;
extern M2C_UNK *D_0076978C;
extern M2C_UNK func_0042B6E0;
/*
Decompilation failure in function func_004246B8:
Found jr instruction at _chunk_56372.s line 2097, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_004249C0:
Found jr instruction at _chunk_56372.s line 2192, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_00424F20:
Found jr instruction at _chunk_56372.s line 2762, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x5f0, 0x5f4, 0x5f8, 0x5fc, 0x600, 0x604, 0x608, 0x60c, 0x610, 0x614, 0x618, 0x61c, 0x620, 0x624, 0x628, 0x62c, 0x630, 0x634, 0x638, 0x63c, 0x640, 0x644, 0x648, 0x64c, 0x650, 0x654, 0x658, 0x65c, 0x660, 0x664, 0x668, 0x66c, 0x670, 0x674, 0x678, 0x67c, 0x6a0, 0x6a4, 0x6a8, 0x6ac, 0x6b0, 0x6b4, 0x6b8, 0x6bc, 0x6c0, 0x6c4, 0x6c8, 0x6cc, 0x6d0, 0x6d4], gap at: 0x680. */
/*
Decompilation failure in function func_0042C730:
Found jr instruction at _chunk_56372.s line 5482, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0042D580:
Found jr instruction at _chunk_56372.s line 6087, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0042F2D0:
Found jr instruction at _chunk_56372.s line 7497, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

M2C_UNK *func_004244F0(void) {
    return &D_0069EBE0;
}
