#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_004240D8();                    /* extern */
M2C_UNK func_004243F8();                         /* extern */
s32 *func_00428CA8();                               /* extern */
s32 func_00428E40();                          /* extern */
M2C_UNK func_00429190();                      /* extern */
M2C_UNK func_004294F0();                 /* extern */
s32 func_00429F00();    /* extern */
M2C_UNK func_0042A568();                      /* extern */
s32 *func_0042A910();                   /* extern */
M2C_UNK func_0042B16C();           /* extern */
s32 func_0042C2BC();                        /* extern */
s32 func_0042CE60();              /* extern */
s32 func_0042D580();                /* extern */
M2C_UNK func_0042F2D0(); /* extern */
M2C_UNK func_00430028(); /* extern */
M2C_UNK func_004318B0(); /* extern */
M2C_UNK *func_00434070(); /* extern */
s32 func_004342A8();                             /* extern */
M2C_UNK *func_00434420(); /* extern */
s32 *func_00434FC0();                /* extern */
M2C_UNK *func_004355D0();       /* extern */
s32 func_004358E0(void *, M2C_UNK *, M2C_UNK, void (*)(s32 *), M2C_UNK *, s32, M2C_UNK *, s32, M2C_UNK *); /* extern */
M2C_UNK func_00435970();                /* extern */
M2C_UNK func_00435990();               /* extern */
s32 func_004359D0();                                /* extern */
M2C_UNK func_00435A10();               /* extern */
M2C_UNK func_00435A50();               /* extern */
s32 func_00435AE0();                       /* extern */
M2C_UNK func_00435AF0();                         /* extern */
M2C_UNK func_00435B10();   /* extern */
M2C_UNK func_00435B20();                         /* extern */
M2C_UNK func_00435D60();                     /* extern */
M2C_UNK func_00435F10(); /* extern */
s32 func_004361D8();                   /* extern */
s32 func_004361E0();                             /* extern */
M2C_UNK func_00436330();                         /* extern */
M2C_UNK func_00436470();                         /* extern */
M2C_UNK func_00436C20();              /* extern */
s32 func_004378C8();                             /* extern */
M2C_UNK func_00438848();        /* extern */
s32 func_0043FBA0();                                /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00440258();                         /* extern */
void *func_0042E428(); /* static */
s32 func_0042F258(); /* static */
s32 func_0042FFB0(); /* static */
u8 func_004327A0();              /* static */
s32 func_00432920();                      /* static */
s64 func_00433F10(); /* static */
s64 func_00434F60(); /* static */
s32 func_004360A8();    /* static */
s64 func_00436128();    /* static */
s32 func_004361A0();                   /* static */
s32 func_004362B8();              /* static */
s32 func_00437238();              /* static */
s64 func_004373B0();              /* static */
s32 func_00437480();                            /* static */
extern void *D_006A1300;
extern s32 D_006A1780;
extern s32 D_006A1788;
extern s32 D_006A178C;
extern M2C_UNK D_0072A400;
extern M2C_UNK D_0072A550;
extern M2C_UNK D_0072B1D8;
extern M2C_UNK D_0072B308;
extern M2C_UNK D_0072B330;
extern s32 D_0072D660;
extern M2C_UNK D_00734070;
extern M2C_UNK D_00769790;
extern s32 D_00769B90;
extern M2C_UNK D_00769B98;
extern M2C_UNK D_00769FA0;
extern M2C_UNK D_0076A000;
extern s8 D_0076A110;
extern void *D_0076A128;
extern M2C_UNK D_0076A140;
extern M2C_UNK D_0076A280;
extern M2C_UNK D_0076A3C0;
extern M2C_UNK func_0042BF00;
extern M2C_UNK func_004370A0;

s32 func_0042B9E0(void *arg0) {
    s32 *var_v0;
    s32 var_t7;
    s32 var_t7_2;
    void *var_s0;

    var_s0 = arg0;
    if (M2C_FIELD(arg0, s32 **, 0x1D4) == NULL) {
        var_v0 = func_0042A910(arg0, 0x80);
        M2C_FIELD(var_s0, s32 **, 0x1D4) = var_v0;
        var_t7 = -1;
        if (var_v0 != NULL) {
            var_t7_2 = 0x1F;
            do {
                *var_v0 = 0;
                var_t7_2 -= 1;
                var_v0 += 1;
            } while (var_t7_2 >= 0);
            goto block_4;
        }
    } else {
block_4:
        var_t7 = 0;
    }
    return var_t7;
}
