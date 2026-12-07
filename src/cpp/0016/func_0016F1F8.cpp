// Log(fmt, ...): vsnprintf into a 1 KB buffer, then a global std::deque<std::string>.push_back(std::string(buf))
// (GCC 3.2 libstdc++ shape, placeholder names).
// func_00432630 = vsnprintf, func_00627128 = string(const char *, const allocator &),
// func_00626FB0 = string copy ctor, func_004A009C = deque<string>::_M_push_back_aux,
// func_00626D48 = _Rep::_M_dispose, func_00626C70 = ~allocator, func_00626C68 = ~_Alloc_hider.
#include <stdarg.h>
struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { int length; int capacity; int refcount; };
struct Str { char *p; };
struct String { char *p; } __attribute__((aligned(16)));
struct Iter { Str *cur; Str *first; Str *last; Str **node; };
struct Deque { Str **map; int map_size; Iter start; Iter finish; };
extern "C" {
int func_00432630(char *buf, int n, const char *fmt, va_list ap);
void func_00627128(String *s, const char *str, Alloc *a);
void func_00626FB0(Str *d, const String *s);
void func_004A009C(Deque *d, const String *s);
void func_00626D48(Rep *r, Alloc *a);
void func_00626C70(Alloc *a);
void func_00626C68(String *s);
extern Deque D_0063D840;
}

extern "C" void func_0016F1F8(const char *fmt, ...)
{
    char buf[0x400];
    va_list ap;
    va_start(ap, fmt);
    func_00432630(buf, 0x400, fmt, ap);
    String s;
    Alloc a;
    func_00627128(&s, buf, &a);
    Deque *d = &D_0063D840;
    if (d->finish.cur != d->finish.last - 1) {
        if (d->finish.cur) func_00626FB0(d->finish.cur, &s);
        ++d->finish.cur;
    } else {
        func_004A009C(d, &s);
    }
    {
        Alloc a2;
        func_00626D48((Rep *)s.p - 1, &a2);
        func_00626C70(&a2);
        func_00626C68(&s);
    }
}
