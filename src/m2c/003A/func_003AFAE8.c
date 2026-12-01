#include "common.h"
#include "m2c_macros.h"

s32 *func_003A9430();                            /* extern */
s32 func_003A9438();                             /* extern */
s32 *func_003A9448();                            /* extern */
s32 func_003A9458();                             /* extern */
s32 *func_003A9468();                            /* extern */
s32 func_003A9478();                             /* extern */
s32 func_003A9660();                             /* extern */
s32 func_003A9670();                                /* extern */
void *func_003AFF08();                       /* extern */
M2C_UNK func_003B99B8();                         /* extern */
M2C_UNK func_003BD2C0();                            /* extern */
M2C_UNK func_003BDD38();   /* extern */
M2C_UNK func_003BDD98();           /* extern */
M2C_UNK func_003BDDB0();                      /* extern */
M2C_UNK func_003BDF30();                 /* extern */
M2C_UNK func_003BDF40();                 /* extern */
M2C_UNK memset();            /* extern */
extern M2C_UNK D_0069A480;
extern M2C_UNK D_0069A490;
extern M2C_UNK D_00720248;
extern M2C_UNK D_00720258;
extern M2C_UNK D_007209B0;
/*
Decompilation failure in function func_003ACFB8:
Found jr instruction at _chunk.s line 792, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003AD018:
Found jr instruction at _chunk.s line 862, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/


s32 func_003AFAE8(void *arg0)
{
  s32 var_t6;
  void *var_t7;
  var_t6 = 3;
  var_t7 = arg0;
  do
  {
    *((void **) (((s8 *) var_t7) + 0)) = arg0;
    var_t6 -= 1;
    *((void **) (((s8 *) var_t7) + 4)) = arg0;
    var_t7 += 8;
  }
  while (var_t6 >= 0);
  *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x24)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x28)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x2C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x30)) = 0;
  return 0;
}
