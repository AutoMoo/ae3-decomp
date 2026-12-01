#include "common.h"
#include "m2c_macros.h"

s32 func_001651E4(s32);                             /* extern */
M2C_UNK func_0016525C(s32, M2C_UNK);                /* extern */
M2C_UNK func_0020B170(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK func_00288BD4(s32, s32, M2C_UNK);           /* extern */
s32 func_00362178(void *);                          /* extern */
M2C_UNK func_003622A8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00362730(s32, s32);                    /* extern */
M2C_UNK func_003627D4(s32, s32);                    /* extern */
s32 func_0037052C(s32);                             /* extern */
M2C_UNK func_0039117C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_00391B2C(s32, s32);                    /* extern */
M2C_UNK func_00395894(s32, s32);                    /* extern */
M2C_UNK func_0039BEEC(s32, s32);                    /* extern */
M2C_UNK func_003A13B4(s32, s32);                    /* extern */
M2C_UNK func_003A73E8(M2C_UNK);                     /* extern */
M2C_UNK func_0041A3B0(void *);                      /* extern */
s32 func_0041B800(M2C_UNK);                         /* extern */
s32 func_0042B0D8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_0042C44C(s32, s32);                        /* extern */
M2C_UNK func_005B7468(s32);                         /* extern */
M2C_UNK func_00619D2C(s32);                         /* extern */
M2C_UNK func_00619D70(s32, s32, M2C_UNK);           /* extern */
void func_0038DAC8(void **arg0, s32 arg1, s32 arg2); /* static */
void func_0038E160(void **arg0, s32 arg1, s8 arg2); /* static */
void func_0038E3D0(void **arg0, s32 arg1, s32 arg2); /* static */
void func_0039FCE4(void *arg0);                     /* static */
extern M2C_UNK D_00699D70;
extern s32 D_0069A074;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006B7368;
extern M2C_UNK D_00720138;
extern M2C_UNK D_007201D0;
extern M2C_UNK D_007201D8;

void func_0039FE00(void *arg0, s32 arg1) {
    if (func_0037052C(M2C_FIELD(arg0, s32 *, 0x24)) & 0xFF) {
        func_00362730(M2C_FIELD(arg0, s32 *, 0x24), arg1);
    }
}
