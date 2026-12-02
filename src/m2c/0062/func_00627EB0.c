#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_006263D4 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626484 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626528 (initial). */
/* Warning: missing "jr $ra" in last block of func_006267F8 (._m2c_.L00626894before). */
/* Warning: missing "jr $ra" in last block of func_00626C34 (initial). */
M2C_UNK func_00100000();                            /* extern */
u32 *func_00101584();                            /* extern */
M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_00415450();                         /* extern */
M2C_UNK func_004154B0();                      /* extern */
M2C_UNK func_00415828();                   /* extern */
M2C_UNK func_00415988();                   /* extern */
M2C_UNK func_004159F8();                   /* extern */
M2C_UNK func_00416420();                      /* extern */
M2C_UNK func_0041A3B0();                      /* extern */
s32 func_0041A668();                                /* extern */
M2C_UNK func_00426670();                         /* extern */
s32 func_0042AFF8();                 /* extern */
s32 func_0042B0D8();             /* extern */
M2C_UNK func_0042B16C();           /* extern */
M2C_UNK func_0042B21C();           /* extern */
M2C_UNK func_0042B320();              /* extern */
s32 func_0042CE60();                             /* extern */
u32 *func_0044E280();                            /* extern */
u32 **func_0049C0A4();     /* extern */
M2C_UNK func_004CDAAC();       /* extern */
M2C_UNK func_004CDD80(); /* extern */
u32 *func_004CDE24();       /* extern */
M2C_UNK func_00509B70();      /* extern */
M2C_UNK func_00623F28();                    /* extern */
M2C_UNK func_00625C70();                 /* extern */
M2C_UNK func_00625D88();                 /* extern */
M2C_UNK func_00625F78();     /* extern */
M2C_UNK func_00625FC8();              /* extern */
M2C_UNK func_00626050();                      /* extern */
M2C_UNK func_00626348();                     /* extern */
u32 *func_00626C78();                         /* extern */
s32 func_00626D00();                /* extern */
M2C_UNK func_00626D40();               /* extern */
M2C_UNK func_00626F38();        /* extern */
M2C_UNK func_006271F8();                      /* extern */
void func_00626540();        /* static */
void func_00626D48();             /* static */
void func_00626EF0();                    /* static */
void func_00627688();  /* static */
u32 **func_00627A78(); /* static */
u32 *func_00627B28();   /* static */
u32 *func_00627F00();                /* static */
void func_00627FC0();                   /* static */
u32 *func_00627FE0(); /* static */
u32 *func_00628158(); /* static */
extern M2C_UNK D_006B7C18;
extern M2C_UNK D_006B7C5C;
extern M2C_UNK D_006B7C80;
extern M2C_UNK D_006B7D18;
extern M2C_UNK D_006B7D28;
extern M2C_UNK D_00729008;
extern M2C_UNK D_00729020;
extern M2C_UNK D_00729038;
extern M2C_UNK D_00729050;
extern M2C_UNK D_00729068;
extern M2C_UNK D_00729080;
extern M2C_UNK D_00729098;
extern M2C_UNK D_007290F8;
extern M2C_UNK D_00729130;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern M2C_UNK D_00772900;

s32 func_00627EB0(void **arg0, s32 arg1) {
    s32 var_s0;
    s32 var_v0;
    void *temp_a0;
    void *var_s1;

    var_s0 = arg1;
    temp_a0 = *arg0;
    var_s1 = M2C_FIELD(temp_a0, void **, -0xC);
    var_v0 = func_0042B0D8(temp_a0, arg1, var_s1);
    if (var_v0 == 0) {
        var_v0 = var_s1 - func_0042CE60(var_s0);
    }
    return var_v0;
}
