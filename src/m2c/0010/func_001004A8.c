#include "common.h"

/* CRC16 of a path (table D_0062E988), runs of '/' hashed once.
 * c is pinned to t5 ($13) like the game's other fixed-register helpers: retail loads c with lbu
 * but still masks it (andi 0xff) before the '/' compare, i.e. the compiler could not prove c's
 * upper bits were zero. With an ordinary local (u8/s32 c) combine drops the andi; with s8 c the
 * loads become lb. A hard-register variable is not tracked by combine, which gives retail. */
extern u16 D_0062E988[];

u32 func_001004A8(u8 *p) {
    u32 crc = 0xFFFF;
    register s32 c asm("$13");

    while ((c = *p) != 0) {
        crc = (crc >> 8) ^ D_0062E988[(c ^ crc) & 0xFF];
        if ((u8)c == '/') {
            while (*++p == '/') {
            }
        } else {
            p++;
        }
    }
    return crc;
}
