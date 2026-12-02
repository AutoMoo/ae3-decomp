#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0015A63C(void *);                      /* extern */
M2C_UNK func_0015A6C4(void *);                      /* extern */
M2C_UNK func_0020B3B8(void *);                      /* extern */
M2C_UNK func_002478EC(M2C_UNK *);                   /* extern */
M2C_UNK func_00248728(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0024B820(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0024B828(M2C_UNK *);                   /* extern */
M2C_UNK func_0024B830(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_00255838();                            /* extern */
M2C_UNK func_00281288(s32);                         /* extern */
M2C_UNK func_002812C8(s32);                         /* extern */
s32 func_00281870();                                /* extern */
s32 func_00281994(s32);                             /* extern */
M2C_UNK func_002819FC(s32);                         /* extern */
M2C_UNK func_002874B4(s32);                         /* extern */
M2C_UNK func_00288798();                            /* extern */
M2C_UNK func_002906FC();                            /* extern */
M2C_UNK func_00290724();                            /* extern */
M2C_UNK func_00290768();                            /* extern */
M2C_UNK func_0030FFD0(void *, s32);                 /* extern */
M2C_UNK func_00314A9C(void *);                      /* extern */
M2C_UNK func_0031508C(void *);                      /* extern */
M2C_UNK func_0031522C(s32);                         /* extern */
M2C_UNK func_003622A8(s32, M2C_UNK);                /* extern */
M2C_UNK func_0036D5A8();                            /* extern */
M2C_UNK func_0036EE10();                            /* extern */
s32 func_0037052C(s32);                             /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_00553C80(void *);                      /* extern */
M2C_UNK func_00553E34(void *);                      /* extern */
M2C_UNK func_00553EE4(void *);                      /* extern */
M2C_UNK func_00555360(void *);                      /* extern */
M2C_UNK func_005554AC(void *);                      /* extern */
M2C_UNK func_00555500(void *);                      /* extern */
s32 func_0055B810(s32, void *, s32, s32);           /* extern */
M2C_UNK func_0055C920(s32, void *, s32, s32);       /* extern */
M2C_UNK func_0055EAE0(s32, s32, s32, s32);          /* extern */
extern void *D_00649434;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006A5AE8;
extern M2C_UNK D_006B08C8;
extern M2C_UNK D_006B09F8;
extern M2C_UNK D_006B0A18;
extern M2C_UNK D_006B0A40;
extern M2C_UNK D_006B0A68;
extern M2C_UNK D_006B0B60;
extern M2C_UNK D_006B0BE0;
extern M2C_UNK D_006B0C20;
extern M2C_UNK D_006B0C40;
extern M2C_UNK D_006B0C90;
extern M2C_UNK D_006B0CB0;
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
extern M2C_UNK D_006B1000;
extern M2C_UNK D_007013F0;
extern M2C_UNK D_007013F8;
extern M2C_UNK D_00701420;
extern M2C_UNK D_00702DA0;
extern M2C_UNK D_00702DB0;
extern M2C_UNK D_00702DB8;
extern M2C_UNK D_00702DC0;
extern M2C_UNK D_00704B78;
extern s8 D_0072C6C8;
extern M2C_UNK D_0072C6E0;

void func_0055C688(M2C_UNK **arg0) {
    M2C_UNK **temp_t6;
    void **temp_t7;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B0D50;
    temp_t6 = M2C_FIELD(arg0, M2C_UNK ***, 0x90);
    if (temp_t6 != NULL) {
        *temp_t6 = NULL;
        func_0041A3B0(temp_t6);
    }
    temp_t7 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_t7 != NULL) {
        M2C_FIELD(*temp_t7, void (**)(void **), 4)(temp_t7);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B0C40;
    func_0041A3B0(arg0);
}
