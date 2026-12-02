#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00424510 (.L0042456C). */
/* Warning: missing "jr $ra" in last block of func_00424578 (.L0042461C). */
/* Warning: missing "jr $ra" in last block of func_00426E38 (.L00426E94). */
/* Warning: missing "jr $ra" in last block of func_00427380 (.L004273F8). */
/* Warning: missing "jr $ra" in last block of func_00428B28 (initial). */
/* Warning: missing "jr $ra" in last block of func_00428B50 (initial). */
/* Warning: missing "jr $ra" in last block of func_00428CB8 (.L00428D38). */
M2C_UNK func_00100380();                         /* extern */
M2C_UNK *func_00101584();                    /* extern */
M2C_UNK func_001015D0();                       /* extern */
M2C_UNK func_0041C920();           /* extern */
s32 func_0041CBF8();                          /* extern */
s32 func_0041F4A0();                          /* extern */
s64 func_0041F978();                        /* extern */
s64 func_00421070();               /* extern */
s64 func_00421EA0();               /* extern */
M2C_UNK func_00422680();            /* extern */
M2C_UNK func_00422D48();                     /* extern */
M2C_UNK func_00423418();                      /* extern */
s64 func_00423AC8();                                /* extern */
M2C_UNK *func_00423BA0(); /* extern */
M2C_UNK *func_00423EE0(); /* extern */
u32 func_00424808();                       /* extern */
u32 func_00424810();                       /* extern */
u32 func_00424818();                       /* extern */
u8 *func_00424820();        /* extern */
M2C_UNK func_00424F20(); /* extern */
M2C_UNK func_00425678();               /* extern */
u8 *func_00426F30();         /* extern */
M2C_UNK func_00427078();            /* extern */
s32 *func_00427330();                               /* extern */
void *func_004280D8();                   /* extern */
M2C_UNK func_00428A00();  /* extern */
s32 *func_00428CA8();                               /* extern */
s32 func_00429330();                     /* extern */
M2C_UNK func_004294F0();              /* extern */
M2C_UNK func_00429930();    /* extern */
s32 func_00429F00();    /* extern */
M2C_UNK *func_0042A520();         /* extern */
void *func_0042A910();                /* extern */
M2C_UNK func_0042B16C();               /* extern */
M2C_UNK func_0042B320();     /* extern */
M2C_UNK func_0042B438();                /* extern */
s16 func_0042B490();          /* extern */
s32 func_0042B710();                          /* extern */
u8 func_0042B880();                                 /* extern */
s32 func_0042B8D0();                        /* extern */
M2C_UNK func_0042BC30();                     /* extern */
s32 func_0042BF08();          /* extern */
s32 func_0042C44C();                  /* extern */
s32 func_0042CE60();                            /* extern */
s64 func_0042E3A8();                     /* extern */
M2C_UNK func_0042E3D0();                     /* extern */
s64 func_0042E4C0();                /* extern */
s64 func_0042E970();                /* extern */
s64 func_0042E9A0();                /* extern */
s64 func_0042EE00();                /* extern */
s8 func_0042EFD0();                          /* extern */
M2C_UNK func_0042F258();                       /* extern */
M2C_UNK func_0042FFB0();                       /* extern */
s16 func_00433E78();                     /* extern */
s32 func_00436290();                             /* extern */
s32 func_00436298();                     /* extern */
s32 func_004365B0();                                /* extern */
s32 func_0043FBA0();                                /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00626FB0();                     /* extern */
s64 func_00421A20();              /* static */
s64 func_00423DC8();              /* static */
s64 func_00423E20();              /* static */
s64 func_00423E88();              /* static */
M2C_UNK *func_00424130(); /* static */
s32 func_00424228();              /* static */
s64 func_00424278();                        /* static */
void func_004243F8();                       /* static */
s64 func_00424450();                   /* static */
u8 *func_004246B8();           /* static */
void func_00428778(); /* static */
s64 func_004287A8(); /* static */
void func_00428870();       /* static */
s32 func_00428900();    /* static */
u32 func_00428B28();                  /* static */
s32 func_00428E40();                      /* static */
void func_00429190();                  /* static */
void func_00429210();   /* static */
u32 func_004293E0(); /* static */
s32 func_00429E00();                      /* static */
s32 func_0042A2C8(M2C_UNK *arg0, s32 (*arg1)(void *)); /* static */
u32 func_0042A358(); /* static */
void func_0042B3E0();                               /* static */
extern M2C_UNK D_0042C088;
extern M2C_UNK D_0042C170;
extern M2C_UNK D_0062E8A0;
extern M2C_UNK *D_006A1300;
extern M2C_UNK D_006A1310;
extern s32 D_006A1728;
extern s32 D_006A1740;
extern s32 D_006A1768;
extern s32 D_006A176C;
extern M2C_UNK D_007291F8;
extern M2C_UNK D_00729200;
extern s64 D_00729E58;
extern s64 D_00729E60;
extern M2C_UNK D_00729E68;
extern M2C_UNK D_0072A350;
extern M2C_UNK D_0072A400;
extern M2C_UNK D_0072A510;
extern M2C_UNK D_0072A548;
extern s32 D_0072D660;
extern s32 D_00769784;
extern M2C_UNK *D_00769788;
extern M2C_UNK *D_0076978C;
extern M2C_UNK func_0042C028;
extern M2C_UNK func_0042C108;
/*
Decompilation failure in function func_004246B8:
Found jr instruction at _chunk.s line 1684, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void *func_00429008(s32 arg0, s32 arg1) {
    s32 size;
    u8 *p;

    size = arg1 * 0x58;
    p = func_0042A910(arg0, size + 0xC);
    if (p == NULL) {
        return NULL;
    }
    M2C_FIELD(p, s32 *, 4) = arg1;
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, u8 **, 8) = p + 0xC;
    func_0042B320(p + 0xC, 0, size);
    return p;
}
