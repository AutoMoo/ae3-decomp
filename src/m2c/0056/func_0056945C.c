#include "common.h"
#include "m2c_macros.h"

s32 func_001651E4();                          /* extern */
M2C_UNK func_0016525C();             /* extern */
void **func_0020B130();                          /* extern */
M2C_UNK func_0020B2FC();   /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
void *func_0020B468();                        /* extern */
s32 func_0020B470();                          /* extern */
M2C_UNK func_00275C90();                      /* extern */
M2C_UNK func_0027679C();                    /* extern */
M2C_UNK func_0030FFD0();                /* extern */
M2C_UNK func_003103A8();             /* extern */
M2C_UNK func_00310614();                      /* extern */
M2C_UNK func_00310650();                      /* extern */
M2C_UNK func_00310658();             /* extern */
M2C_UNK func_0031495C();                      /* extern */
M2C_UNK func_00314A9C();                      /* extern */
M2C_UNK func_00314AE0();                 /* extern */
M2C_UNK func_0031508C();                      /* extern */
M2C_UNK func_003150D0();                    /* extern */
M2C_UNK func_0031522C();                         /* extern */
s32 func_00316174(); /* extern */
M2C_UNK func_003167A4();                         /* extern */
s32 func_003167B0();                             /* extern */
M2C_UNK func_003167E0();                /* extern */
s32 func_00316FD0();                                /* extern */
s32 func_00317140();                                /* extern */
s32 func_0031773C();                          /* extern */
void *func_003177D0();                 /* extern */
M2C_UNK func_003622A8();                /* extern */
s32 func_0037052C();                             /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK **func_0041B800();                   /* extern */
M2C_UNK func_00441F40();                      /* extern */
s32 func_00562D08(); /* static */
s32 func_0056577C(); /* static */
void func_0056D460(); /* static */
extern M2C_UNK D_00649910;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006B0C40;
extern M2C_UNK D_006B0DB0;
extern M2C_UNK D_006B0DD0;
extern M2C_UNK D_006B0DF0;
extern M2C_UNK D_006B0E80;
extern M2C_UNK D_006B0EA0;
extern M2C_UNK D_006B0EC0;
extern M2C_UNK D_006B0EE0;
extern M2C_UNK D_006B0F00;
extern M2C_UNK D_006B0F20;
extern M2C_UNK D_006B0F60;
extern M2C_UNK D_006B0F80;
extern M2C_UNK D_006B0FE0;
extern M2C_UNK D_006B1000;
extern M2C_UNK D_006B1020;
extern M2C_UNK D_006B1040;
extern M2C_UNK D_006B1080;
extern M2C_UNK D_006B10C0;
extern M2C_UNK D_006B1100;
extern M2C_UNK D_006B1180;
extern M2C_UNK D_006B11A0;
extern M2C_UNK D_006B12A0;
extern M2C_UNK D_006B12C0;
extern M2C_UNK D_006B12E0;
extern M2C_UNK D_006B1300;
extern M2C_UNK D_006B1320;
extern M2C_UNK D_006B1340;
extern M2C_UNK D_006B13C0;
extern M2C_UNK D_006B13E0;
extern M2C_UNK D_006B1400;
extern M2C_UNK D_006B1460;
extern M2C_UNK D_007052D0;
extern M2C_UNK D_00705340;
extern M2C_UNK D_00705730;
extern M2C_UNK D_007067F8;
extern M2C_UNK D_00706A00;
extern M2C_UNK D_00706FF8;
extern M2C_UNK D_00707470;
extern M2C_UNK D_007074A8;
extern M2C_UNK D_007074F0;
extern M2C_UNK D_00707528;
extern M2C_UNK D_00707630;
/*
Decompilation failure in function func_00563C90:
Cannot find branch target .L00563C7C
*/

void func_0056945C(M2C_UNK **arg0) {
    void **temp_t7;
    void *temp_s0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B1180;
    temp_s0 = (u8 *)arg0 + 0x98;
    if (func_001651E4(temp_s0) != 0) {
        func_0016525C(temp_s0, 1);
    }
    if (func_0037052C(M2C_FIELD(arg0, s32 *, 0x9C)) & 0xFF) {
        func_003622A8(M2C_FIELD(arg0, s32 *, 0x9C), 1);
    }
    temp_t7 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_t7 != NULL) {
        M2C_FIELD(*temp_t7, void (**)(void **), 4)(temp_t7);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B0C40;
    func_0041A3B0(arg0);
}
