#include "common.h"

/* Soft-float double (raw IEEE bits) to int, rounding half up, clamped to 0..9999 (used by printfloat).
 * Built with EE GCC 2.9-ee-991111 at -O2 -G0 (2.96 cannot give the mid-function returns or the bnel).
 * The final sign extension is written as two separate shifts, the left one in each branch: the
 * 991111 assembler never fills a delay slot itself, so the dsra must be its own one-word insn for
 * gcc's delay-slot pass to move it under the last "jr ra". Returning (s32)m gives the identical
 * code except that the two-word truncation insn stays in front of "jr ra; nop" (assembling that
 * output with the 2.96/030926/040921 assembler fills the slot and matches too). */
s64 ftoi(u64 m) {
    s64 e;
    s64 r;

    e = (m << 1) >> 53;
    e -= 0x433;
    if (e < -53) return 0;
    if (e >= 13) return 9999;
    m = (m << 12) >> 12;
    m |= 1ULL << 52;
    if (e < 0) {
        e = -e;
        m >>= e - 2;
        if ((m & 3) == 3) m = (m >> 2) + 1;
        else m >>= 2;
        r = m << 32;
    } else {
        m <<= e;
        r = m << 32;
    }
    return r >> 32;
}
