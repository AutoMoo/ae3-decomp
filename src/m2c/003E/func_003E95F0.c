#include "common.h"
#include "m2c_macros.h"

s32 func_003CF2C8(); /* extern */
s32 func_003CFAD0();                 /* extern */
s32 func_003D0008();                          /* extern */
M2C_UNK func_003D3F68();              /* extern */
M2C_UNK func_003D5968();                /* extern */
M2C_UNK func_003D6700();                 /* extern */
M2C_UNK func_003D6B18();                 /* extern */
s32 func_003D7B98();         /* extern */
s32 func_003D9738();                                /* extern */
s32 func_003D9790();       /* extern */
M2C_UNK func_003D9BE8(void *, M2C_UNK (**)(M2C_UNK, void *), s32, s32); /* extern */
s32 func_003DB190();                             /* extern */
s32 func_003DC338();               /* extern */
s32 *func_003DCE78();          /* extern */
M2C_UNK func_003DD318();                      /* extern */
M2C_UNK func_003DD390(void *, void *(**)(M2C_UNK)); /* extern */
M2C_UNK func_003DD3A8();              /* extern */
void *func_003DD3C8();                        /* extern */
M2C_UNK func_003DD408(s32, void *(**)(M2C_UNK));    /* extern */
M2C_UNK func_003DD428();                      /* extern */
M2C_UNK func_003DD478();                      /* extern */
u8 *func_003DD748();        /* extern */
s32 func_003DD7B0();                          /* extern */
M2C_UNK func_003DF718();                      /* extern */
s32 func_003E4110();               /* extern */
s32 func_003E4948();                                /* extern */
s32 func_003E4C80();            /* extern */
s32 func_003E4F88();                          /* extern */
M2C_UNK func_003E52E8();     /* extern */
void *func_003E54F0();                           /* extern */
s32 *func_003E5528();                       /* extern */
M2C_UNK func_003E5568();         /* extern */
s32 func_003E6D18();                         /* extern */
void *func_003E6F00();                       /* extern */
u32 func_003E75A8();                /* extern */
s8 *func_003E7A68();                     /* extern */
s32 func_003E7CD8();                         /* extern */
M2C_UNK func_003E8030(); /* extern */
M2C_UNK func_003E8138();              /* extern */
s32 func_003E8170(void (*)(s32 *, void *), void *, s32); /* extern */
M2C_UNK func_003E8280();                   /* extern */
M2C_UNK func_003E8488();              /* extern */
M2C_UNK func_003E8C10();      /* extern */
M2C_UNK func_003E91F8();                     /* extern */
M2C_UNK func_003E9220();                    /* extern */
M2C_UNK func_003E9298();                    /* extern */
M2C_UNK func_003E9310();                 /* extern */
M2C_UNK func_003E93F8();                 /* extern */
M2C_UNK func_003E94C0();                 /* extern */
void *func_003E97B8();                   /* extern */
M2C_UNK func_003E9CB0();                     /* extern */
M2C_UNK func_003E9E18();                       /* extern */
M2C_UNK func_003E9E38();             /* extern */
M2C_UNK func_003EA1D8();             /* extern */
M2C_UNK func_003EA338();                 /* extern */
s32 func_003EA608();                           /* extern */
M2C_UNK func_003EAE18();                      /* extern */
M2C_UNK func_003EAE58();   /* extern */
M2C_UNK *func_003EAF50();   /* extern */
s32 func_003EB120();                        /* extern */
M2C_UNK func_003EB4D0(); /* extern */
M2C_UNK func_003EB508();  /* extern */
s32 func_003EC460();              /* extern */
M2C_UNK func_003EEB98();                         /* extern */
s32 func_003EEDA8();             /* extern */
s32 func_003EF180();                /* extern */
void *func_003EFEC8();          /* extern */
void *func_003EFF28();                       /* extern */
s32 func_003F0AE0();              /* extern */
s32 func_003F0BC8();                   /* extern */
s32 func_003F1798();               /* extern */
s64 func_004233F8();                    /* extern */
M2C_UNK func_0042B16C();               /* extern */
M2C_UNK func_0042B320();    /* extern */
s32 func_003D7970(); /* static */
s32 func_003D7A68(); /* static */
void func_003DBA18(); /* static */
void func_003DC730();         /* static */
void func_003DC820(); /* static */
void func_003DD298();                     /* static */
u8 *func_003DD598();            /* static */
u8 *func_003DD618();  /* static */
s32 func_003E8F88(); /* static */
M2C_UNK *func_003E9828(); /* static */
void func_003E9958();      /* static */
s8 *func_003E9B98();  /* static */
M2C_UNK func_003E9C20();             /* static */
M2C_UNK func_003EA830();           /* static */
extern M2C_UNK D_0069DD40;
extern M2C_UNK D_00722EC8;
extern M2C_UNK D_007238D8;
extern M2C_UNK D_007244A0;
extern M2C_UNK D_007249A0;
extern M2C_UNK D_00724AA0;
extern M2C_UNK D_00726628;
extern M2C_UNK D_00726780;
extern M2C_UNK D_007267A8;
extern M2C_UNK D_00726838;
extern M2C_UNK D_00726848;
extern M2C_UNK D_00726860;
extern s32 D_007268E8;
extern M2C_UNK D_00726920;
extern M2C_UNK D_00726DD8;
extern M2C_UNK D_0072C090;
extern M2C_UNK D_0072C198;
extern M2C_UNK D_0072C1B0;
extern M2C_UNK D_0072C1B8;
extern M2C_UNK D_0072C1C0;
extern M2C_UNK D_0072C1C8;
extern M2C_UNK D_0072C1D0;
extern M2C_UNK D_0072C1D8;
extern M2C_UNK D_0072C1E0;
extern M2C_UNK D_0072C1E8;
extern M2C_UNK D_0072C1F8;
extern M2C_UNK D_0072C200;
extern M2C_UNK D_0072C208;
extern M2C_UNK D_0072C218;
extern M2C_UNK func_003E6680;
/*
Decompilation failure in function func_003E5E40:
Found jr instruction at _chunk.s line 3053, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003E9C20:
Found jr instruction at _chunk.s line 5415, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003EA830:
Found jr instruction at _chunk.s line 5950, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_003E95F0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x20);
    func_003E9298(((temp_a0 ^ arg1) == 0) ? 0 : temp_a0, arg2);
    func_003E9220(M2C_FIELD(arg0, s32 *, 0x3C), arg2);
    func_003E91F8(M2C_FIELD(arg0, u8 *, 0x44), arg2);
    func_003E91F8(M2C_FIELD(arg0, u8 *, 0x45), arg2);
    func_003E91F8(M2C_FIELD(arg0, u8 *, 0x46), arg2);
    func_003E91F8(M2C_FIELD(arg0, u8 *, 0x47), arg2);
    func_003E93F8(arg0, arg2);
    func_003E9358(arg0, arg2);
    func_003E9440(arg0, arg2);
    func_003E94C0(arg0, arg2);
    func_003E9310(arg0, arg2);
}
