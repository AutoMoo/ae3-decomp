/* Minimal C library header (see stddef.h). The size of jmp_buf affects the stack layout of functions that declare
 * one; this value is a placeholder until the game's own is known. */
#ifndef _SETJMP_H
#define _SETJMP_H
typedef long long jmp_buf[13];
int setjmp(jmp_buf);
void longjmp(jmp_buf, int);
#endif
