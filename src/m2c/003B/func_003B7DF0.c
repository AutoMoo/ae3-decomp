#include "common.h"
#include "m2c_macros.h"

M2C_UNK **func_003A9270();                /* extern */
s32 func_003A9280();                      /* extern */
M2C_UNK ***func_003A9300();               /* extern */
s32 func_003A9730();                                /* extern */
f32 **func_003A9760();                    /* extern */
s32 func_003A9770();                      /* extern */
s32 func_003AD018();             /* extern */
void *func_003ADEC0();              /* extern */
void *func_003AE708();         /* extern */
M2C_UNK func_003AF9C8();                   /* extern */
M2C_UNK func_003AF9F8();             /* extern */
M2C_UNK func_003AFA50(); /* extern */
M2C_UNK func_003AFAE8();                         /* extern */
M2C_UNK func_003AFB28();              /* extern */
M2C_UNK func_003AFB40();  /* extern */
M2C_UNK func_003AFB90();              /* extern */
M2C_UNK func_003AFC08();                      /* extern */
M2C_UNK func_003AFC28(); /* extern */
M2C_UNK **func_003AFD98(); /* extern */
void *func_003AFFA0();                           /* extern */
M2C_UNK func_003B2AE0(); /* extern */
s32 func_003B3D80();                             /* extern */
s32 func_003B4A60();  /* extern */
M2C_UNK func_003B5900(); /* extern */
M2C_UNK func_003B86A0();                      /* extern */
f32 func_003B9D38();                     /* extern */
M2C_UNK func_003BA090();               /* extern */
M2C_UNK **func_003BA2A0(); /* extern */
M2C_UNK func_003BA5F8();            /* extern */
M2C_UNK func_003BA680();     /* extern */
s32 func_003BA7D8();    /* extern */
s32 func_003BA898();              /* extern */
f32 func_003BAC00();               /* extern */
void *func_003BBB50();       /* extern */
M2C_UNK func_003BD2E0();      /* extern */
M2C_UNK func_003BD2F0();      /* extern */
M2C_UNK func_003BD368(); /* extern */
M2C_UNK func_003BD498();          /* extern */
M2C_UNK func_003BD538();      /* extern */
M2C_UNK func_003BD648();          /* extern */
M2C_UNK func_003BD690(); /* extern */
M2C_UNK func_003BDAD8();                            /* extern */
M2C_UNK func_003BE5F8();                            /* extern */
s32 *func_00412CB0();                        /* extern */
M2C_UNK func_00413280();     /* extern */
M2C_UNK memset(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK sceDmaSend(s32 *, M2C_UNK *);               /* extern */
M2C_UNK sceGsSyncPath(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK strcpy(s32, void *);                        /* extern */
s32 strlen(void *);                                 /* extern */
void *func_003B3B00();                 /* static */
void *func_003B3B40();                 /* static */
s32 func_003B3D88();        /* static */
void *func_003B40F8(); /* static */
s32 func_003B4818(); /* static */
void func_003B4E80(); /* static */
void func_003B5048(); /* static */
M2C_UNK **func_003B57C0(); /* static */
M2C_UNK **func_003B5890(); /* static */
void func_003B62C0(); /* static */
void func_003B6508(); /* static */
void func_003B6740(); /* static */
void func_003B69D8(); /* static */
void func_003B6CF0(); /* static */
void func_003B6FE0(); /* static */
void func_003B7220(); /* static */
void func_003B7460(); /* static */
void *func_003B7A00(); /* static */
s32 func_003B7CB0();         /* static */
void func_003B81A8();                     /* static */
s32 func_003B8448();       /* static */
void *func_003B85B8();        /* static */
M2C_UNK **func_003B8740();      /* static */
s32 func_003B8780();      /* static */
void *func_003B8840(); /* static */
s32 func_003B8898();      /* static */
void func_003B88B8(); /* static */
s32 func_003B8958();  /* static */
s32 func_003B89D0();          /* static */
void *func_003B8FE0(); /* static */
s32 func_003B9018(); /* static */
s32 func_003B9158();            /* static */
s32 func_003B9270();            /* static */
s32 func_003B9310();          /* static */
void func_003B94A8(); /* static */
void func_003B94F0();           /* static */
void func_003B9708(void *arg0, s32 arg1, s32 (*arg2)(void *), void *arg3); /* static */
void func_003B9758(); /* static */
void func_003B99B8();                     /* static */
extern M2C_UNK D_00629140;
extern M2C_UNK D_0062C77F;
extern M2C_UNK D_0062C970;
extern M2C_UNK D_0062D33F;
extern s32 D_00720B68;
extern M2C_UNK D_00720BB8;
extern f32 D_00720BD0;
extern s64 D_00720C70;
extern s128 D_00720C80;
extern s128 D_00720C90;
extern M2C_UNK D_00720CA0;
extern f32 D_00720D30;
extern M2C_UNK D_00720D40;
extern s64 D_00721130;
extern M2C_UNK D_007211D0;
extern M2C_UNK D_6FFFFFF8;
extern M2C_UNK func_003B90A8;
extern M2C_UNK func_003B92B8;
extern M2C_UNK func_003B92E0;
/*
Decompilation failure in function func_003B9B00:
Found jr instruction at _chunk.s line 6313, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_003AFA28(void *, s32, void *);
void *func_003B7E88(void *, void *);
void func_003B7EC0(void *, void *);

s32 func_003B7DF0(void *arg0) {
    void *temp_v0;
    void *var_a1;
    void *var_s0;
    void *var_s2;
    void *var_s1;

    var_s2 = (u8 *)arg0 + 0x6868;
    var_a1 = M2C_FIELD(arg0, void **, 0x6874);
    var_s1 = arg0;
    if (var_a1 == var_s2) {
        goto block_2;
    }
loop_1:
    var_s0 = M2C_FIELD(var_a1, void **, 0xC);
    func_003B7EC0(var_s1, var_a1);
    var_a1 = var_s0;
    if (var_s0 != var_s2) {
        goto loop_1;
    }
block_2:
    temp_v0 = func_003B7E88(var_s1, var_a1);
    var_s0 = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = M2C_FIELD(var_s1, s32 *, 0x28);
    M2C_FIELD(temp_v0, s32 *, 0x20) = 1;
    func_003AFA28(temp_v0, 0, var_s2);
    func_003AFA28(var_s0, 1, var_s2);
    M2C_FIELD(var_s1, s32 *, 0x709C) = M2C_FIELD(var_s1, s32 *, 0x28);
    return 0;
}
