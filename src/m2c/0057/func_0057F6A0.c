#include "common.h"
#include "m2c_macros.h"

void *func_00101584(M2C_UNK);                       /* extern */
M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_00165220(void *);                      /* extern */
M2C_UNK func_0016525C(void *, M2C_UNK);             /* extern */
M2C_UNK func_0020B3B8(void *);                      /* extern */
M2C_UNK func_0020B498();                            /* extern */
M2C_UNK func_0020B628();                            /* extern */
s32 func_0020BA94();                                /* extern */
M2C_UNK func_002465D0(s32);                         /* extern */
M2C_UNK func_0024B92C();                            /* extern */
M2C_UNK func_0024BB00(M2C_UNK *);                   /* extern */
s32 func_002A1988();                                /* extern */
M2C_UNK func_0031A240(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0031CA40(void *);                      /* extern */
M2C_UNK func_003214CC(void *);                      /* extern */
M2C_UNK func_00323730(M2C_UNK **);                  /* extern */
M2C_UNK func_00324648();                            /* extern */
M2C_UNK func_00325A74(M2C_UNK **);                  /* extern */
M2C_UNK func_0032744C(M2C_UNK);                     /* extern */
M2C_UNK func_00332734(M2C_UNK **);                  /* extern */
M2C_UNK func_0033A1D0(void *);                      /* extern */
M2C_UNK func_0033C0E8();                            /* extern */
s32 func_00343800(s32);                             /* extern */
M2C_UNK func_00345370(s32);                         /* extern */
M2C_UNK func_0034C8D8(s32, M2C_UNK);                /* extern */
M2C_UNK func_0034C9A8(s32);                         /* extern */
M2C_UNK func_0034CB08(void *);                      /* extern */
M2C_UNK func_00351358(M2C_UNK **);                  /* extern */
M2C_UNK func_00352A28(void *);                      /* extern */
M2C_UNK func_00352A6C(void *);                      /* extern */
M2C_UNK func_00353704(s32);                         /* extern */
M2C_UNK func_003555C4(s32);                         /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
s32 *func_0041B8B0(s32);                            /* extern */
M2C_UNK func_00428B80(M2C_UNK *);                   /* extern */
void *func_0044E280(M2C_UNK);                       /* extern */
M2C_UNK func_0057FBC8();                            /* extern */
M2C_UNK func_0058440C(void *);                      /* extern */
M2C_UNK func_0058DA74(void *);                      /* extern */
M2C_UNK func_0058DC0C(void *);                      /* extern */
M2C_UNK func_0059123C(void *);                      /* extern */
M2C_UNK func_00591324(void *);                      /* extern */
void func_0057F5D4(M2C_UNK **arg0);                 /* static */
void func_0057FB78(void *arg0);                     /* static */
void func_00580FC4(void *arg0);                     /* static */
void func_00584E50(void *arg0);                     /* static */
void func_0058DE6C(void *arg0);                     /* static */
void func_0058EC04(void *arg0);                     /* static */
extern M2C_UNK D_00696D88;
extern s32 D_00696E88;
extern s32 D_0069712C;
extern s32 D_00697130;
extern void *D_00697154;
extern s32 D_00697158;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006B1910;
extern M2C_UNK D_006B1A08;
extern M2C_UNK D_006B1B00;
extern M2C_UNK D_006B1B28;
extern M2C_UNK D_006B1BA0;
extern M2C_UNK D_006B1BC0;
extern M2C_UNK D_006B1BE0;
extern M2C_UNK D_006B1C20;
extern M2C_UNK D_006B1C40;
extern M2C_UNK D_006B1CF8;
extern M2C_UNK D_006B1D68;
extern M2C_UNK D_006B1D88;
extern M2C_UNK D_006B1DF8;
extern M2C_UNK D_006B1E20;
extern M2C_UNK D_006B1E90;
extern M2C_UNK D_006B1ED0;
extern M2C_UNK D_006B1F40;
extern M2C_UNK D_006B1FA8;
extern M2C_UNK D_006B1FC8;
extern M2C_UNK D_006B2020;
extern M2C_UNK D_006B2090;
extern M2C_UNK D_006B20E0;
extern M2C_UNK D_006B2108;
extern M2C_UNK D_006B2130;
extern M2C_UNK D_006B2158;
extern M2C_UNK D_006B2178;
extern M2C_UNK D_006B21A0;
extern M2C_UNK D_006B2200;
extern M2C_UNK D_006B2250;
extern M2C_UNK D_006B2278;
extern M2C_UNK D_006B2380;
extern M2C_UNK D_006B2568;
extern M2C_UNK D_006B3CE0;
extern M2C_UNK D_006B3D70;
extern s8 D_0072D390;
extern M2C_UNK D_00772180;
extern M2C_UNK func_0031A3C8;

void func_0057F6A0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0020B498();
    M2C_FIELD(arg0, s32 *, 0x94) = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B1A08;
    func_0057FB78(arg0 + 0xA0);
    M2C_FIELD(arg0, s32 *, 0x8C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x408) = 0;
    M2C_FIELD(arg0, s32 *, 0x40C) = 0;
    M2C_FIELD(arg0, s8 *, 0x420) = 0;
    M2C_FIELD(arg0, s8 *, 0x421) = 0;
    func_0031CA40(arg0);
}
