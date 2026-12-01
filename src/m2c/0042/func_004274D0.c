#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00426E38 (.L00426E94). */
/* Warning: missing "jr $ra" in last block of func_00428B28 (initial). */
/* Warning: missing "jr $ra" in last block of func_00428B50 (initial). */
M2C_UNK func_00100380(M2C_UNK);                     /* extern */
M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_004243F8(s32);                         /* extern */
M2C_UNK func_00427078(M2C_UNK, M2C_UNK);            /* extern */
s32 func_00427330();                                /* extern */
M2C_UNK func_00428A00(void *, s32, s32, s32, s32);  /* extern */
s32 *func_00428CA8();                               /* extern */
s32 func_00428E40();                                /* extern */
M2C_UNK func_00429190(void *);                      /* extern */
s32 func_00429F00(s32, void *, s32 *, s32, s32);    /* extern */
s32 *func_0042A910(s32);                            /* extern */
M2C_UNK func_0042B320(s32, M2C_UNK, s32);           /* extern */
u8 func_0042B880();                                 /* extern */
M2C_UNK func_0042BC30(M2C_UNK);                     /* extern */
s32 func_0042C2BC(s32, s32);                        /* extern */
s32 func_0042CE60();                                /* extern */
s32 func_0042D580(void *, s32, s32);                /* extern */
M2C_UNK func_0042E3A8(M2C_UNK);                     /* extern */
M2C_UNK func_0042E428(void *);                      /* extern */
s64 func_0042E970(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0042F2D0(void *, s64 *, s32, s32);     /* extern */
M2C_UNK func_00430028(void *, s64 *, s64 *, s64 *); /* extern */
void *func_00433F98(M2C_UNK);                       /* extern */
M2C_UNK func_00435F10(M2C_UNK, void *, s32, s32, s32, s32); /* extern */
s32 func_004360A8(s32, s32, s32);                   /* extern */
s32 func_004361D8(s32, s32, s32);                   /* extern */
s32 func_004361E0(s32);                             /* extern */
M2C_UNK func_00436330(s32);                         /* extern */
M2C_UNK func_00436470(s32);                         /* extern */
s32 func_004365B0();                                /* extern */
s32 func_004373B0(s32, s32);                        /* extern */
s32 func_00437480(s32);                             /* extern */
M2C_UNK func_00437578(s8 **);                       /* extern */
s32 func_004378C8(s32 (*)(s8 **, s32 *, s8), void *, s32, s32, s32); /* extern */
s32 func_0043FBA0(s32);                             /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00440258(s32);                         /* extern */
s32 func_00428B28(s32);                             /* static */
void func_00429210(s32 arg2, M2C_UNK *arg3, s32);   /* static */
void func_0042E3D0(s32 arg0, s32 arg1);             /* static */
void func_0042F258(s64 *arg0, s32 arg1, s32 arg2);  /* static */
void func_0042FFB0(s64 *arg0, s64 *arg1, s64 *arg2); /* static */
s32 func_00436128(s32 arg0, s32 arg1, s32 arg2);    /* static */
s32 func_004361A0(s32, s32, s32);                   /* static */
s32 func_00436298(void *arg1, s32);                 /* static */
s32 func_004362B8(s32 arg0, s32 arg1);              /* static */
extern M2C_UNK D_0042C088;
extern M2C_UNK D_0042C170;
extern M2C_UNK D_0062E8A0;
extern void *D_006A1300;
extern s32 D_006A1768;
extern s32 D_006A176C;
extern s32 D_006A1780;
extern M2C_UNK D_0072A350;
extern M2C_UNK D_0072A400;
extern s32 D_0072D660;
extern s32 D_00769784;
extern void *D_00769788;
extern M2C_UNK D_00769FA0;
extern M2C_UNK D_0076A000;
extern M2C_UNK func_0042C028;
extern M2C_UNK func_0042C108;

s32 func_004274D0(s32 arg0, void *arg1, void *arg2) {
    s32 var_v0;
    u32 temp_t5;
    u32 temp_t7;

    temp_t5 = M2C_FIELD(arg1, u32 *, 8);
    var_v0 = 1;
    temp_t7 = M2C_FIELD(arg2, u32 *, 8);
    if (temp_t7 >= temp_t5) {
        var_v0 = (temp_t5 >= temp_t7) ? 0 : -1;
    }
    return var_v0;
}
