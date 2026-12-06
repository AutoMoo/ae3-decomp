#include "common.h"
#include "m2c_macros.h"

s32 DIntr();                                        /* extern */
s64 fptodp(s32);                                    /* extern */
M2C_UNK func_001E0D74(s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
M2C_UNK func_0020AE70(void *, M2C_UNK *, M2C_UNK, s128 *); /* extern */
M2C_UNK func_0020B3F4(void *, s32);                 /* extern */
void **func_0020B468(void *);                       /* extern */
M2C_UNK func_00221644();                            /* extern */
s32 func_00221680();                                /* extern */
s32 func_00238F04(s32, s32, M2C_UNK, s128);         /* extern */
s32 func_002393A8(s32);                             /* extern */
M2C_UNK func_002478EC(M2C_UNK *);                   /* extern */
M2C_UNK func_00247A9C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00247C1C(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00248AF4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_00248B10(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_0025F0CC();                                /* extern */
s32 func_0025F14C(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_0029023C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002903B8(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
s32 func_0032D214();                                /* extern */
f32 func_003318A0(void *, f32);                     /* extern */
void *func_00344E88(void *);                        /* extern */
s32 func_0034DD10(void *);                          /* extern */
M2C_UNK func_0034DF0C(void *, M2C_UNK);             /* extern */
s32 func_00350988();                                /* extern */
s32 func_00351218(void *);                          /* extern */
s32 func_003513D0();                                /* extern */
s32 func_00352DA4(void *, M2C_UNK);                 /* extern */
M2C_UNK func_00354F18(void *);                      /* extern */
M2C_UNK func_00355A50(void *, M2C_UNK);             /* extern */
M2C_UNK func_0035AB88(s128 *, M2C_UNK *);           /* extern */
s32 func_0035AC60(s32);                             /* extern */
M2C_UNK func_0035AF20(void **, s128 *, s32);        /* extern */
M2C_UNK *func_0035B010(void **, M2C_UNK *);         /* extern */
s32 func_0035B0A8(s32, M2C_UNK *);                  /* extern */
s32 func_0035BD30(M2C_UNK *);                       /* extern */
M2C_UNK func_0035C7EC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_00360804(void *, s128, s128);          /* extern */
s32 func_00363DC8(s8 *, M2C_UNK);                   /* extern */
s32 func_00365EE0(M2C_UNK *);                       /* extern */
s32 func_00365F78(M2C_UNK *);                       /* extern */
M2C_UNK func_00366038(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_00366B48(M2C_UNK *);                       /* extern */
s8 func_00366BB8(M2C_UNK *, s128, s128);            /* extern */
s32 func_00366C64(M2C_UNK *);                       /* extern */
M2C_UNK func_0036D610(void *, void *, s32 *);       /* extern */
s32 *func_0036D6F4(void *, void *);                 /* extern */
f32 func_0036DEC8(f32);                             /* extern */
s32 *func_0036F1EC(void *);                         /* extern */
M2C_UNK func_0036F6DC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s128 func_0036F83C(M2C_UNK *);                      /* extern */
s128 func_0036F8C8(M2C_UNK *);                      /* extern */
M2C_UNK func_0036FC28(M2C_UNK *);                   /* extern */
s32 func_00370488(M2C_UNK *);                       /* extern */
s32 func_003704E8(s32);                             /* extern */
s32 func_0037052C(s32);                             /* extern */
s32 func_00370C24(s8 *);                            /* extern */
s8 *func_00370EE4(s8 *, void *, s32 *);             /* extern */
s8 *func_00370F24(s8 *, void *, s128 *);            /* extern */
M2C_UNK func_00375B04(void *, s128, s128);          /* extern */
M2C_UNK func_00378100(M2C_UNK *, s128 *);           /* extern */
M2C_UNK func_00378820(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_00378AEC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0037A6DC(M2C_UNK *, f32);              /* extern */
s32 func_0037A7AC();                                /* extern */
M2C_UNK func_0037FAF0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_003E5730(s32, M2C_UNK);                /* extern */
M2C_UNK *func_003E5C70(s32, M2C_UNK);               /* extern */
M2C_UNK func_003F7848(M2C_UNK *);                   /* extern */
M2C_UNK func_0041A3B0(s32);                         /* extern */
M2C_UNK *func_0041B800(M2C_UNK);                    /* extern */
M2C_UNK func_0042BDA0(s32, M2C_UNK, M2C_UNK *, s64, s64, s64, s64, s64, s64, s64, s64, s64, s64, s64, s64); /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00441F40(M2C_UNK *, s8 *, M2C_UNK *);  /* extern */
f32 func_004748AC(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_005B514C(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_005B5534(void *, s32 *);               /* extern */
M2C_UNK func_005B64C8(void *, s32 **);              /* extern */
M2C_UNK func_005D8BF4(s32 *, s32 *, s32 *);         /* extern */
s32 func_005D9348(s32);                             /* extern */
s32 *func_005D94A0(s32 *, s32 *);                   /* extern */
M2C_UNK func_005EED70(M2C_UNK *, void *);           /* extern */
M2C_UNK func_00626C68(s32 *);                       /* extern */
M2C_UNK func_00626C70(M2C_UNK *);                   /* extern */
M2C_UNK func_00626D48(s32, M2C_UNK *);              /* extern */
M2C_UNK func_00626D78(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_00627128(s32 *, void *, M2C_UNK *);    /* extern */
M2C_UNK func_00627718(void *, s32 *);               /* extern */
M2C_UNK func_00627FC0(void *, M2C_UNK *);           /* extern */
M2C_UNK lua_gettable(s32, M2C_UNK);                 /* extern */
M2C_UNK lua_pushstring(s32, s32);                   /* extern */
s32 lua_type(s32, M2C_UNK);                         /* extern */
extern M2C_UNK D_006496F8;
extern s32 D_00697D40;
extern s32 D_00697D4C;
extern s32 D_00697F90;
extern M2C_UNK D_00698238;
extern u8 D_00699810;
extern f32 D_00699814;
extern s32 D_006999B8;
extern M2C_UNK D_006B3CE0;
extern M2C_UNK D_006B5970;
extern M2C_UNK D_006B59A8;
extern M2C_UNK D_006B59E0;
extern M2C_UNK D_006B5A18;
extern M2C_UNK D_006B5A50;
extern M2C_UNK D_006B5A88;
extern M2C_UNK D_006B5AC0;
extern M2C_UNK D_006B5AF8;
extern M2C_UNK D_006B5B30;
extern M2C_UNK D_006B5B68;
extern M2C_UNK D_006B5BA0;
extern M2C_UNK D_006B5BD8;
extern f32 D_007122F0;
extern s32 D_00712BA8;
extern s32 D_00712BB0;
extern s32 D_00712BB8;
extern f32 D_007136AC;
extern f32 D_007136B8;
extern f32 D_007136BC;
extern s128 D_00713760;
extern M2C_UNK D_00713770;
extern M2C_UNK D_007139A0;
extern M2C_UNK D_00713AF8;
extern M2C_UNK D_00713B38;
extern M2C_UNK D_00713B68;
extern M2C_UNK D_00713BA0;
extern f32 D_00713BC8;
extern f32 D_00713BCC;
extern f32 D_007157D4;
extern f32 D_00719F5C;
extern f32 D_00719F60;
extern f32 D_00719F64;
extern f32 D_00719F68;
extern M2C_UNK D_0071A0B0;
extern M2C_UNK D_0071A0C0;
extern M2C_UNK D_0071A0D8;
extern M2C_UNK D_0071A0E8;
extern M2C_UNK D_0071A0F8;
extern M2C_UNK D_0071A108;
extern M2C_UNK D_0071A118;
extern M2C_UNK D_0071A130;
extern M2C_UNK D_0071A140;
extern M2C_UNK D_0071A158;
extern M2C_UNK D_0071A178;
extern M2C_UNK D_0071A188;
extern M2C_UNK D_0071A1A0;
extern M2C_UNK D_0071A1A8;
extern M2C_UNK D_0071A1B8;
extern M2C_UNK D_0071A1D0;
extern M2C_UNK D_0071A1D8;
extern M2C_UNK D_0071A1E8;
extern M2C_UNK D_0071A1F8;
extern M2C_UNK D_0071A210;
extern M2C_UNK D_0071A220;
extern s8 D_0072C6C8;
extern M2C_UNK D_0072C6E0;
extern M2C_UNK D_00742C48;
extern s32 D_00742C68;
extern M2C_UNK **D_00744DB4;
extern s8 D_00744FD0;
extern M2C_UNK D_00744FE0;
extern s32 D_00745030;
extern M2C_UNK func_0035F418;


void func_0037D198(void *arg0, unsigned int arg1)
{
  int new_var;
  u8 sp[0x10];
  M2C_UNK *temp_v0;
  new_var = 0;
  *((s32 *) (((s8 *) arg0) + new_var)) = arg1;
  *((M2C_UNK **) (((s8 *) arg0) + 4)) = new_var;
  temp_v0 = func_0041B800(0xC);
  *((M2C_UNK **) (((s8 *) arg0) + 4)) = temp_v0;
  *((M2C_UNK **) (((s8 *) temp_v0) + new_var)) = new_var;
 do { *((s32 *) (((s8 *) temp_v0) + 4)) = new_var; } while (new_var);
  *((s32 *) (((s8 *) temp_v0) + 8)) = new_var;
}
