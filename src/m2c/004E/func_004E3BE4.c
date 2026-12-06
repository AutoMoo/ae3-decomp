#include "common.h"



/* Empty delay loop: the five nops inside the loop are the assembler's r5900 short-loop padding. */
void func_004E3BE4(void)
{
    s32 i = 2;
    while (i--) {
    }
}
