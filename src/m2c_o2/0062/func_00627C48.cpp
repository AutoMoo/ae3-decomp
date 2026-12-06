#include "common.h"

struct Rep { s32 length; s32 capacity; s32 refcount; };
struct String { char *p; };
extern "C" {
extern char D_0072BFB4;
}

extern "C" const char *func_00627C48(String *s)
{
    s->p[((Rep *)s->p - 1)->length] = D_0072BFB4;
    return s->p;
}
