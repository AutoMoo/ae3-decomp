#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_0015A63C();                      /* extern */
M2C_UNK func_0015A6C4();                      /* extern */
M2C_UNK func_00165220();                      /* extern */
M2C_UNK func_001EE420();                            /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
M2C_UNK func_0020B498();                            /* extern */
M2C_UNK func_0020B628();                      /* extern */
M2C_UNK func_00255838();                            /* extern */
M2C_UNK func_0027242C(); /* extern */
M2C_UNK func_00275C90();                  /* extern */
M2C_UNK func_00314A9C();                      /* extern */
M2C_UNK func_0031508C();                      /* extern */
M2C_UNK func_0036D5A8();                            /* extern */
M2C_UNK func_0036EE10();                            /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
s32 func_0042C44C();                        /* extern */
M2C_UNK func_0049C148();                     /* extern */
M2C_UNK func_0054139C();                         /* extern */
M2C_UNK func_0054240C();                         /* extern */
void *func_0054286C();                              /* extern */
M2C_UNK func_00553C80();                      /* extern */
M2C_UNK func_00553E34();                      /* extern */
M2C_UNK func_00553EE4();                      /* extern */
M2C_UNK func_00555360();                      /* extern */
M2C_UNK func_005554AC();                      /* extern */
M2C_UNK func_00555500();                      /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626FB0();                            /* extern */
M2C_UNK func_00627FC0();              /* extern */
extern s32 D_00649D60;
extern void *D_00692720;
extern s32 D_006931C8;
extern void *D_006939CC;
extern s32 D_006939D0;
extern void *D_00693C84;
extern s32 D_00693C8C;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006A5AE8;
extern M2C_UNK D_006B0390;
extern M2C_UNK D_006B0488;
extern M2C_UNK D_006B05D8;
extern M2C_UNK D_006B0660;
extern M2C_UNK D_006B0790;
extern M2C_UNK D_006B08C8;
extern M2C_UNK D_006B08E8;
extern M2C_UNK D_006B0910;
extern M2C_UNK D_006B0938;
extern M2C_UNK D_006B09F8;
extern M2C_UNK D_006B0A18;
extern M2C_UNK D_006B0A40;
extern M2C_UNK D_006B0A68;
extern M2C_UNK D_006B0B60;
extern M2C_UNK D_006B0BE0;
extern M2C_UNK D_006B0C20;
extern M2C_UNK D_006B0C40;
extern M2C_UNK D_006B0C90;
extern M2C_UNK D_006B0CD0;
extern M2C_UNK D_006B0CF0;
extern M2C_UNK D_006B0D10;
extern M2C_UNK D_006B0D50;
extern M2C_UNK D_006B0D70;
extern M2C_UNK D_006B0D90;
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
extern M2C_UNK D_00704B78;

void func_00541FFC(void **arg0) {
    u8 sp[0x10];
    s32 temp_t5;
    void *temp_t6;

    temp_t6 = *arg0;
    temp_t5 = M2C_FIELD(temp_t6, s32 *, -4);
    M2C_FIELD(temp_t6, s32 *, -4) = (s32) (temp_t5 - 1);
    if (temp_t5 <= 0) {
        func_00627FC0(temp_t6 - 0xC, sp);
    }
    func_00626C70(sp);
    func_0049C148(arg0);
}
