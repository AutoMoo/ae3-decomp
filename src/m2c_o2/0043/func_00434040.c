#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_004243F8(s32);                         /* extern */
s32 *func_00428CA8();                               /* extern */
s32 func_00428E40();                                /* extern */
M2C_UNK func_00429190(void *);                      /* extern */
s32 func_00429F00(s32, void *, s32 *, s32, s32);    /* extern */
M2C_UNK func_0042A488(void *, s32, s32);            /* extern */
M2C_UNK func_0042A510(void *);                      /* extern */
s32 *func_0042A910(M2C_UNK);                        /* extern */
M2C_UNK func_0042B578(void *, s32);                 /* extern */
M2C_UNK func_0042B638(void *, s32);                 /* extern */
u8 func_0042B880();                                 /* extern */
M2C_UNK func_0042BA48(void *, s32, s32);            /* extern */
M2C_UNK func_0042BAD0(void *, s32);                 /* extern */
M2C_UNK func_0042BB98(void *, s32);                 /* extern */
s32 func_0042C2BC(s32, s32);                        /* extern */
s32 func_0042CE60();                                /* extern */
s32 func_0042D580(void *, s32, s32);                /* extern */
M2C_UNK func_0042E428(void *);                      /* extern */
M2C_UNK func_0042E4F0(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0042E730(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0042E9D0(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0042EBE8(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0042F2D0(void *, void *, s32, s32);    /* extern */
M2C_UNK func_00430028(void *, s64 *, s64 *, s64 *); /* extern */
M2C_UNK func_004318B0(void *, s32, s32, s32);       /* extern */
void *func_00433F98(M2C_UNK);                       /* extern */
M2C_UNK func_00435810(M2C_UNK, s32);                /* extern */
M2C_UNK func_00435F10(M2C_UNK, void *, s32, s32, s32, s32); /* extern */
s32 func_004360A8(s32, s32, s32);                   /* extern */
s32 func_004361D8(s32, s32, s32);                   /* extern */
s32 func_004361E0(s32);                             /* extern */
M2C_UNK func_00436330(s32);                         /* extern */
M2C_UNK func_00436470(s32);                         /* extern */
s32 func_004365B0();                                /* extern */
M2C_UNK func_00436690(M2C_UNK);                     /* extern */
s32 func_004373B0(s32, s32);                        /* extern */
s32 func_00437480(s32);                             /* extern */
M2C_UNK func_00437578(s8 **);                       /* extern */
s32 func_004378C8(s32 (*)(s8 **, s32 *, s8), void *, s32, s32, s32); /* extern */
M2C_UNK func_00438CF0(M2C_UNK, s32, s32);           /* extern */
s32 func_0043FBA0(s32);                             /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00440258(s32);                         /* extern */
void func_0042FFB0(s64 *arg0, s64 *arg1, s64 *arg2); /* static */
s32 func_00436128(s32 arg0, s32 arg1, s32 arg2);    /* static */
s32 func_004361A0(s32, s32, s32);                   /* static */
s32 func_00436298(void *arg1, s32);                 /* static */
s32 func_004362B8(s32 arg0, s32 arg1);              /* static */
extern void *D_006A1300;
extern s32 D_006A1768;
extern s32 D_006A176C;
extern s32 D_006A1780;
extern s32 D_006A1790;
extern M2C_UNK D_0072A400;
extern s32 D_0072D660;
extern M2C_UNK D_00769FA0;
extern M2C_UNK D_0076A000;
extern s32 D_0076A514;
extern M2C_UNK D_0076A518;
extern s32 D_0076A524;
extern s32 D_0076A52C;
extern M2C_UNK D_0076A6C0;

void func_00434040(void *arg0, void *arg1) {
    void **temp_t7;

    if (arg1 != NULL) {
        temp_t7 = (M2C_FIELD(arg1, s32 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0x4C);
        M2C_FIELD(arg1, void **, 0) = (void *) *temp_t7;
        *temp_t7 = arg1;
    }
}
