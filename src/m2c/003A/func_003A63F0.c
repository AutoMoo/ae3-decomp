#include "common.h"
#include "m2c_macros.h"

f32 cosf(f32);                                      /* extern */
M2C_UNK func_00165518(); /* extern */
M2C_UNK func_00165578();     /* extern */
M2C_UNK func_0035AB88();           /* extern */
M2C_UNK func_00362178();          /* extern */
M2C_UNK func_0036252C(); /* extern */
f32 func_0036DA14();                             /* extern */
f32 func_0036F548();             /* extern */
void **func_003A72D8();                          /* extern */
s32 func_003A7620();                                /* extern */
M2C_UNK func_003ABDB8(); /* extern */
M2C_UNK func_003ADCA8();                            /* extern */
M2C_UNK func_003AFB90();              /* extern */
void *func_003AFD98(); /* extern */
void *func_003AFEA8();                   /* extern */
void *func_003AFED8();                   /* extern */
s32 func_003B0E40();              /* extern */
s32 func_003B0F70();              /* extern */
s32 func_003B1048();              /* extern */
s64 func_003B1248();                   /* extern */
M2C_UNK func_003B18B8();                         /* extern */
M2C_UNK func_003B1C18();            /* extern */
M2C_UNK func_003B2D30();              /* extern */
s32 func_003B3680();                  /* extern */
M2C_UNK func_003B3740();              /* extern */
void *func_003B3B00();                     /* extern */
void *func_003B3CE0();                      /* extern */
s32 func_003B3D80();                          /* extern */
M2C_UNK func_003B3D98();              /* extern */
s32 func_003B40F8();              /* extern */
s32 func_003B7730();                             /* extern */
s64 func_003B7738();                             /* extern */
M2C_UNK func_003B89D0();                    /* extern */
void *func_003B8FE0();    /* extern */
void *func_003B9AA0();                   /* extern */
M2C_UNK func_003B9B00();   /* extern */
s32 func_003B9B88();                     /* extern */
s64 func_003BAF48();                             /* extern */
s64 func_003BAF58();                             /* extern */
s32 func_003BAF68();                             /* extern */
s32 func_003BAF78();                             /* extern */
M2C_UNK func_003BD2E0();                  /* extern */
M2C_UNK func_003BD2F0();              /* extern */
M2C_UNK func_003BD338();         /* extern */
M2C_UNK func_003BD368();      /* extern */
M2C_UNK func_003BD3F8(); /* extern */
M2C_UNK func_003BD690();         /* extern */
M2C_UNK func_003BD930(); /* extern */
M2C_UNK func_003BDAD8();                            /* extern */
M2C_UNK func_003BDC40();              /* extern */
M2C_UNK func_003BDC50();              /* extern */
M2C_UNK func_003BDCC0();   /* extern */
M2C_UNK func_003BDD38(); /* extern */
M2C_UNK func_003BDDC8();              /* extern */
M2C_UNK func_003BDDE0(); /* extern */
M2C_UNK func_003BDEB0();                         /* extern */
M2C_UNK func_003BDF08();                 /* extern */
M2C_UNK func_003BE5F8();                            /* extern */
s32 *func_00412CB0();                        /* extern */
M2C_UNK func_00413280();     /* extern */
f32 func_0041D628();        /* extern */
M2C_UNK sceDmaSend(s32 *, M2C_UNK *);               /* extern */
M2C_UNK sceGsSyncPath(M2C_UNK, M2C_UNK);            /* extern */
f32 sinf(f32);                                      /* extern */
s32 strcmp(u8 *, s32);                              /* extern */
void func_003A61BC(); /* static */
void func_003A6AE4();                       /* static */
void func_003AB7A8(); /* static */
void *func_003ABF68(); /* static */
u16 *func_003AC068(); /* static */
void func_003AC370();      /* static */
void func_003ACA70(); /* static */
s32 func_003ACFB8();                             /* static */
s32 func_003AD018();                             /* static */
s32 func_003AD070();              /* static */
s32 func_003AEA18();            /* static */
void *func_003B3B40();                 /* static */
s32 func_003B3D88();            /* static */
extern M2C_UNK D_006290C0;
extern M2C_UNK D_00629140;
extern M2C_UNK D_0062C77F;
extern M2C_UNK D_00698E48;
extern s32 D_0069A074;
extern M2C_UNK D_0069A080;
extern M2C_UNK D_0071FE70;
extern M2C_UNK D_0071FE90;
extern M2C_UNK D_0071FEB0;
extern f32 D_0071FED0;
extern f32 D_0071FED4;
extern f32 D_0071FED8;
extern f32 D_0071FEDC;
extern f32 D_0071FEE0;
extern f32 D_0071FEE4;
extern f32 D_0071FEE8;
extern f32 D_0071FEEC;
extern f32 D_0071FEF0;
extern f32 D_0071FEF8;
extern M2C_UNK D_0071FF00;
extern M2C_UNK D_0071FF20;
extern M2C_UNK D_0071FF40;
extern f32 D_0071FF50;
extern f32 D_0071FF54;
extern f32 D_0071FF58;
extern f32 D_0071FF5C;
extern f32 D_0071FF60;
extern f32 D_0071FF64;
extern f32 D_0071FF68;
extern f32 D_0071FF6C;
extern M2C_UNK D_0071FF80;
extern M2C_UNK D_0071FFA0;
extern M2C_UNK D_0071FFC0;
extern M2C_UNK D_0071FFE0;
extern M2C_UNK D_0071FFF8;
extern f32 D_0072000C;
extern M2C_UNK D_00720010;
extern f32 D_00720020;
extern f32 D_00720024;
extern M2C_UNK D_00720028;
extern M2C_UNK D_00720040;
extern M2C_UNK D_00720060;
extern s128 D_00720080;
extern s128 D_00720090;
extern s128 D_007200A0;
extern s128 D_007200B0;
extern s128 D_007200C0;
extern s128 D_007200D0;
extern s128 D_007200E0;
extern s128 D_007200F0;
extern s128 D_00720100;
extern f32 D_007201E0;
extern f32 D_00720240;
extern M2C_UNK D_00720268;
extern f32 D_00720274;
extern f32 D_00720280;
extern f32 D_00720284;
extern f32 D_00720288;
extern f32 D_0072028C;
extern f32 D_00720294;
extern f32 D_00720298;
extern f32 D_0072029C;
extern f32 D_007202A0;
extern f32 D_007202A4;
extern f32 D_007202A8;
extern f32 D_007202B4;
extern f32 D_007202B8;
extern f32 D_007202C4;
extern f32 D_007205A8;
extern f32 D_007205AC;
extern f32 D_00720640;
extern f32 D_007206D8;
extern f32 D_007206DC;
extern f32 D_007206E0;
extern f32 D_007206E4;
extern s128 D_007207B0;
extern s128 D_007207C0;
extern M2C_UNK D_007207D0;
extern M2C_UNK D_00720A70;
extern s64 D_00720AF0;
extern s64 D_00720AF8;
extern f32 D_00720B00;
extern f32 D_00720B04;
extern f32 D_00720B08;
extern f32 D_00720B0C;
extern f32 D_00720B14;
extern f32 D_00720B18;
extern s64 D_00720B20;
extern M2C_UNK D_00720B30;
extern f32 D_00720B60;
extern f32 D_00720B64;
extern s32 D_00720B68;
extern M2C_UNK D_00720BB8;
extern f32 D_00720BD0;
extern s128 D_00720C80;
extern s128 D_00720C90;
extern M2C_UNK D_00745F40;
extern M2C_UNK D_00745F60;
/*
Decompilation failure in function func_003ACFB8:
Found jr instruction at _chunk.s line 3329, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003AD018:
Found jr instruction at _chunk.s line 3366, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003AD070:
Found jr instruction at _chunk.s line 3400, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003ADEC0:
Found jr instruction at _chunk.s line 4276, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003AFF08:
Found jr instruction at _chunk.s line 5694, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_003A63F0(void *arg0, s128 arg1, s128 arg2) {
    M2C_FIELD(arg0, s128 *, 0x10) = arg1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    M2C_FIELD(arg0, s128 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
