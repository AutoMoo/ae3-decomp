/* Marks the object *arg0 (flag at 0x20), stores func_001E2458's 128-bit value at 0x30, then sets the float at
 * 0x40, the 128-bit value at 0x10 and clears the word at 0x24 through a re-read *arg0.
 * The 0x10 store goes through a u128 lvalue: with a plain s128 store (or a u128 field) GCC swaps s0/s1. */
#include "common.h"
typedef struct { u8 pad0[0x10]; s128 q10; u8 b20; u8 pad21[3]; s32 w24; u8 pad28[8]; s128 q30; f32 f40; } Obj001E2464;

s128 func_001E2458(Obj001E2464 **arg0);
void func_001E2464(Obj001E2464 **arg0, u128 arg1, f32 arg2)
{
    Obj001E2464 *p = *arg0;
    p->b20 = 1;
    p->q30 = func_001E2458(arg0);
    (*arg0)->f40 = arg2;
    *(u128 *)&(*arg0)->q10 = arg1;
    (*arg0)->w24 = 0;
}
