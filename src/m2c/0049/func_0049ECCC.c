#include "common.h"
#include "m2c_macros.h"

void *func_00101584();                       /* extern */
M2C_UNK func_001015D0();                   /* extern */
M2C_UNK func_00165EFC();                            /* extern */
M2C_UNK func_001661EC();                            /* extern */
M2C_UNK func_0016D5F0();                            /* extern */
M2C_UNK func_0016D690();                            /* extern */
M2C_UNK func_001727D8();                 /* extern */
M2C_UNK func_0036C308();                            /* extern */
M2C_UNK func_0041A3B0();                            /* extern */
s32 *func_0041B8B0();                        /* extern */
void *func_0044E280();                       /* extern */
s32 func_0044E420();                         /* extern */
M2C_UNK func_0049D1E0(M2C_UNK (***)(M2C_UNK));      /* extern */
M2C_UNK func_004A36E4();                 /* extern */
M2C_UNK func_00626C68();                   /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626D48();                 /* extern */
M2C_UNK func_00626FB0();                    /* extern */
M2C_UNK func_006271F8();                   /* extern */
M2C_UNK func_00627550();                    /* extern */
void func_0049EA30();                 /* static */
s32 func_0049F894();            /* static */
void func_004A0630();             /* static */
s32 func_004A212C();              /* static */
extern M2C_UNK D_006A5BE8;
extern M2C_UNK D_006A5C10;
extern M2C_UNK D_006A5C80;
extern M2C_UNK D_006A5C90;
extern M2C_UNK D_006A5D98;
extern M2C_UNK D_006A5DE8;
extern M2C_UNK D_006A5EC8;
extern M2C_UNK D_006A5FD0;
extern M2C_UNK D_006A6000;
extern M2C_UNK D_006A60A8;
extern M2C_UNK D_006A6118;
extern M2C_UNK D_006A6188;
extern M2C_UNK D_006A69E0;
extern M2C_UNK D_006A6A58;
extern M2C_UNK D_006A6BD8;
extern M2C_UNK D_006A6BF0;
extern s8 D_0072CB20;
extern M2C_UNK *D_0072CB50;


s32 func_0049ECCC(void *arg0)
{
  s32 var_v0;
  u8 *temp_t6;
  u8 temp_t5;
  u8 temp_a0;
  u8 temp_t4;
  temp_t6 = *((u8 **) (((s8 *) arg0) + 0x38));
  temp_t5 = *((u8 *) (((s8 *) arg0) + 0x3C));
  temp_t4 = *temp_t6;
  var_v0 = 0;
  if (temp_t4 < temp_t5)
  {
    *temp_t6 = temp_t5;
    goto block_2;
  }
  temp_a0 = *((u8 *) (((s8 *) arg0) + 0x3D));
  if (temp_a0 < temp_t4)
  {
    *temp_t6 = temp_a0;
    block_2:
    var_v0 = 1;

  }
  return var_v0 & 0xFF;
}
