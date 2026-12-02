#include "common.h"
#include "m2c_macros.h"

s32 __fixunsdfdi(s32, s32);                         /* extern */
s32 dpcmp(s32);                                     /* extern */
s32 dpsub(s32, s32);                                /* extern */
M2C_UNK fflush(s32);                                /* extern */
M2C_UNK func_00103AB0(); /* extern */
s32 func_0010B1AC();                                /* extern */
M2C_UNK func_00111C04();                            /* extern */
void *func_001C07A8();                      /* extern */
s32 func_001C0810();                                /* extern */
s32 func_0020B130();                           /* extern */
M2C_UNK func_0020B3F4();                    /* extern */
void **func_0020B468();                          /* extern */
s32 func_00246F88();                  /* extern */
M2C_UNK func_0035AB88(); /* extern */
M2C_UNK func_00371E38();     /* extern */
M2C_UNK func_003BD2E0();                  /* extern */
M2C_UNK func_003BD338();           /* extern */
M2C_UNK func_003BD398();         /* extern */
M2C_UNK func_003BD3B0();         /* extern */
M2C_UNK func_003BD450();         /* extern */
f32 func_003BD470();                    /* extern */
M2C_UNK func_003BD498();                /* extern */
M2C_UNK func_003BDCF0();         /* extern */
M2C_UNK func_003BDD08();                      /* extern */
M2C_UNK func_003BE148();               /* extern */
M2C_UNK func_003BE160();               /* extern */
M2C_UNK func_003BE178();               /* extern */
M2C_UNK func_003BFBF8(s32 (*)(void *, s32));        /* extern */
f32 func_003C0C00();    /* extern */
f32 func_003C1030();        /* extern */
f32 func_003C17B0();           /* extern */
s32 func_003C2B88(); /* extern */
s32 func_003C3008();         /* extern */
M2C_UNK func_004326F8();          /* extern */
M2C_UNK printf(void *);                             /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
s32 func_003C1D18();            /* static */
s32 func_003C1E70();            /* static */
s32 func_003C1F08();            /* static */
s32 func_003C1F58();            /* static */
s32 func_003C2008();            /* static */
s32 func_003C2050();            /* static */
s32 func_003C2108();            /* static */
s32 func_003C3588(); /* static */
s32 func_003C3648();              /* static */
s32 func_003C36C8();              /* static */
void func_00442274();                     /* static */
void func_00443378();                     /* static */
extern f32 D_0069A4B0;
extern void *D_006A1300;
extern M2C_UNK D_006A2ED0;
extern s64 D_006A2F28;
extern M2C_UNK D_006A3100;
extern M2C_UNK D_006B8B70;
extern M2C_UNK D_006B8B80;
extern s128 D_006B8BA0;
extern M2C_UNK D_006B8BB0;
extern M2C_UNK D_006B8C58;
extern M2C_UNK D_006B8D70;
extern M2C_UNK D_006B8D80;
extern M2C_UNK D_006B8D90;
extern M2C_UNK D_006B8DA8;
extern M2C_UNK D_006B8DC0;
extern M2C_UNK D_006B8DD8;
extern M2C_UNK D_006B8DE8;
extern f32 D_006B8DF0;
extern f32 D_006B8DF4;
extern f32 D_006B8DF8;
extern f32 D_00721700;
extern f32 D_00721704;
extern f32 D_00721750;
extern f32 D_00721790;
extern f32 D_00721794;
extern f32 D_007217C4;
extern f32 D_007217C8;
extern f32 D_007217CC;
extern f32 D_007217F8;
extern f32 D_007217FC;
extern f32 D_00721804;
extern f32 D_00721808;
extern f32 D_0072180C;
extern f32 D_00721810;
extern f32 *D_00721818;
extern f32 D_0072181C;
extern f32 D_00721820;
extern f32 D_00721824;
extern f32 D_00721828;

void func_00442060(s32 arg0) {
    M2C_UNK (***temp_t7_2)(M2C_UNK);
    s32 var_s0;
    s32 var_s1;
    void *temp_t7;

    var_s0 = 0;
    var_s1 = arg0;
loop_1:
    temp_t7 = (u8 *)var_s1 + (var_s0 * 4);
    var_s0 += 1;
    {
        void (***o)(void *) = M2C_FIELD(temp_t7, void (****)(void *), 4);
        if (o == NULL) {
            goto block_3;
        }
        (**o)(o);
    }
block_3:
    if (var_s0 < 0x10) {
        goto loop_1;
    }
    return;
}
