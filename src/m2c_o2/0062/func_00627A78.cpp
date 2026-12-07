#include "common.h"

/* std::string::replace(iterator i1, iterator i2, size_type n2, char c) (GCC 3.2 libstdc++ COW string):
 * func_00626D78 = _M_mutate, func_00415988 = __throw_length_error, D_0072BFB0 = _Rep::_S_max_size. */

struct String;
struct Rep { u32 len; u32 cap; s32 ref; };

extern "C" {
extern u32 D_0072BFB0;
extern char D_00729098[];
void func_00415988(const char *s);
void func_00626D78(String *s, u32 pos, u32 len1, u32 len2);
void *memset(void *p, int c, unsigned int n);
}

struct String {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    u32 size() const { return rep()->len; }
    u32 max_size() const { return D_0072BFB0; }
};

extern "C" String &func_00627A78(String *self, char *i1, char *i2, u32 n2, char c)
{
    u32 n1 = i2 - i1;
    u32 off1 = i1 - self->p;
    if (self->max_size() - (self->size() - n1) <= n2)
        func_00415988(D_00729098);
    func_00626D78(self, off1, n1, n2);
    if (n2)
        memset(self->p + off1, c, n2);
    return *self;
}
