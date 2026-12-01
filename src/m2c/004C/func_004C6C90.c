#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0();                         /* extern */
M2C_UNK func_001891A4();                 /* extern */
M2C_UNK func_0018941C();                 /* extern */
M2C_UNK func_00189694();                 /* extern */
M2C_UNK func_0018990C();                 /* extern */
M2C_UNK func_0018B4C8();                 /* extern */
M2C_UNK func_0018BC64();                 /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
s32 strcmp();                        /* extern */
s32 func_0044E420();                         /* extern */
M2C_UNK func_004C5B1C();                /* extern */
M2C_UNK func_004C614C();                /* extern */
M2C_UNK func_004C64C0();                         /* extern */
M2C_UNK func_004C65CC();                /* extern */
M2C_UNK func_004C6B74();                            /* extern */
M2C_UNK func_00626C68();                       /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626D48();                 /* extern */
void func_004C6920();             /* static */
void func_004C83B4();             /* static */
extern M2C_UNK D_0063DC60;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A65E8;
extern M2C_UNK D_006AADD0;
extern M2C_UNK D_006AB218;
extern M2C_UNK D_006AB480;
extern M2C_UNK D_006AB930;
extern M2C_UNK D_006ABDC8;
extern M2C_UNK D_006ABEB8;
extern M2C_UNK D_006AC230;
extern M2C_UNK D_006AC3F8;
extern M2C_UNK D_006AC7F0;
extern M2C_UNK D_006AC898;
extern M2C_UNK D_006ACA30;
extern M2C_UNK D_006ACBF0;
extern M2C_UNK D_006AD300;
extern M2C_UNK D_006AD380;
extern s32 D_006AD4F8;
/*
Decompilation failure in function func_004C6BF8:
Cannot find branch target .L004C6BE4
*/


void func_004C6C90(s32 arg0, s32 arg1)
{
  volatile unsigned int sp0;
  s32 temp_t7;
  s32 var_a0;
  s32 new_var;
  var_a0 = arg0;
  new_var = var_a0;
  sp0 = new_var;
  if (var_a0 != arg1)
  {
    do
    {
      temp_t7 = var_a0;
      temp_t7 = temp_t7 + 4;
      var_a0 = temp_t7;
    }
    while (temp_t7 != arg1);
    sp0 = temp_t7;
  }
}
