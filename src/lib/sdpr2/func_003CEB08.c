#include "common.h"
#include "m2c_macros.h"

s32 D_00746D28(s32 arg0, s32 arg1);                 /* extern */
s32 D_00746D90(s32 arg0, s32 arg1);                 /* extern */
s32 Sg2SepSetForceDsp(s32);                         /* extern */
M2C_UNK Sg2SepSetParam(s32, s32, s32, f32);         /* extern */
s32 fptodp(f32);                                    /* extern */
s32 func_003CEEB8(s32);                             /* extern */
s32 func_003FC3B0(s32);                             /* extern */
M2C_UNK func_003FC658();                            /* extern */
M2C_UNK func_003FC6F8();                            /* extern */
M2C_UNK func_003FC7B0(s32);                         /* extern */
M2C_UNK func_003FC860();                            /* extern */
M2C_UNK printf(M2C_UNK *, s32);                     /* extern */
s32 func_003C6F78(s32, s32);                        /* static */
s32 func_003CC100(s32);                             /* static */
s32 func_003CD418();                                /* static */
void func_003CD640(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3); /* static */
s32 *func_003CD730(s32 arg0, s32 *arg1);            /* static */
void func_003CD798(s32 arg0, u32 arg1, s32 arg2, s32 arg3); /* static */
s32 func_003CDC50(s32 arg0, M2C_UNK);               /* static */
s32 func_003CDCE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3); /* static */
s32 func_003CDFB8(s32 arg0, s32 arg1);              /* static */
s32 func_003CE0D0(s32 arg0, s32 arg1);              /* static */
s32 func_003CE1E8(s32 arg0, f32 arg1);              /* static */
s32 func_003CE300(s32 arg0, f32 fparg0);            /* static */
s32 func_003CE418(s32 arg0, s32 arg1, s32 arg2, s32 arg3); /* static */
s32 func_003CE560(s32 arg0, s32 arg1);              /* static */
s32 func_003CE790(s32);                             /* static */
s32 func_003CEB58(s32 *arg0, s32 (*)(s32, s32), s32 (*)(s32), s32 (*)(s32, s32)); /* static */
extern s32 (*D_0069C0B8)(s32, s32);
extern M2C_UNK D_0069C0D8;
extern M2C_UNK D_0069CC30;
extern M2C_UNK D_0069DB80;
extern s32 D_0069DB88;
extern s32 D_0069DB8C;
extern M2C_UNK D_0069DB90;
extern M2C_UNK D_00721AE0;
extern M2C_UNK D_00721B00;
extern M2C_UNK D_00721B20;
extern M2C_UNK D_00721B48;
extern M2C_UNK D_00721B68;
extern M2C_UNK D_00721B88;
extern M2C_UNK D_00721BB0;
extern M2C_UNK D_00721BD0;
extern M2C_UNK D_00721BF8;
extern M2C_UNK D_00721C20;
extern M2C_UNK D_00721D38;
extern M2C_UNK D_00721D60;
extern M2C_UNK D_00721EA0;
extern M2C_UNK D_00721EC8;
extern M2C_UNK D_00722058;
extern M2C_UNK D_00746218;
extern s32 D_00746D18;
extern s32 D_00746D1C;
extern s32 D_00746D20;
extern s32 D_00746D70;
extern s32 D_00746DD8;
extern s32 (**D_00746DF8)(s32, s32, s32, s32);
extern M2C_UNK D_00746E00;
extern s32 D_00746E28;
extern s32 D_00746E2C;

void func_003CEB08(void *arg0) {
    M2C_FIELD(&D_00746E00, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_00746E00, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_00746E00, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_00746E00, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_00746E00, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&D_00746E00, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&D_00746E00, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&D_00746E00, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
}
