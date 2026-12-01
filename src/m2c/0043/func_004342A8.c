#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00419C08 (.L00419C88). */
/* Warning: missing "jr $ra" in last block of func_0041A5E8 (.L0041A654.1). */
/* Warning: missing "jr $ra" in last block of func_0041AC08 (.L0041ACAC). */
/* Warning: missing "jr $ra" in last block of func_0041B4E8 (.L0041B5A0). */
/* Warning: missing "jr $ra" in last block of func_00424578 (.L0042461C). */
/* Warning: missing "jr $ra" in last block of func_00427380 (.L004273F8). */
/* Warning: missing "jr $ra" in last block of exit (.L00428D38). */
M2C_UNK func_00100380();                         /* extern */
M2C_UNK ***func_00101584();                      /* extern */
M2C_UNK func_001015D0();                       /* extern */
M2C_UNK func_00415988();                   /* extern */
M2C_UNK func_00415A68();                   /* extern */
M2C_UNK func_00417328();                         /* extern */
M2C_UNK func_00417338();                         /* extern */
M2C_UNK func_00419390();               /* extern */
M2C_UNK func_0041A3B0();                      /* extern */
M2C_UNK func_0041A588();                            /* extern */
M2C_UNK func_0041A830();                            /* extern */
u8 *func_0041ACB8();                    /* extern */
void **func_0041AF80();                  /* extern */
M2C_UNK func_0041B5C0();                         /* extern */
M2C_UNK func_0041B5E8();                 /* extern */
M2C_UNK func_0041B600();                         /* extern */
M2C_UNK func_0041B6A8(); /* extern */
M2C_UNK func_0041B720();                            /* extern */
M2C_UNK func_0041C920();           /* extern */
s32 func_0041CBF8();                          /* extern */
s32 func_0041F4A0();                          /* extern */
s64 func_0041F978();                        /* extern */
s64 func_00421070();               /* extern */
s64 func_00421A20();                        /* extern */
s64 func_00421EA0();               /* extern */
M2C_UNK func_00422680();            /* extern */
s64 func_00423AC8();                                /* extern */
s64 func_00423DC8();                        /* extern */
s64 dpsub();                        /* extern */
s64 func_00423E88();                        /* extern */
s32 dpcmp();                    /* extern */
M2C_UNK dptofp();                         /* extern */
s32 func_004244F0();                                /* extern */
s32 *func_00424500();                               /* extern */
s32 func_00424510();                              /* extern */
void *func_00424628();                /* extern */
s32 func_00424808();                     /* extern */
s32 func_00424810();                     /* extern */
s32 func_00424818();                     /* extern */
void *func_00424820(); /* extern */
M2C_UNK func_00424F20(); /* extern */
M2C_UNK func_00425678();               /* extern */
M2C_UNK func_00425850();                            /* extern */
M2C_UNK func_00426670();                         /* extern */
M2C_UNK func_00426840();                  /* extern */
u32 func_00426E38();                             /* extern */
u8 *func_00426EA0();                  /* extern */
s32 func_00426ED8();                 /* extern */
u8 *func_00426F30();           /* extern */
void *func_004280D8();                   /* extern */
s32 func_00428B28();        /* extern */
s32 *func_00428CA8();                               /* extern */
M2C_UNK std(); /* extern */
void *__sfmoreglue();               /* extern */
s32 func_00429330();                     /* extern */
M2C_UNK _free_r();            /* extern */
M2C_UNK func_00429930();    /* extern */
s32 func_00429DA8();             /* extern */
s32 __sfvwrite(); /* extern */
M2C_UNK *func_0042A520();         /* extern */
M2C_UNK *_malloc_r();            /* extern */
s32 memcmp();             /* extern */
M2C_UNK memcpy(); /* extern */
M2C_UNK memmove();      /* extern */
M2C_UNK memset(); /* extern */
M2C_UNK __malloc_lock();                            /* extern */
M2C_UNK __malloc_unlock();                /* extern */
s16 func_0042B490();          /* extern */
s32 func_0042B710();                          /* extern */
s32 func_0042B8D0();                        /* extern */
s32 strcmp();                  /* extern */
u32 strlen(); /* extern */
s64 func_0042E3A8();                     /* extern */
s64 func_0042E4C0();            /* extern */
s64 func_0042E970();            /* extern */
s64 func_0042E9A0();            /* extern */
s64 func_0042EE00();            /* extern */
s32 func_0042F258();          /* extern */
s32 func_0042FFB0();        /* extern */
M2C_UNK func_004318B0(); /* extern */
s64 func_00433F10();              /* extern */
M2C_UNK func_00434040();           /* extern */
M2C_UNK *_multadd(); /* extern */
M2C_UNK *func_004343E8();            /* extern */
M2C_UNK *_multiply(); /* extern */
s32 __mcmp();                  /* extern */
s64 func_00434F60();              /* extern */
M2C_UNK *func_00434FC0();     /* extern */
M2C_UNK *_calloc_r();       /* extern */
s32 func_004359D0();                                /* extern */
s32 func_00436290();                             /* extern */
s32 func_004365B0();                                /* extern */
s32 DIntr();                           /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_0049C0A4(); /* extern */
u32 *func_0049C398();                   /* extern */
M2C_UNK func_00622820(); /* extern */
M2C_UNK func_00626D48();           /* extern */
M2C_UNK func_00627128(); /* extern */
M2C_UNK func_00627248();      /* extern */
M2C_UNK func_00627718();              /* extern */
M2C_UNK func_00627FC0();              /* extern */
void func_00419498(); /* static */
M2C_UNK ***func_0041A8E8();                         /* static */
u8 *func_0041AD48();           /* static */
s64 litodp();                        /* static */
s64 dptoul();                   /* static */
void *func_004246B8();  /* static */
s64 __pack_d();                      /* static */
void __unpack_d();          /* static */
s32 fflush();                      /* static */
void __sinit();                /* static */
s32 _fwalk(M2C_UNK ***arg0, s32 (*arg1)(void *)); /* static */
s32 func_0042BF08(); /* static */
void __sread(); /* static */
void __sseek(); /* static */
u8 func_004327A0();              /* static */
s32 __swsetup();                      /* static */
s16 func_00433E78(); /* static */
extern u32 D_0069E634;
extern s32 D_0069E688;
extern s32 D_0069E68C;
extern s32 D_0069E698;
extern M2C_UNK ***D_006A1300;
extern M2C_UNK D_006A1310;
extern s32 D_006A1728;
extern s32 D_006A1740;
extern M2C_UNK D_006B7540;
extern M2C_UNK *D_006B7E38;
extern M2C_UNK *D_006B7E68;
extern M2C_UNK D_00728B10;
extern M2C_UNK D_00728C20;
extern M2C_UNK D_00728C50;
extern M2C_UNK D_00728C58;
extern M2C_UNK D_00728C68;
extern M2C_UNK D_00728C88;
extern M2C_UNK D_00728C90;
extern M2C_UNK D_00728CA8;
extern M2C_UNK D_00728CB0;
extern M2C_UNK D_007291F8;
extern M2C_UNK D_00729200;
extern s64 D_00729E58;
extern s64 D_00729E60;
extern M2C_UNK D_00729E68;
extern M2C_UNK D_0072A510;
extern M2C_UNK D_0072A548;
extern M2C_UNK D_0072A550;
extern M2C_UNK D_0072B1D8;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern s32 D_00759690;
extern M2C_UNK D_007596A0;
extern u64 D_007696A0;
extern M2C_UNK **D_007696B8;
extern s32 D_007696C0;
extern s32 D_00769784;
extern void *D_00769788;
extern void *D_0076978C;
extern M2C_UNK D_00772900;
extern M2C_UNK func_0041A700;
extern M2C_UNK func_0041B7A0;
extern M2C_UNK func_0042BF00;
/*
Decompilation failure in function func_0041AD48:
Found jr instruction at _chunk.s line 1298, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_004246B8:
Found jr instruction at _chunk.s line 3014, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 _hi0bits(s32 arg0) {
    s32 var_a0;
    s32 var_t6;
    s32 var_v0;

    var_a0 = arg0;
    var_t6 = 0;
    if (!(var_a0 & 0xFFFF0000)) {
        var_t6 = 0x10;
        var_a0 <<= 0x10;
    }
    if (!(var_a0 & 0xFF000000)) {
        var_t6 += 8;
        var_a0 <<= 8;
    }
    if (!(var_a0 & 0xF0000000)) {
        var_t6 += 4;
        var_a0 *= 0x10;
    }
    if (!(var_a0 & 0xC0000000)) {
        var_t6 += 2;
        var_a0 *= 4;
    }
    if ((var_a0 < 0) || (var_t6 += 1, var_v0 = 0x20, ((var_a0 & 0x40000000) != 0))) {
        var_v0 = var_t6;
    }
    return var_v0;
}
