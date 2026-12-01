#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0();                         /* extern */
M2C_UNK func_001DDB60();                       /* extern */
M2C_UNK func_0023C3D8();              /* extern */
s32 func_00253074();                                /* extern */
s32 func_002533BC();               /* extern */
M2C_UNK func_00256290();                 /* extern */
s32 func_0025F0CC();                                /* extern */
M2C_UNK func_0025F1A4();        /* extern */
M2C_UNK func_0026012C();                         /* extern */
M2C_UNK func_002602F4();                         /* extern */
M2C_UNK func_00260534();                         /* extern */
M2C_UNK func_00263154();                         /* extern */
s32 func_002631EC();                             /* extern */
s32 func_00263480();                             /* extern */
s32 func_0026355C();                             /* extern */
M2C_UNK func_00267D2C();          /* extern */
M2C_UNK func_002692DC();                    /* extern */
M2C_UNK func_00269E08();                         /* extern */
s32 *func_0026A854();                               /* extern */
M2C_UNK func_0026A8DC();                  /* extern */
M2C_UNK func_0026A968();                  /* extern */
M2C_UNK func_0026A980();        /* extern */
M2C_UNK func_0026AA28();        /* extern */
M2C_UNK func_0026AAD0();        /* extern */
M2C_UNK func_0026B550();                         /* extern */
M2C_UNK func_0026C4B0();                         /* extern */
M2C_UNK func_0026F364();                      /* extern */
M2C_UNK func_0026FA04();              /* extern */
M2C_UNK func_00274328();  /* extern */
s32 func_00274A88();                              /* extern */
s32 func_00284178();                                /* extern */
M2C_UNK func_002858B0();                 /* extern */
void *func_00290F68();                              /* extern */
M2C_UNK func_0035AB88();              /* extern */
M2C_UNK func_0036D6F4();                         /* extern */
M2C_UNK func_0036D844(); /* extern */
M2C_UNK func_00391070();                       /* extern */
M2C_UNK func_00391084();                  /* extern */
M2C_UNK func_003910B0();                       /* extern */
M2C_UNK func_003910B8();                       /* extern */
M2C_UNK func_003910C0();                       /* extern */
M2C_UNK func_00391134();                       /* extern */
s32 func_003A7590();                        /* extern */
M2C_UNK func_0041A3B0();                       /* extern */
void *func_0041B800();                       /* extern */
M2C_UNK func_0042BDA0(); /* extern */
s32 func_0042D148();      /* extern */
M2C_UNK func_004E3D9C();           /* extern */
M2C_UNK func_0050F5AC();                         /* extern */
M2C_UNK func_005109E0();      /* extern */
M2C_UNK func_00512610();                         /* extern */
M2C_UNK func_0051365C();            /* extern */
M2C_UNK func_005143A8();                    /* extern */
M2C_UNK func_005149C0();                    /* extern */
M2C_UNK func_00515E9C();           /* extern */
M2C_UNK func_00515FE0();                       /* extern */
M2C_UNK func_00516044();           /* extern */
M2C_UNK func_00516054();                         /* extern */
M2C_UNK func_0051624C();                    /* extern */
M2C_UNK func_0051626C();              /* extern */
M2C_UNK func_00516598();                       /* extern */
M2C_UNK func_00516764();                       /* extern */
M2C_UNK func_005168CC();                       /* extern */
M2C_UNK func_00516E04();             /* extern */
M2C_UNK func_00516F08();      /* extern */
M2C_UNK func_00517484();              /* extern */
M2C_UNK func_00517A90();                       /* extern */
M2C_UNK func_00517DE4();                   /* extern */
M2C_UNK func_00517E14(); /* extern */
M2C_UNK func_00518F68();                         /* extern */
M2C_UNK func_005194A0();                         /* extern */
M2C_UNK func_00519564();              /* extern */
extern void *D_00649434;
extern void *D_006496D8;
extern M2C_UNK D_006496E0;
extern s32 *D_006496F4;
extern void *D_00649728;
extern M2C_UNK D_00649730;
extern M2C_UNK D_00649910;
extern M2C_UNK D_006AF578;
extern M2C_UNK D_006AF610;
extern M2C_UNK D_006AF628;
extern M2C_UNK D_006AF670;
extern M2C_UNK D_006ECA00;
extern M2C_UNK D_006ED130;
extern s8 D_0072C6A8;
extern s8 D_0072D478;
extern M2C_UNK D_0072D488;
extern M2C_UNK D_00772670;
extern s32 D_007726B0;

s32 func_00267DD8(void *arg0, s32 arg1, s32 arg2) {
    u8 sp[0x20];
    if (arg2 == 0) {
        func_0035AB88(sp);
        func_0023C3D8(M2C_FIELD(arg0, void **, 0xFC), sp);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xFC), s32 *, 0x50) = 1;
    }
    return 1;
}
