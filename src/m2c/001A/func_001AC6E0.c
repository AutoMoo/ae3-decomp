#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0017D2D8();                      /* extern */
M2C_UNK func_00180668();                      /* extern */
M2C_UNK func_00184F64();              /* extern */
M2C_UNK func_0018B5E8();                /* extern */
M2C_UNK func_001ABF44();       /* extern */
s32 func_001BB4E4();                        /* extern */
s32 func_001BBC0C();                        /* extern */
s32 func_001BC334();                        /* extern */
s32 func_001BCA6C();                        /* extern */
s32 func_001BDDC0();                        /* extern */
s32 func_001BE408();                        /* extern */
s32 func_001BEA54();                        /* extern */
s32 func_001BF128();                        /* extern */
s32 func_001BFA8C();                        /* extern */
s32 func_001C0160();                        /* extern */
s32 func_001C07A8();                        /* extern */
s32 func_001C12D0();                        /* extern */
s32 func_001C1A78();                        /* extern */
s32 func_001C2230();                        /* extern */
s32 func_001C2A68();                        /* extern */
s32 func_001C33A0();                        /* extern */
M2C_UNK func_00267F8C();                 /* extern */
M2C_UNK func_00275C90();                      /* extern */
M2C_UNK func_002764C8();                         /* extern */
M2C_UNK func_00277170();               /* extern */
M2C_UNK func_002771C4(); /* extern */
M2C_UNK func_00278014();                         /* extern */
M2C_UNK func_002782E0();                         /* extern */
M2C_UNK func_002801EC();                    /* extern */
s32 func_0028A31C();                                /* extern */
s32 func_0028A4B0();                        /* extern */
s32 func_002BB0D0();                                /* extern */
M2C_UNK func_00319834();                      /* extern */
M2C_UNK func_0031986C();                         /* extern */
M2C_UNK func_00319968();                         /* extern */
M2C_UNK func_0036252C();            /* extern */
M2C_UNK func_0036D5A8();                      /* extern */
M2C_UNK func_0036D610();            /* extern */
M2C_UNK func_0041A3B0();                      /* extern */
M2C_UNK func_00441F40();                      /* extern */
void func_001ACB4C();                       /* static */
extern M2C_UNK D_006A65E8;
extern M2C_UNK D_006AC338;
extern M2C_UNK D_006AC3F8;
extern M2C_UNK D_006AC4B8;
extern M2C_UNK D_006AC8E0;
extern M2C_UNK D_006ACCF8;
extern M2C_UNK D_006ACD28;
extern M2C_UNK D_00734D80;
extern M2C_UNK D_00734E00;
extern s8 D_007350A8;
extern s8 D_007350B0;
extern M2C_UNK *D_007351A8;
extern M2C_UNK *D_007351B8;


void func_001AC6E0(void *arg0, s32 arg1)
{
  int new_var;
  void *temp_t7;
  new_var = 0xA4;
  temp_t7 = *((void **) (((s8 *) arg0) + new_var));
  if ((*((void **) (((s8 *) arg0) + new_var))) != 0)
  {
    new_var = arg1 & 0xFF;
    *((s8 *) (((s8 *) temp_t7) + 0x30)) = (s8) new_var;
  }
}
