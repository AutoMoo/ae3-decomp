#include "common.h"
#include "m2c_macros.h"

extern u8 D_00650BA8;
extern volatile char D_00650BB0;

s32 func_0028843C(s32 arg0)
{
  s32 temp_t7;
  M2C_UNK *new_var;
  s32 var_t5;
  M2C_UNK *new_var2;
  if (D_00650BA8 == 0)
  {
    var_t5 = 0;
    do
    {
      temp_t7 = var_t5 * 4;
      var_t5 += 1;
      new_var2 = temp_t7 + (&D_00650BB0);
      *new_var2 = 0;
    }
    while (var_t5 < 0x22);
    D_00650BA8 = 1;
  }
  new_var = &(*((arg0 * 4) + (&D_00650BB0)));
  return (*new_var) != 0;
}
