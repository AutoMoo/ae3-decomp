#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_001E0D74(s32, M2C_UNK *, s32);         /* extern */
s32 func_001E11E8(M2C_UNK *);                       /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0020B944(s32);                         /* extern */
M2C_UNK func_00252C38(s32);                         /* extern */
s32 func_00252E1C();                                /* extern */
s32 func_00280190(s32, void *);                     /* extern */
M2C_UNK func_002801EC(s32, s32);                    /* extern */
s32 func_00281870();                                /* extern */
s32 func_00281994(s32);                             /* extern */
M2C_UNK func_0035AB88(M2C_UNK *);                   /* extern */
M2C_UNK func_0036EDE8(s32);                         /* extern */
s32 func_003704E8(s32);                             /* extern */
M2C_UNK func_00372E74();                            /* extern */
M2C_UNK func_00377EE0(s32);                         /* extern */
M2C_UNK func_00378190(M2C_UNK **);                  /* extern */
M2C_UNK func_003785C8(s32);                         /* extern */
M2C_UNK func_00378640(s32);                         /* extern */
M2C_UNK func_00378728(s32);                         /* extern */
M2C_UNK func_00378B88(M2C_UNK **);                  /* extern */
M2C_UNK func_00378D08(void *);                      /* extern */
s32 func_0037A8AC(s32);                             /* extern */
M2C_UNK func_0037D6B8(void *);                      /* extern */
M2C_UNK func_00381D38(void *);                      /* extern */
M2C_UNK func_0038A42C(void *);                      /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_005C1BEC();                            /* extern */
M2C_UNK func_005CADF0(s32 *, s32 *);                /* extern */
M2C_UNK func_005CEE7C(s32 *, s32 *);                /* extern */
M2C_UNK func_005D3DEC(void *);                      /* extern */
void func_005C1D14(u32 arg1, u32 arg2);             /* static */
void func_005C3104(void *arg0);                     /* static */
extern M2C_UNK D_00649910;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006ADCD8;
extern M2C_UNK D_006AE6C8;
extern M2C_UNK D_006B4260;
extern M2C_UNK D_006B42B0;
extern M2C_UNK D_006B4320;
extern M2C_UNK D_006B43A0;
extern M2C_UNK D_006B43D8;
extern M2C_UNK D_006B4448;
extern M2C_UNK D_006B4480;
extern M2C_UNK D_006B44B8;
extern M2C_UNK D_006B4508;
extern M2C_UNK D_006B4540;
extern M2C_UNK D_006B45F8;
extern M2C_UNK D_006B4618;
extern M2C_UNK D_006B4650;
extern M2C_UNK D_006B4748;
extern M2C_UNK D_006B4788;
extern M2C_UNK D_006B4810;
extern M2C_UNK D_006B4880;
extern M2C_UNK D_006B48C0;
extern M2C_UNK D_006B4948;
extern M2C_UNK D_006B4A90;
extern M2C_UNK D_006B4BC8;
extern M2C_UNK D_006B4BF8;
extern M2C_UNK D_006B4C48;
extern M2C_UNK D_006B5628;
extern M2C_UNK D_007173A0;
extern M2C_UNK D_00717718;
extern M2C_UNK D_00717720;

void *func_005C30C4(void *arg0) {
    s32 temp_t6;
    s32 temp_t7_2;
    void *temp_t7;

    if (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4)) {
        temp_t7 = M2C_FIELD(arg0, void **, 0xC);
        temp_t7_2 = M2C_FIELD(temp_t7, s32 *, -4);
        M2C_FIELD(arg0, void **, 0xC) = (void *) (temp_t7 - 4);
        M2C_FIELD(arg0, s32 *, 4) = temp_t7_2;
        temp_t6 = temp_t7_2 + 0x200;
        M2C_FIELD(arg0, s32 *, 8) = temp_t6;
        M2C_FIELD(arg0, s32 *, 0) = temp_t6;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - 4);
    return arg0;
}
