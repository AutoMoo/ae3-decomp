/* Minimal C library header (see stddef.h). The game's C library is newlib-based (Sony's EE libc): its character
 * class macros read the table _ctype_ (at 0x0072A3FF in the game; entry 0 is EOF, so the macros index
 * (_ctype_ + 1)[c]), with newlib's class bits. The table in the game has exactly newlib's values (tab = _C|_S,
 * space = _S|_B, '0' = _N, 'A' = _U|_X, ...). Library code calling isspace() etc. inlines the lookup, as in the game;
 * tolower/toupper stay functions. */
#ifndef _CTYPE_H
#define _CTYPE_H
int isalnum(int); int isalpha(int); int iscntrl(int); int isdigit(int); int isgraph(int); int islower(int);
int isprint(int); int ispunct(int); int isspace(int); int isupper(int); int isxdigit(int);
int tolower(int); int toupper(int);

#define _U 01
#define _L 02
#define _N 04
#define _S 010
#define _P 020
#define _C 040
#define _X 0100
#define _B 0200

extern const char _ctype_[];

#define isalpha(c)  ((_ctype_ + 1)[(unsigned)(c)] & (_U | _L))
#define isupper(c)  ((_ctype_ + 1)[(unsigned)(c)] & _U)
#define islower(c)  ((_ctype_ + 1)[(unsigned)(c)] & _L)
#define isdigit(c)  ((_ctype_ + 1)[(unsigned)(c)] & _N)
#define isxdigit(c) ((_ctype_ + 1)[(unsigned)(c)] & (_X | _N))
#define isspace(c)  ((_ctype_ + 1)[(unsigned)(c)] & _S)
#define ispunct(c)  ((_ctype_ + 1)[(unsigned)(c)] & _P)
#define isalnum(c)  ((_ctype_ + 1)[(unsigned)(c)] & (_U | _L | _N))
#define isprint(c)  ((_ctype_ + 1)[(unsigned)(c)] & (_P | _U | _L | _N | _B))
#define isgraph(c)  ((_ctype_ + 1)[(unsigned)(c)] & (_P | _U | _L | _N))
#define iscntrl(c)  ((_ctype_ + 1)[(unsigned)(c)] & _C)
#endif
