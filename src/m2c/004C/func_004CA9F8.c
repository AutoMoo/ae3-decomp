#include "common.h"
#include "m2c_macros.h"

u32 *func_00101584();                    /* extern */
M2C_UNK func_001015D0();                         /* extern */
M2C_UNK func_0018941C();                 /* extern */
M2C_UNK func_00189694();                 /* extern */
M2C_UNK func_0018990C();                 /* extern */
M2C_UNK func_0018B4C8();                 /* extern */
M2C_UNK func_0018BC64();                 /* extern */
M2C_UNK func_001E3A38();                         /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
s32 func_003704E8();                             /* extern */
s32 func_0037052C();                             /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK func_0041A3D8();                         /* extern */
M2C_UNK func_0042B21C();             /* extern */
s32 func_0042C44C();                        /* extern */
u32 *func_0044E280();                            /* extern */
u32 *func_0044E420();                /* extern */
M2C_UNK func_0049C148();                         /* extern */
M2C_UNK func_0049C150();                     /* extern */
M2C_UNK func_0049C1E4();               /* extern */
M2C_UNK func_0049C26C();                /* extern */
M2C_UNK func_0049FEAC();                 /* extern */
M2C_UNK func_004C5D6C();          /* extern */
M2C_UNK func_004C65CC();                /* extern */
M2C_UNK func_004C676C();            /* extern */
M2C_UNK func_004C6AD4();                      /* extern */
M2C_UNK func_004C6B74();                            /* extern */
void *func_004C9494(); /* extern */
M2C_UNK func_004C986C();            /* extern */
u32 *func_004C9878();                 /* extern */
M2C_UNK func_004C98D8();             /* extern */
M2C_UNK func_004CC038();                 /* extern */
M2C_UNK func_004CC26C();           /* extern */
u32 *func_004CC4DC();                 /* extern */
u32 *func_004CC530();                 /* extern */
M2C_UNK func_00626C68();                       /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626D48();                 /* extern */
M2C_UNK func_00626FB0();                 /* extern */
M2C_UNK func_006271F8();                      /* extern */
s32 func_00627E60();             /* extern */
M2C_UNK func_00627FC0();              /* extern */
void func_004C5D8C();                 /* static */
void func_004C60F4();          /* static */
void func_004C614C(); /* static */
u32 *func_004C62C8(); /* static */
void func_004C6304(); /* static */
void func_004C6920();             /* static */
void func_004C696C();   /* static */
void func_004C6CC4();                     /* static */
void func_004C83B4();             /* static */
void func_004C8400();   /* static */
u32 **func_004C90B8(); /* static */
u32 **func_004C91DC(); /* static */
void func_004C92D0(); /* static */
void func_004C93E4(); /* static */
void func_004C9428();        /* static */
void func_004C97F4();           /* static */
void func_004C981C();                     /* static */
u32 **func_004CA460(); /* static */
u32 **func_004CA574(); /* static */
u32 **func_004CA6A4(); /* static */
u32 **func_004CA7B0(); /* static */
extern M2C_UNK D_0063DC60;
extern M2C_UNK D_006ACA30;
extern s32 D_006AD4F8;
/*
Decompilation failure in function func_004C6BF8:
Cannot find branch target .L004C6BE4
*/

void func_004CA9F8(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0);
    if (((s32) (M2C_FIELD(arg0, s32 *, 8) - temp_a0) >> 2) != 0) {
        func_001015D0(temp_a0);
    }
}
