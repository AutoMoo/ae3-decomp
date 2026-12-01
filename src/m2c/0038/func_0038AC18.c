#include "common.h"
#include "m2c_macros.h"

s32 func_001651E4();                             /* extern */
M2C_UNK func_0016525C();                /* extern */
void *func_001D2144();                /* extern */
s32 func_001D2188();                                /* extern */
s32 func_001E497C();                             /* extern */
M2C_UNK func_001E744C();                    /* extern */
M2C_UNK func_001E7464();                    /* extern */
M2C_UNK func_001E7484();                    /* extern */
M2C_UNK func_001F0268();                         /* extern */
M2C_UNK func_0020B170();      /* extern */
M2C_UNK func_00246F88();              /* extern */
s32 func_002716BC();                                /* extern */
M2C_UNK func_00288BD4();           /* extern */
M2C_UNK func_002A8B74();                      /* extern */
s32 func_002B981C();                                /* extern */
M2C_UNK func_0035AB88();              /* extern */
s32 func_003704E8();                     /* extern */
s32 func_0037052C();                        /* extern */
s32 func_003713F8();                  /* extern */
M2C_UNK func_00371424();         /* extern */
M2C_UNK func_00385964();               /* extern */
M2C_UNK func_00387F10();                            /* extern */
M2C_UNK func_0038B048();                   /* extern */
M2C_UNK func_0038DBF8();                /* extern */
M2C_UNK func_0039117C();              /* extern */
M2C_UNK func_00391B2C();                    /* extern */
M2C_UNK func_00395894();                    /* extern */
M2C_UNK func_0039BEEC();                    /* extern */
M2C_UNK func_0039FCE4();                      /* extern */
M2C_UNK func_003A13B4();                    /* extern */
M2C_UNK func_003A73E8();                     /* extern */
M2C_UNK func_003B7798();                    /* extern */
M2C_UNK func_0041A3B0();                      /* extern */
s32 func_0041B800();                         /* extern */
s32 memcmp();              /* extern */
M2C_UNK memset();                /* extern */
s32 strcmp();                        /* extern */
s32 strlen();                             /* extern */
M2C_UNK strncpy();        /* extern */
M2C_UNK func_005B7468();                         /* extern */
M2C_UNK func_006113DC();                    /* extern */
M2C_UNK func_00612A7C();                    /* extern */
M2C_UNK func_00614D7C();                    /* extern */
M2C_UNK func_006157CC();                    /* extern */
s32 func_006175C4();                             /* extern */
M2C_UNK func_0061798C();          /* extern */
s32 func_006194D8();                       /* extern */
M2C_UNK func_00619D2C();                         /* extern */
M2C_UNK func_00619D70();           /* extern */
void func_003841A8();                    /* static */
void func_0038DA38(); /* static */
void func_0038DAC8(); /* static */
void func_0038E160(); /* static */
void func_0038E3D0(); /* static */
s32 func_0038E4E0();           /* static */
extern void *D_00649434;
extern M2C_UNK D_006496F8;
extern s32 D_00699A04;
extern s32 *D_00699A0C;
extern M2C_UNK D_00699BB8;
extern M2C_UNK D_00699D38;
extern M2C_UNK D_00699D70;
extern s32 D_0069A074;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006B7368;
extern M2C_UNK D_0071CE30;
extern M2C_UNK D_00720138;
extern M2C_UNK D_007201D0;
extern M2C_UNK D_007201D8;


s32 func_0038AC18(u8 *arg0)
{
  int new_var;
  s32 var_t5;
  s32 var_v0;
  u8 *var_a0;
  u8 temp_t7;
  var_a0 = arg0;
  var_t5 = 0;
  loop_1:
  temp_t7 = *var_a0;

  var_v0 = var_t5;
  var_t5 += 1;
  var_a0 += new_var;
  new_var = 0x20;
  if (temp_t7 != 0)
  {
    if (var_t5 >= 0x80)
    {
      var_v0 = -1;
    }
    else
    {
      goto loop_1;
    }
  }
  return var_v0;
}
