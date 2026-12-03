#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_0041A5E8 (.L0041A654.1). */
/* Warning: missing "jr $ra" in last block of func_0041ABA0 (.L0041ABFC). */
/* Warning: missing "jr $ra" in last block of func_0041AC08 (.L0041ACAC). */
/* Warning: missing "jr $ra" in last block of func_0041B4E8 (.L0041B5A0). */
/* Warning: missing "jr $ra" in last block of func_0041B5C0 (.L0041B5E0). */
/* Warning: missing "jr $ra" in last block of func_0041B5E8 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041B6A8 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041B894 (.L0041B8A8). */
/* Warning: missing "jr $ra" in last block of func_0041B8CC (.L0041B8E0). */
s32 DIntr(s32);                                     /* extern */
s64 __muldi3(s64, u64);                             /* extern */
f32 atanf(f32);                                     /* extern */
s32 dpcmp(s64, s64);                                /* extern */
s64 dpdiv(s64, s64);                                /* extern */
s64 dpsub(s64, s64);                                /* extern */
f32 dptofp(s64);                                    /* extern */
s32 dptoli(s64);                                    /* extern */
M2C_UNK free(s32);                                  /* extern */
M2C_UNK func_0041A3B0(void ****);                   /* extern */
M2C_UNK func_0041A690();                            /* extern */
M2C_UNK func_0041A830();                            /* extern */
M2C_UNK func_0041B910();                            /* extern */
s32 func_0041C3F8();                                /* extern */
s32 func_0041D488(f32);                             /* extern */
s64 func_00423DC8(s64, s64);                        /* extern */
s64 func_00423E88(s64, s64);                        /* extern */
s32 func_004244F0();                                /* extern */
s32 *func_00424500();                               /* extern */
u8 *func_00424800(s32);                             /* extern */
s32 func_00424808(s32);                             /* extern */
s32 func_00424810(s32);                             /* extern */
s32 func_00424818(s32);                             /* extern */
M2C_UNK func_00426090(void *);                      /* extern */
M2C_UNK func_00426670(M2C_UNK);                     /* extern */
M2C_UNK func_00426840(void ***);                    /* extern */
M2C_UNK func_00426880(s32, M2C_UNK, u64);           /* extern */
s32 func_00426898(s32);                             /* extern */
M2C_UNK func_004268A0(s32, s32);                    /* extern */
s32 func_00428B28(void ***);                        /* extern */
s32 *func_00428CA8();                               /* extern */
s32 func_00429330(s32, void *);                     /* extern */
M2C_UNK func_00429390(M2C_UNK *, s32);              /* extern */
s8 func_0042A3E0(s32);                              /* extern */
M2C_UNK *func_0042A520(M2C_UNK, M2C_UNK *);         /* extern */
s32 func_0042BF08(s32, M2C_UNK *, void *);          /* extern */
s64 func_0042E4C0(s32, void *, M2C_UNK);            /* extern */
s64 func_0042E970(s32, void *, M2C_UNK);            /* extern */
s64 func_0042E9A0(s32, void *, M2C_UNK);            /* extern */
s64 func_0042EE00(s32, void *, M2C_UNK);            /* extern */
s8 func_0042EFD0(s8, s32);                          /* extern */
s32 func_004359D0();                                /* extern */
s32 func_004365B0();                                /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
s64 litodp(s32);                                    /* extern */
void ****malloc(u32);                               /* extern */
M2C_UNK memset(void ****, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK strcat(M2C_UNK, M2C_UNK *);                 /* extern */
M2C_UNK strcpy(M2C_UNK, M2C_UNK *);                 /* extern */
s64 strtod(s32, void *);                            /* extern */
void ****func_0041A8E8();                           /* static */
void ****func_0041A990();                           /* static */
u8 *func_0041AD48(u8, s32, u8 *, s32 *);            /* static */
void func_0041B5C0(M2C_UNK (*arg0)());              /* static */
void func_0041B5E8(void ****);                      /* static */
M2C_UNK (*func_0041B600(M2C_UNK (*arg0)()))();      /* static */
void func_0041B6A8(void ****arg0, void **arg1, void (*arg2)(void ****)); /* static */
s32 func_0041B720();                                /* static */
s32 func_0041F4A0(void *arg0, void *arg1);          /* static */
s64 func_0041F978(s64 arg0, s64 arg1);              /* static */
s32 func_00420638(s64 *arg0, void *arg1, s32 arg2, s32 arg3); /* static */
s64 func_00421070(s64 arg0, s64 arg1, s32 arg2);    /* static */
s64 func_00421240(s64 arg0);                        /* static */
f32 func_00421538(f32 fparg0);                      /* static */
s64 func_00421628(s64 arg0);                        /* static */
s64 func_004218B0(s64 arg0, s32 arg1);              /* static */
s64 func_00421A20(s64 arg0, s64 arg1);              /* static */
extern s32 D_0069E688;
extern s32 D_0069E68C;
extern M2C_UNK (*D_0069E690)();
extern M2C_UNK (*D_0069E694)();
extern s32 D_0069E698;
extern void *D_006A1300;
extern void *D_006B7540;
extern void **D_006B7E38;
extern M2C_UNK D_006B7E50;
extern void **D_006B7E68;
extern M2C_UNK D_006B7E80;
extern M2C_UNK D_006B7EB0;
extern M2C_UNK D_006B7EE0;
extern void **D_006B7F10;
extern void **D_006B7F28;
extern s64 D_00729198;
extern s64 D_007291A0;
extern M2C_UNK D_007291A8;
extern M2C_UNK D_007291C8;
extern M2C_UNK D_007291D0;
extern M2C_UNK D_007291D8;
extern M2C_UNK D_007291E0;
extern M2C_UNK D_007291E8;
extern M2C_UNK D_007291F0;
extern M2C_UNK D_007291F8;
extern M2C_UNK D_00729200;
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
extern M2C_UNK D_00729A40;
extern s64 D_00729B10;
extern s64 D_00729B18;
extern s64 D_00729B20;
extern s64 D_00729B28;
extern s64 D_00729B30;
extern s64 D_00729B38;
extern s64 D_00729B40;
extern s64 D_00729B80;
extern s64 D_00729B88;
extern s64 D_00729B90;
extern s64 D_00729B98;
extern s64 D_00729BA0;
extern s64 D_00729BA8;
extern M2C_UNK D_00729C90;
extern s64 D_00729CA0;
extern s64 D_00729D38;
extern s64 D_00729D40;
extern s64 D_00729D48;
extern s64 D_00729D50;
extern s64 D_00729D58;
extern s64 D_00729D60;
extern s64 D_00729E18;
extern s64 D_00729E58;
extern s64 D_00729E60;
extern M2C_UNK D_0072A250;
extern s32 D_00759690;
extern M2C_UNK D_007596A0;
extern u64 D_007696A0;
extern void ***D_007696B8;
extern s32 D_007696C0;
/*
Decompilation failure in function func_0041AD48:
Found jr instruction at _chunk_57168.s line 756, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 func_0041CBF8(s32 *arg0) {
    return *arg0 != 0;
}
