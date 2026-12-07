// func_0050AC84: copy assignment of a struct { std::string a, b; s32 c, d; } (implicit-style operator=).
#include "common.h"

struct Str;
extern "C" Str *func_00627718(Str *self, const Str &o);
struct Str {
    char *p;
    Str &operator=(const Str &o) { func_00627718(this, o); return *this; }
};

struct Pair {
    Str a;
    Str b;
    s32 c;
    s32 d;
};

extern "C" Pair *func_0050AC84(Pair *self, const Pair &o)
{
    self->a = o.a;
    self->b = o.b;
    self->c = o.c;
    self->d = o.d;
    return self;
}
