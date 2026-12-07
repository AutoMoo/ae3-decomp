#include "common.h"

typedef float v4sf __attribute__((vector_size(16)));

/* Random vector in [0,1): three vrnext per lane (x, y, z, w) give R values in 1.0..2.0, then add -1.0.
 * The for (;;) { ... break; } leaves loop notes around the vrnext block, which sched2 treats as a barrier, so the
 * "lui t7,0xbf80; qmtc2 t7,vf2" of the -1.0 stays just before the vaddx like retail (without it GCC pairs them
 * with the first vrnext). */
v4sf func_00168DF0(void)
{
    register float R asm("R");
    v4sf r;

    for (;;) {
        r = __builtin_mips5900_vrnext(1, R, r);
        r = __builtin_mips5900_vrnext(1, R, r);
        r = __builtin_mips5900_vrnext(1, R, r);
        r = __builtin_mips5900_vrnext(2, R, r);
        r = __builtin_mips5900_vrnext(2, R, r);
        r = __builtin_mips5900_vrnext(2, R, r);
        r = __builtin_mips5900_vrnext(4, R, r);
        r = __builtin_mips5900_vrnext(4, R, r);
        r = __builtin_mips5900_vrnext(4, R, r);
        r = __builtin_mips5900_vrnext(8, R, r);
        r = __builtin_mips5900_vrnext(8, R, r);
        r = __builtin_mips5900_vrnext(8, R, r);
        break;
    }
    r = __builtin_mips5900_vaddf(15, r, -1.0f, r);
    return r;
}
