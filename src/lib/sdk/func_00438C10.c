#include "common.h"
#include "m2c_macros.h"

s32 DIntr(s32);                                     /* extern */
M2C_UNK _sceSifLoadModule(void *);                  /* extern */
M2C_UNK _sceSifSendCmd(M2C_UNK, s32, s32);          /* extern */
M2C_UNK _sceSnprintf(M2C_UNK *, void *, s32, s32, s32); /* extern */
M2C_UNK func_00435B00();                            /* extern */
M2C_UNK func_00437628();                         /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
s32 memcmp(M2C_UNK *, M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK D_006A177C;
extern s32 D_006A181C;
extern M2C_UNK *D_006A1830;
extern s32 D_006A1838;
extern M2C_UNK D_0076A518;
extern M2C_UNK D_0076D6E8;
extern M2C_UNK D_0076DBA8;
extern M2C_UNK func_00438638;
extern M2C_UNK snprintf_char;


s32 func_00438C10(s32 arg0, s32 arg1)
{
  M2C_UNK *new_var;
  M2C_UNK *new_var2;
  s32 temp_v0;
  new_var2 = &D_0076A518;
  temp_v0 = *((s32 *) (((s8 *) new_var2) + 0xC));
  *((s32 *) (((s8 *) (&D_0076A518)) + 0x10)) = arg1;
  new_var = &D_0076A518;
  *((s32 *) (((s8 *) new_var) + 0xC)) = arg0;
  return temp_v0;
}
