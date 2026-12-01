#include "common.h"
#include "m2c_macros.h"

void *func_00101584();                       /* extern */
M2C_UNK func_001015D0();                   /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0020B944();                         /* extern */
M2C_UNK func_00378190();                      /* extern */
M2C_UNK func_00378B88();                  /* extern */
M2C_UNK func_0037D6B8();                      /* extern */
M2C_UNK func_0038A93C();                      /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
void *func_0044E280();                       /* extern */
void *func_0044E420();                       /* extern */
M2C_UNK func_0049C148();                     /* extern */
M2C_UNK func_005DFCE0();           /* extern */
M2C_UNK func_005DFD50();                    /* extern */
M2C_UNK func_005F6A98();                            /* extern */
void *func_005F6E18(); /* extern */
M2C_UNK func_00626C68();                       /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626D48();                 /* extern */
M2C_UNK func_006271F8();                      /* extern */
M2C_UNK func_00627FC0();              /* extern */
void func_005E5318();            /* static */
void func_005E5338();                    /* static */
void func_005E5358();                     /* static */
void func_005E53A8();           /* static */
void func_005F6B5C();             /* static */
extern s32 D_006999C0;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A32A8;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006ADCD8;
extern M2C_UNK D_006B5628;
extern M2C_UNK D_006B5680;
extern M2C_UNK D_006B56B8;
extern M2C_UNK D_006B56F0;
extern M2C_UNK D_006B5750;
extern M2C_UNK D_006B5788;
extern M2C_UNK D_006B57C0;
extern M2C_UNK D_006B58C8;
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
extern M2C_UNK D_006B5C10;
extern M2C_UNK D_006B5C48;
extern M2C_UNK D_006B5C80;
extern M2C_UNK D_006B5CB8;
extern M2C_UNK D_006B5CF0;
extern M2C_UNK D_006B5D28;
extern M2C_UNK D_006B5E00;
extern M2C_UNK D_006B5E68;
extern M2C_UNK D_006B5EA0;
extern M2C_UNK D_006B5EF0;
extern M2C_UNK D_006B5F38;
extern M2C_UNK D_006B5F70;
extern M2C_UNK D_006B5FA8;
extern M2C_UNK D_006B6478;
extern M2C_UNK D_006B64E8;
/*
Decompilation failure in function func_005E80BC:
Cannot find branch target .L005E80A8
*/
/*
Decompilation failure in function func_005E8208:
Cannot find branch target .L005E81F4
*/
/*
Decompilation failure in function func_005E8368:
Cannot find branch target .L005E8354
*/


s32 func_005F9040(s32 arg0)
{
  s32 var_t5;
  s32 var_v0;
  void *temp_t7;
  var_t5 = 0;
  loop_1:
  temp_t7 = arg0 + (var_t5 * 0x2E0);

  var_t5 += 1;
  var_v0 = 1;
  if ((*((u8 *) (((s8 *) temp_t7) + 0x130))) == 0)
  {
    if (var_t5 >= 4)
    {
      var_v0 = 0;
    }
    else
    {
      goto loop_1;
    }
  }
  return var_v0;
}
