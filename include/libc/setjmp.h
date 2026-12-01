/* Minimal C library header (see stddef.h). The game's jmp_buf is 13 128-bit slots (208 bytes, 16-byte aligned: the
 * EE's general registers are 128 bits wide): in Lua's struct lua_longjmp { previous; jmp_buf b; status; } the game's
 * code has b at offset 0x10 and status at 0xE0. */
#ifndef _SETJMP_H
#define _SETJMP_H
typedef int __jmp_buf_slot __attribute__((mode(TI)));
typedef __jmp_buf_slot jmp_buf[13];
int setjmp(jmp_buf);
void longjmp(jmp_buf, int);
#endif
