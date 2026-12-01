/* Minimal C library header for compiling with EE GCC 3.2 (the compiler ships without headers).
 * Types follow the PS2 EE ABI used by the game: 32-bit int, long and pointers. */
#ifndef _STDDEF_H
#define _STDDEF_H
typedef unsigned int size_t;
typedef int ptrdiff_t;
typedef int wchar_t;
#ifndef NULL
#define NULL ((void *)0)
#endif
#define offsetof(type, member) ((size_t)&((type *)0)->member)
#endif
