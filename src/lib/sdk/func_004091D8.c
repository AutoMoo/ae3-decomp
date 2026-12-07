#include "common.h"
#include "m2c_macros.h"

M2C_UNK WatchDma(s32);                              /* extern */
M2C_UNK _sceMpegError(M2C_UNK *);                   /* extern */
M2C_UNK func_00407E90();              /* extern */
M2C_UNK func_0041A3D8();                         /* extern */
s32 func_0041B8B0();                             /* extern */
M2C_UNK func_00435B00();                         /* extern */
M2C_UNK func_00435B20();                         /* extern */
s32 func_00439C28();                       /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_0069E5D0;
extern M2C_UNK D_00728270;
extern M2C_UNK D_007282A0;
extern M2C_UNK D_007282C0;
extern M2C_UNK D_00728800;
extern M2C_UNK D_00728818;
extern M2C_UNK D_00728850;
extern M2C_UNK D_00755940;
extern M2C_UNK D_00755990;
extern M2C_UNK D_00755A40;
extern M2C_UNK D_00755B00;
extern s32 D_00757E00;
extern M2C_UNK D_00758040;


s32 func_004091D8(void *arg0, s64 arg1)
{
  void *temp_a2;
  int new_var;
  temp_a2 = *((void **) (((s8 *) arg0) + 0x40));
  new_var = 0x108;
  *((s32 *) (((s8 *) temp_a2) + new_var)) = 1;
  *((s64 *) (((s8 *) temp_a2) + 0x100)) = arg1;
  *((s32 *) (((s8 *) temp_a2) + new_var)) = 1;
  return 1;
}
