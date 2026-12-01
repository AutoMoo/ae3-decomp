#include "common.h"
#include "m2c_macros.h"

M2C_UNK dptofp(s32);                         /* extern */
s32 *func_00428CA8();                               /* extern */
s32 fflush();                                /* extern */
M2C_UNK __sinit(void *);                      /* extern */
s32 __sfvwrite(s32, void *, s32 *, s32, s32);    /* extern */
M2C_UNK _setlocale_r(void *, s32, s32);            /* extern */
M2C_UNK func_0042A510(void *);                      /* extern */
s32 *_malloc_r(M2C_UNK);                        /* extern */
M2C_UNK func_0042B578(void *, s32);                 /* extern */
M2C_UNK func_0042B638(void *, s32);                 /* extern */
u8 func_0042B880();                                 /* extern */
M2C_UNK func_0042BA48(void *, s32, s32);            /* extern */
M2C_UNK func_0042BAD0(void *, s32);                 /* extern */
M2C_UNK func_0042BB98(void *, s32);                 /* extern */
s32 strchr(s32, s32);                        /* extern */
s32 strlen();                                /* extern */
s32 func_0042D580(void *, s32, s32);                /* extern */
M2C_UNK func_0042E428(void *);                      /* extern */
M2C_UNK func_0042E4F0(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0042E730(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0042E9D0(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0042EBE8(void *, s32, s32, s32);       /* extern */
M2C_UNK func_0042F2D0(void *, void *, s32, s32);    /* extern */
M2C_UNK _vfprintf_r(void *, s64 *, s64 *, s64 *); /* extern */
M2C_UNK func_004318B0(void *, s32, s32, s32);       /* extern */
void *_Balloc(M2C_UNK);                       /* extern */
M2C_UNK func_00435810(M2C_UNK, s32);                /* extern */
M2C_UNK func_00435F10(M2C_UNK, void *, s32, s32, s32, s32); /* extern */
s32 write(s32, s32, s32);                   /* extern */
s32 func_004361D8(s32, s32, s32);                   /* extern */
s32 sbrk(s32);                             /* extern */
M2C_UNK _sceSDC(s32);                         /* extern */
M2C_UNK _sceIDC(s32);                         /* extern */
s32 func_004365B0();                                /* extern */
M2C_UNK func_00436690(M2C_UNK);                     /* extern */
s32 sceTtyRead(s32, s32);                        /* extern */
s32 sceTtyInit(s32);                             /* extern */
M2C_UNK deci2Putchar(s8 **);                       /* extern */
s32 _sceSnprintf(s32 (*)(s8 **, s32 *, s8), void *, s32, s32, s32); /* extern */
M2C_UNK _sceSifSendCmd(M2C_UNK, s32, s32);           /* extern */
s32 DIntr(s32);                             /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00440258(s32);                         /* extern */
void func_0042FFB0(s64 *arg0, s64 *arg1, s64 *arg2); /* static */
s32 read(s32 arg0, s32 arg1, s32 arg2);    /* static */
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

void __malloc_unlock(void) {
    s32 temp_t7;

    if ((func_004365B0() != 1) && (temp_t7 = D_006A1768 - 1, D_006A1768 = temp_t7, (temp_t7 == 0))) {
        if (D_006A176C != 0) {
            D_006A176C = 0;
            func_0043FBF0();
        }
    }
}
