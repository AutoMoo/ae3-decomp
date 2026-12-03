#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
extern s32 D_006B0D30;


void *func_0030CB50(s32 arg0)
{
  unsigned int new_var;
  void *p = func_0041B800(8);
  new_var = 0;
  *((s32 *) (((s8 *) p) + 4)) = arg0;
 do { *((s32 **) (((s8 *) p) + 0)) = &D_006B0D30; } while (new_var);
  return p;
}
