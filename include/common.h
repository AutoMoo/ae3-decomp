#ifndef COMMON_H
#define COMMON_H

/* Fixed-size types (EE GCC 3.2: char 8, short 16, int 32, long long 64 bits). */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL 0
#endif

#endif
