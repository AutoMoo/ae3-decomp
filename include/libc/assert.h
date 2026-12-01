/* Minimal C library header (see stddef.h). */
#ifndef _ASSERT_H
#define _ASSERT_H
#ifdef NDEBUG
#define assert(e) ((void)0)
#else
void __assert(const char *, int, const char *);
#define assert(e) ((e) ? (void)0 : __assert(__FILE__, __LINE__, #e))
#endif
#endif
