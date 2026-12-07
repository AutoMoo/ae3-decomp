#include "common.h"

/* std::string::append(const char *s, size_type n) (libstdc++, -O2) */

struct String;
struct Rep { u32 len; u32 cap; s32 ref; };

extern "C" {
void func_00627428(String *s, u32 n);    /* reserve */
char *func_00626C78(String *s);          /* _M_iend */
String &func_0049C0A4(String *s, char *i1, char *i2, const char *k1, const char *k2); /* _M_replace_safe */
}

struct String {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    u32 size() const { return rep()->len; }
    u32 capacity() const { return rep()->cap; }
};

extern "C" String &func_00627600(String *self, const char *s, u32 n) {
    u32 len = n + self->size();
    if (len > self->capacity()) {
        func_00627428(self, len);
    }
    return func_0049C0A4(self, func_00626C78(self), func_00626C78(self), s, s + n);
}
