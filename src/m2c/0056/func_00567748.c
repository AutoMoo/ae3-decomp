#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_00165220(s32);                         /* extern */
M2C_UNK func_0016525C(void *, M2C_UNK);             /* extern */
M2C_UNK func_0020B3B8(void *);                      /* extern */
M2C_UNK func_00275C90(void *);                      /* extern */
M2C_UNK func_0030FDA0(s32);                         /* extern */
M2C_UNK func_0030FFD0(s32, M2C_UNK);                /* extern */
s32 func_003126E8(s32);                             /* extern */
s32 func_00312760(s32, s32, s32);                   /* extern */
M2C_UNK func_00315BAC(void *);                      /* extern */
s32 func_003167B0(s32);                             /* extern */
M2C_UNK func_003168D0(s32);                         /* extern */
M2C_UNK func_00316928(s32);                         /* extern */
M2C_UNK func_003622A8(s32, M2C_UNK);                /* extern */
s32 func_0037052C(s32);                             /* extern */
M2C_UNK func_0041A3B0(void *);                      /* extern */
M2C_UNK func_00562D08(void *, void *, void *, s32); /* extern */
M2C_UNK func_00562D9C(s32, s32, s32, s32);          /* extern */
s32 func_0056577C(void *, void *, s32, s32);        /* extern */
M2C_UNK func_005678C4(s32, s32, s32, s32);          /* extern */
s32 func_00569864(s32, void *, s32, s32);           /* extern */
M2C_UNK func_0056A6E0(s32, void *, s32, s32);       /* extern */
M2C_UNK func_0056C910(s32, void *, s32, s32);       /* extern */
M2C_UNK func_0056E468(s32, s32, s32, s32);          /* extern */
extern s32 D_00696C88;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006B0C40;
extern M2C_UNK D_006B0FE0;
extern M2C_UNK D_006B1020;
extern M2C_UNK D_006B1040;
extern M2C_UNK D_006B1080;
extern M2C_UNK D_006B10A0;
extern M2C_UNK D_006B10C0;
extern M2C_UNK D_006B1100;
extern M2C_UNK D_006B11A0;
extern M2C_UNK D_006B12A0;
extern M2C_UNK D_006B12C0;
extern M2C_UNK D_006B1300;
extern M2C_UNK D_006B1320;
extern M2C_UNK D_006B1340;
extern M2C_UNK D_006B13C0;
extern M2C_UNK D_006B13E0;
extern M2C_UNK D_006B1400;
extern M2C_UNK D_006B1460;
extern M2C_UNK D_006B1500;
extern M2C_UNK D_006B1520;
extern M2C_UNK D_00706A00;
extern M2C_UNK D_00706FF8;
extern M2C_UNK D_00707F10;
/*
Decompilation failure in function func_00563C90:
Cannot find branch target .L00563C7C
*/

void func_00567748(void *arg0) {
    void **temp_t7;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B10C0;
    if (func_0037052C(M2C_FIELD(arg0, s32 *, 0x1C)) & 0xFF) {
        func_003622A8(M2C_FIELD(arg0, s32 *, 0x1C), 1);
    }
    temp_t7 = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_t7 != NULL) {
        M2C_FIELD(*temp_t7, void (**)(void **), 4)(temp_t7);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B0C40;
    func_0041A3B0(arg0);
}
