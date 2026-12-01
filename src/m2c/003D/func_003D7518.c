#include "common.h"
#include "m2c_macros.h"

s32 func_003CEEB8();                             /* extern */
M2C_UNK func_003CF2F8();            /* extern */
M2C_UNK func_003D39D8();                            /* extern */
M2C_UNK func_003D3A58();                      /* extern */
void *func_003D6390();                       /* extern */
M2C_UNK func_003D6B78();                      /* extern */
s32 func_003D7780();                          /* extern */
s32 func_003D7C08();               /* extern */
M2C_UNK func_003DBA18();               /* extern */
s32 func_003DC338();               /* extern */
s32 func_003DD4F0();                                /* extern */
s32 func_003DD7B0();                          /* extern */
M2C_UNK func_003E4480(); /* extern */
M2C_UNK func_003E4FF8(); /* extern */
M2C_UNK func_003E5F08();               /* extern */
M2C_UNK func_003E8488();                     /* extern */
M2C_UNK func_003EAE18();                            /* extern */
M2C_UNK func_003EB2D8();          /* extern */
s32 func_003EE9A0();                          /* extern */
void *func_003EFB88();                      /* extern */
void *func_003EFC78();                      /* extern */
s32 func_003F0B50();                   /* extern */
void *func_003F1050();   /* extern */
s32 func_003F15E0();            /* extern */
M2C_UNK func_003FC658();                            /* extern */
M2C_UNK func_003FC6F8();                            /* extern */
M2C_UNK func_003FC7B0();                         /* extern */
M2C_UNK func_003FC860();                            /* extern */
s32 func_003FCA28();                                /* extern */
M2C_UNK func_003FCAF0();      /* extern */
s32 func_0042CE60();                             /* extern */
M2C_UNK func_00440210();      /* extern */
void *func_003D6330();           /* static */
u8 func_003E39E0();                           /* static */
extern M2C_UNK D_0069DB90;
extern M2C_UNK D_0069DBD8;
extern M2C_UNK D_0069DBF0;
extern M2C_UNK D_0069DC08;
extern M2C_UNK D_0069DC20;
extern M2C_UNK D_0069DCB8;
extern s8 *D_0069DD28;
extern M2C_UNK D_0069DD40;
extern M2C_UNK D_00722080;
extern M2C_UNK D_00722150;
extern M2C_UNK D_00722950;
extern M2C_UNK D_00723858;
extern M2C_UNK D_007238D8;
extern M2C_UNK D_007244A0;
extern M2C_UNK D_007249A0;
extern M2C_UNK D_00724AA0;
extern M2C_UNK D_00725CE8;
extern M2C_UNK D_007265F8;
extern M2C_UNK D_00726DD8;
extern void *D_0072D598;
extern s32 D_0072D59C;
extern void *D_00746DF8;
extern M2C_UNK D_00746E00;
extern s32 D_00746E2C;
extern M2C_UNK func_003E4170;
extern M2C_UNK func_003E5360;
/*
Decompilation failure in function func_003E39E0:
Found jr instruction at _chunk.s line 1242, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/


s32 func_003D7518(void *arg0, s32 *arg1, s32 *arg2)
{
  s32 temp_a0;
  s32 temp_t6;
  int new_var;
  temp_t6 = *((s32 *) (((s8 *) arg0) + 0x118));
  if (temp_t6 != 0)
  {
    temp_a0 = *((s32 *) (((s8 *) arg0) + 8));
    if (temp_a0 != 0)
    {
      new_var = (*((s32 *) (((s8 *) arg0) + 0x1C))) - temp_a0;
      *arg1 = temp_t6 - temp_a0;
      *arg2 = new_var;
      return temp_a0;
    }
  }
  return 0;
}
