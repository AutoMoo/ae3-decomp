#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_003E8138 (.L003E815C). */
void *func_003E54F0();                              /* extern */
s32 func_003E6BC0();                          /* extern */
M2C_UNK func_003E75A8();                /* extern */
M2C_UNK func_003E7D10(); /* extern */
M2C_UNK func_003E7EE0();              /* extern */
M2C_UNK func_003E7F78();                   /* extern */
s32 func_003E8170();      /* extern */
M2C_UNK func_003E82F0();              /* extern */
M2C_UNK func_003E83F8();                         /* extern */
M2C_UNK func_003E8C10();                    /* extern */
M2C_UNK func_003E8F88(); /* extern */
M2C_UNK func_003E9130();            /* extern */
M2C_UNK func_003E91C8();        /* extern */
M2C_UNK func_003E95F0();        /* extern */
M2C_UNK func_003E96A8();       /* extern */
M2C_UNK func_003EA8D8();            /* extern */
M2C_UNK func_003EA978();                 /* extern */
M2C_UNK func_003EAE18();                            /* extern */
void *func_003EAF50();         /* extern */
s32 func_003EB078();                             /* extern */
s32 func_003EB2D8();                           /* extern */
M2C_UNK func_003EB8C8();         /* extern */
M2C_UNK func_003EBB18();                     /* extern */
M2C_UNK func_003EC088();     /* extern */
M2C_UNK func_003ECB38(); /* extern */
M2C_UNK func_003ED248();                     /* extern */
s32 func_003EE090();                  /* extern */
M2C_UNK func_003EE530();                      /* extern */
M2C_UNK func_003EE618();              /* extern */
M2C_UNK func_003EE8F8();                      /* extern */
M2C_UNK func_003EF348();          /* extern */
M2C_UNK func_003EF678();          /* extern */
s32 func_003EF8B8();        /* extern */
void *func_003EFCE0();              /* extern */
void *func_003EFDA0();              /* extern */
s32 func_003EFFB8();                                /* extern */
M2C_UNK func_003F0078();             /* extern */
M2C_UNK func_003F0110(); /* extern */
M2C_UNK func_003F0AB0();    /* extern */
s32 func_003F0B50();               /* extern */
M2C_UNK func_003F1120();    /* extern */
M2C_UNK func_003F3078();                            /* extern */
M2C_UNK func_003F31F8();           /* extern */
M2C_UNK func_003F33C0();         /* extern */
M2C_UNK func_003F3500();                         /* extern */
M2C_UNK func_003F3560();      /* extern */
M2C_UNK func_003F3B88();                 /* extern */
M2C_UNK func_003F3BE0();                         /* extern */
M2C_UNK func_003F3D38();      /* extern */
M2C_UNK func_003F3FE8();              /* extern */
M2C_UNK func_003F41F8();            /* extern */
M2C_UNK func_003F46A8();                    /* extern */
M2C_UNK func_003F47C0(); /* extern */
s32 func_003F47F8();       /* extern */
M2C_UNK func_003F48A0(); /* extern */
M2C_UNK func_003F49A0();        /* extern */
s32 func_003F4A28();                                /* extern */
s32 func_003F59D8();                             /* extern */
M2C_UNK func_00428CB8();                     /* extern */
M2C_UNK func_0042B978();             /* extern */
void func_003E8030(); /* static */
void func_003E9770(); /* static */
M2C_UNK func_003E9C20();              /* static */
void func_003EAE58(); /* static */
void func_003ED3C0();                 /* static */
u8 func_003F2CE0();                       /* static */
void func_003F2D40(); /* static */
void func_003F3380();           /* static */
extern M2C_UNK D_003E6730;
extern M2C_UNK D_007267C8;
extern M2C_UNK D_007267D8;
extern M2C_UNK D_007267F0;
extern M2C_UNK D_00726818;
extern M2C_UNK D_00726878;
extern M2C_UNK D_00726AA8;
extern M2C_UNK D_00726AD0;
extern M2C_UNK D_00726B10;
extern M2C_UNK D_00726B78;
extern M2C_UNK D_00726DD8;
extern M2C_UNK D_00726E60;
extern M2C_UNK D_00726E80;
extern M2C_UNK D_00726F10;
extern M2C_UNK D_007271B8;
extern M2C_UNK D_0072C1A0;
extern s32 D_0072C230;
extern M2C_UNK func_003EE728;
/*
Decompilation failure in function func_003E9C20:
Found jr instruction at _chunk.s line 800, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_003EC7E0(s32 arg0, void *arg1) {
    func_003ED3C0();
    func_003F48A0(arg0, M2C_FIELD(arg1, s32 *, 0x1C), 0x3FFFF, &D_00726B78);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) + 1);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) (M2C_FIELD(arg1, s32 *, 0x20) + 1);
}
