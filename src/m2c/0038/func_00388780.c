#include "common.h"
#include "m2c_macros.h"

s32 func_0015C128(s32);                             /* extern */
s32 func_0015C1E8();                                /* extern */
void *func_001D2144(s32, M2C_UNK *);                /* extern */
s32 func_001D2188();                                /* extern */
M2C_UNK func_001F0268(s32);                         /* extern */
M2C_UNK func_00208470(M2C_UNK);                     /* extern */
M2C_UNK func_00246F88(M2C_UNK *, s32);              /* extern */
s32 func_002716BC();                                /* extern */
M2C_UNK func_002A8A74(s32);                         /* extern */
M2C_UNK func_002A8B74(void *);                      /* extern */
s32 func_002B981C();                                /* extern */
M2C_UNK func_0035AB88(M2C_UNK *, s32);              /* extern */
s32 func_003704E8(s32);                             /* extern */
s32 func_0037052C(s32);                             /* extern */
s32 func_003713F8(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_00371424(s32, M2C_UNK *, s32);         /* extern */
M2C_UNK func_00378B88(M2C_UNK *);                   /* extern */
M2C_UNK func_0037A788(s32);                         /* extern */
M2C_UNK func_0037A794(s32);                         /* extern */
M2C_UNK func_0037D820(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0037DFD8(s32, M2C_UNK *);              /* extern */
s32 func_00381DDC();                                /* extern */
M2C_UNK func_003824F8(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0038286C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_003831B0();                                /* extern */
M2C_UNK func_003831B8();                            /* extern */
M2C_UNK func_00383610(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_003845C0();                            /* extern */
M2C_UNK func_00384DC0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_00385964(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_00387F10();                            /* extern */
M2C_UNK func_00387FA0(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_003880E4(M2C_UNK *);                   /* extern */
M2C_UNK func_00388424(M2C_UNK *);                   /* extern */
M2C_UNK func_0038869C(s32, s32);                    /* extern */
M2C_UNK func_003B7798(s32, s32);                    /* extern */
M2C_UNK func_0041A3B0(M2C_UNK *);                   /* extern */
M2C_UNK *func_0041B800(M2C_UNK);                    /* extern */
M2C_UNK func_0042B320(M2C_UNK, s32);                /* extern */
s32 func_0042CE60(s32);                             /* extern */
M2C_UNK func_0042D300(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_005E9B78(M2C_UNK *, s32);              /* extern */
M2C_UNK func_005ED9DC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_005F1A40(M2C_UNK *, s32);              /* extern */
M2C_UNK func_005F771C(M2C_UNK *);                   /* extern */
M2C_UNK func_005F7808(M2C_UNK *, s32);              /* extern */
M2C_UNK func_005FA378(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_006092F8(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0060E6F0(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0060F51C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_00610110(M2C_UNK *, s32);              /* extern */
M2C_UNK func_006113DC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_00612A7C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_00614D7C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_006157CC(M2C_UNK *, s32);              /* extern */
s32 func_006175C4(s32);                             /* extern */
M2C_UNK func_0061798C(M2C_UNK *, s32, s32, s32);    /* extern */
void func_003841A8(void **arg0);                    /* static */
extern void *D_00649434;
extern M2C_UNK *D_006999F8;
extern M2C_UNK *D_00699A00;
extern s32 D_00699A04;
extern s32 *D_00699A0C;
extern M2C_UNK D_00699BB8;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006B5880;
extern M2C_UNK D_006B5DE0;
extern M2C_UNK D_006B6A38;
extern M2C_UNK D_006B6FD8;
extern M2C_UNK D_0071CE30;

void func_00388780(M2C_UNK **arg0) {
    M2C_UNK *temp_s0;
    M2C_UNK *temp_t7;

    temp_t7 = *arg0;
    if (temp_t7 != NULL) {
        func_00388424(temp_t7);
        temp_s0 = *arg0;
        if (M2C_FIELD(temp_s0, u8 *, 0xA1) != 0) {
            if (temp_s0 != NULL) {
                func_003883D4(temp_s0);
                func_0041A3B0(temp_s0);
            }
            *arg0 = NULL;
        }
    }
}
