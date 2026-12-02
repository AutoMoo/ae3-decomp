#include "common.h"
#include "m2c_macros.h"

void *func_00101584();                       /* extern */
M2C_UNK func_001015D0();                      /* extern */
M2C_UNK func_001DDB60();                         /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0024CB38();                    /* extern */
M2C_UNK func_0024CBD8();                    /* extern */
M2C_UNK func_0026BB98();                         /* extern */
M2C_UNK func_0026FB24();                    /* extern */
M2C_UNK func_00284674();                         /* extern */
M2C_UNK func_0028F1E0();                         /* extern */
void *func_0036D6F4();                           /* extern */
M2C_UNK func_0036EDE8(M2C_UNK (***)(M2C_UNK));      /* extern */
M2C_UNK func_0036F150(); /* extern */
M2C_UNK func_0036F178();                            /* extern */
M2C_UNK func_0037132C();                            /* extern */
M2C_UNK func_004056A8();                         /* extern */
M2C_UNK func_0041A3B0();                         /* extern */
M2C_UNK func_0042B21C();               /* extern */
M2C_UNK func_0042C44C();              /* extern */
s32 func_0043FBA0();                                /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00441F40();                         /* extern */
void *func_0044E280();                       /* extern */
M2C_UNK func_00516338();           /* extern */
M2C_UNK func_0051750C();                            /* extern */
M2C_UNK func_00517A90();                         /* extern */
M2C_UNK func_00519F94();             /* extern */
M2C_UNK func_0051A050();             /* extern */
M2C_UNK func_0051A824();                /* extern */
M2C_UNK func_0051BE00();              /* extern */
M2C_UNK func_0051C2E0();    /* extern */
M2C_UNK func_0051C564();                    /* extern */
M2C_UNK func_0051C5A4();                    /* extern */
M2C_UNK func_0051C5E4();                    /* extern */
M2C_UNK func_0051C6D4();                    /* extern */
M2C_UNK func_0051D088();                            /* extern */
M2C_UNK func_0051D9EC();               /* extern */
M2C_UNK func_0051F0AC();                /* extern */
M2C_UNK func_00521F68();                /* extern */
s32 func_005221C4();                                /* extern */
void func_00516528(); /* static */
M2C_UNK func_0051BEB8();         /* static */
extern M2C_UNK D_00650C40;
extern M2C_UNK D_00650C60;
extern M2C_UNK D_00650C80;
extern M2C_UNK D_006A4508;
extern M2C_UNK D_006AE290;
extern M2C_UNK D_006AF020;
extern M2C_UNK D_006AF690;
extern M2C_UNK D_006AF828;
extern M2C_UNK D_006AF840;
extern M2C_UNK D_006AF8C0;
extern M2C_UNK D_006AF900;
extern M2C_UNK D_006EE7E8;
/*
Decompilation failure in function func_00516044:
Cannot find branch target .L00516030
*/
/*
Decompilation failure in function func_005174D8:
Cannot find branch target .L005174C4
*/
/*
Decompilation failure in function func_005175BC:
Cannot find branch target .L005175A8
*/
/*
Decompilation failure in function func_00517E14:
Cannot find branch target func_00517E14
*/
/*
Decompilation failure in function func_00517E34:
Cannot find branch target func_00517E34
*/
/*
Decompilation failure in function func_00517E54:
Cannot find branch target func_00517E54
*/
/*
Decompilation failure in function func_00517E74:
Cannot find branch target func_00517E74
*/
/*
Decompilation failure in function func_00519DD4:
Cannot find branch target .L00519DC0
*/
/*
Decompilation failure in function func_0051BEB8:
Cannot find branch target func_0051BEB8
*/
/*
Decompilation failure in function func_0051D144:
Cannot find branch target .L0051D130
*/

typedef struct { u8 pad[0x10]; s32 a[8]; u8 pad2[0x60 - 0x30]; s32 b[4]; } Sub;
typedef struct { u8 pad[0xC]; Sub sub; u8 pad3[0x7C - 0xC - 0x70]; s32 c; } Src;
typedef struct { u8 pad[0x20]; s32 a[8]; s32 b[4]; s32 c; } Dst;
void func_00518008(Dst *arg0, Src *arg1) {
    s32 i;
    s32 j;
    Sub *s;
    for (i = 0; i < 8; i++) {
        s = &arg1->sub;
        arg0->a[i] = s->a[i];
    }
    for (j = 0; j < 4; j++) {
        arg0->b[j] = s->b[j];
    }
    arg0->c = arg1->c;
}
