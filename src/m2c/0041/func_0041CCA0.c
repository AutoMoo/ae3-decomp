#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00424510 (.L0042456C). */
/* Warning: missing "jr $ra" in last block of func_00426E38 (.L00426E94). */
/* Warning: missing "jr $ra" in last block of func_00428B28 (initial). */
/* Warning: missing "jr $ra" in last block of func_00428B50 (initial). */
M2C_UNK func_00100380();                     /* extern */
M2C_UNK func_001015D0();                         /* extern */
M2C_UNK func_00422D48();                     /* extern */
M2C_UNK func_00423418();                      /* extern */
void *_fpadd_parts(); /* extern */
void *_fpmul_parts(); /* extern */
void *_fpdiv_parts();          /* extern */
M2C_UNK func_00425678();                            /* extern */
M2C_UNK func_00427078();            /* extern */
s32 func_00427330();                                /* extern */
M2C_UNK __pack_d();  /* extern */
M2C_UNK __unpack_d();            /* extern */
M2C_UNK __fpcmp_parts_d();        /* extern */
M2C_UNK __pack_f();  /* extern */
s32 *func_00428CA8();                               /* extern */
s32 fflush();                                /* extern */
M2C_UNK __sinit();                      /* extern */
M2C_UNK func_004293E0();           /* extern */
M2C_UNK func_00429930();                /* extern */
M2C_UNK func_00429E00();                         /* extern */
s32 __sfvwrite();    /* extern */
M2C_UNK func_0042A358();           /* extern */
s32 *_malloc_r();                            /* extern */
M2C_UNK memset();           /* extern */
u8 func_0042B880();                                 /* extern */
M2C_UNK func_0042BC30();                     /* extern */
s32 strchr();                        /* extern */
s32 strlen();                                /* extern */
s64 func_0042D580();                /* extern */
M2C_UNK func_0042E3A8();                     /* extern */
M2C_UNK func_0042E428();                      /* extern */
s64 func_0042E970();                /* extern */
M2C_UNK func_0042F2D0();     /* extern */
M2C_UNK _vfprintf_r(); /* extern */
void *_Balloc();                       /* extern */
M2C_UNK func_00435F10(); /* extern */
s32 write();                   /* extern */
s32 func_004361D8();                   /* extern */
s32 sbrk();                             /* extern */
M2C_UNK _sceSDC();                         /* extern */
M2C_UNK _sceIDC();                         /* extern */
s32 func_004365B0();                                /* extern */
s32 sceTtyRead();                        /* extern */
s32 sceTtyInit();                             /* extern */
s32 DIntr();                                /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00440258();                         /* extern */
M2C_UNK func_00626FB0();                     /* extern */
void func_00428778(); /* static */
s32 func_00428B28();                             /* static */
void func_00429210();   /* static */
void func_0042E3D0();             /* static */
void func_0042F258();  /* static */
void func_0042FFB0(); /* static */
s32 read();    /* static */
s32 func_004361A0();                   /* static */
s32 func_00436298();                 /* static */
s32 func_004362B8();              /* static */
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
extern M2C_UNK __sread;
extern M2C_UNK __sseek;

void func_0041CCA0(s32 *arg0) {
    func_00429930(*arg0);
    func_00429E00(*arg0);
}
