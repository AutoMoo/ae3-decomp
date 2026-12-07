#include "common.h"

/* std::string::resize(size_type n, char c) (libstdc++, -O2) */

struct String;
struct Rep { u32 len; u32 cap; s32 ref; };

extern "C" {
extern u32 D_0072BFB0;   /* _Rep::_S_max_size */
extern char D_00729038[]; /* "basic_string::resize" */
void func_00415988(const char *); /* __throw_length_error */
char *func_00626CB0(String *s, u32 pos);        /* _M_check */
char *func_00626D00(String *s, u32 pos, u32 n); /* _M_fold */
String &func_00627688(String *s, u32 n, char c); /* append(n, c) */
String &func_00509B70(String *s, char *i1, char *i2, char *k1, char *k2, s32 tag); /* _M_replace */
}

struct String {
    char *p;
    u32 size() const { return ((Rep *)p)[-1].len; }
    String &append_aux(u32 n, char c) { return func_00627688(this, n, c); }
    String &append(u32 n, char c) { return append_aux(n, c); }
    String &replace(char *i1, char *i2, char *k1, char *k2) { return func_00509B70(this, i1, i2, k1, k2, 0); }
    String &erase(u32 pos, u32 n = (u32)-1) { return replace(func_00626CB0(this, pos), func_00626D00(this, pos, n), p, p); }
};

extern "C" void func_00627360(String *self, u32 n, char c) {
    if (n > D_0072BFB0) {
        func_00415988(D_00729038);
    }
    u32 size = self->size();
    if (size < n) {
        self->append(n - size, c);
    } else if (n < size) {
        self->erase(n);
    }
}
