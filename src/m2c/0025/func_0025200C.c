#include "common.h"
#include "m2c_macros.h"

M2C_UNK DIntr();                                    /* extern */
f32 dptofp(s32);                                    /* extern */
M2C_UNK func_00100400(s32, s32);                    /* extern */
s32 func_001651E4(s32);                             /* extern */
s32 func_00239A34(s32, s128, void **, M2C_UNK, f32); /* extern */
s32 func_0023F4A0();                                /* extern */
M2C_UNK func_0023F4E8(s32, s128 *, s32, s32);       /* extern */
M2C_UNK func_00240F30(s32, s32, s32, s32);          /* extern */
s32 func_002410F8();                                /* extern */
M2C_UNK func_00241140(s32, s128 *, s128 *, s128 *); /* extern */
M2C_UNK func_0024E6F4(s32, M2C_UNK);                /* extern */
s32 func_0024EFCC();                                /* extern */
s32 func_0024F010(void *);                          /* extern */
M2C_UNK func_0024F294(s32, M2C_UNK);                /* extern */
M2C_UNK func_0024FA04(void *, M2C_UNK);             /* extern */
s32 func_00253074();                                /* extern */
s32 func_002530BC(s32, s128 *, s32, f32, f32);      /* extern */
M2C_UNK func_00253494(s32, s32, s32);               /* extern */
M2C_UNK func_002534CC(s32, s32, s128 *, s128 *);    /* extern */
s32 func_0025F0CC();                                /* extern */
M2C_UNK func_0025F11C(s32, s128 *, s32);            /* extern */
M2C_UNK func_0025F320(s32, s32);                    /* extern */
s32 func_0026DDF4(void *, s128 *);                  /* extern */
M2C_UNK func_0026DEA0(s128 *, void *, s128 *);      /* extern */
M2C_UNK func_0027AE00(s32);                         /* extern */
M2C_UNK func_0027B61C(s32, s32);                    /* extern */
M2C_UNK func_0027BB98(s32);                         /* extern */
M2C_UNK func_0027BCB8(s32);                         /* extern */
s32 func_0028A31C();                                /* extern */
M2C_UNK func_0028A3D0(s32, s128 *, s32, M2C_UNK);   /* extern */
M2C_UNK func_0028A3EC(s32, s128 *, s128 *, s32);    /* extern */
M2C_UNK func_0035AB88(s128 *, s128 *);              /* extern */
M2C_UNK func_003707E4(M2C_UNK *);                   /* extern */
M2C_UNK func_003AF088(s32);                         /* extern */
M2C_UNK func_003AF2D8(s32, s32);                    /* extern */
M2C_UNK func_003AF3B8(s32, s32);                    /* extern */
M2C_UNK func_0041A3B0(s32);                         /* extern */
s32 func_0041B800(M2C_UNK);                         /* extern */
s32 func_00428C30(s128 *);                          /* extern */
s32 func_00428C48(s128 *);                          /* extern */
M2C_UNK func_00441F40(void *, s32);                 /* extern */
s128 func_0044BD80(s128, M2C_UNK, f32);             /* extern */
s32 func_0044E280(M2C_UNK);                         /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_0046327C(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_004632AC(s32, s32);                    /* extern */
M2C_UNK func_0048C118(void *, s32 *, void *);       /* extern */
M2C_UNK func_004FE6DC(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_004FEA58(s32, s32);                    /* extern */
M2C_UNK func_004FEA78(void *, M2C_UNK);             /* extern */
s32 func_00519C1C();                                /* extern */
M2C_UNK func_0051C9F4(s32);                         /* extern */
M2C_UNK func_0051CA54(s32);                         /* extern */
M2C_UNK iWakeupThread(s32);                         /* extern */
s32 malloc(M2C_UNK);                                /* extern */
M2C_UNK memcpy(s32, s32, s32, s32);                 /* extern */
M2C_UNK memmove(s32, s32, s32);                     /* extern */
M2C_UNK sprintf(s128 *, M2C_UNK *, s32);            /* extern */
s32 strncmp(s32, M2C_UNK *, M2C_UNK);               /* extern */
extern s8 D_006490D0;
extern M2C_UNK D_00649D70;
extern s32 D_00649DE0;
extern s32 D_00649DE4;
extern s64 D_006EA640;
extern f32 D_006EA648;
extern f32 D_006EA70C;
extern M2C_UNK D_006ECF30;
extern M2C_UNK D_006ECF50;
extern M2C_UNK D_006ECF58;
extern M2C_UNK D_006ECF60;
extern s128 D_006ECF68;
extern M2C_UNK D_006ECF78;
extern s128 D_006ECF80;
extern s128 D_006ECF88;
extern s128 D_006ECF90;
extern M2C_UNK D_006ECFA0;
extern M2C_UNK D_006ECFB8;
extern M2C_UNK D_006ECFC8;
extern M2C_UNK D_006ECFE0;
extern M2C_UNK D_006ECFF8;
extern s128 D_006ED010;
extern s128 D_006ED018;
extern M2C_UNK D_006ED020;
extern M2C_UNK D_006ED028;
extern M2C_UNK D_006ED030;
extern M2C_UNK D_006ED038;
extern s128 D_006ED040;
extern s128 D_006ED048;
extern f32 D_006ED050;
extern f32 D_006ED054;
extern M2C_UNK D_0072D3F8;


void func_0025200C(void *arg0)
{
  s32 temp_a0;
  s32 temp_t7;
  s32 var_s0;
  s8 *new_var;
  s32 var_t7;
  new_var = (s8 *) arg0;
  temp_a0 = *((s32 *) (new_var + 0x10));
  if (temp_a0 != 0)
  {
    func_0024E6F4(temp_a0, 0);
  }
  var_s0 = 0;
  var_t7 = 0 * 4;
  do
  {
    var_t7 = var_s0 * 4;
    var_s0 += 1;
    temp_t7 = *((s32 *) (((s8 *) (arg0 + var_t7)) + 0x3C));
    if (temp_t7 != 0)
    {
      func_0024F294(temp_t7, 0);
    }
  }
  while (var_s0 < (var_t7 = 4));
  func_0024FA04(arg0, 0);
}
