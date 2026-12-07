#include "common.h"

/* std::string::rfind(char c, size_type pos) const (libstdc++, -O2) */

struct Rep { u32 len; u32 cap; s32 ref; };

struct String {
    char *p;
    char *_M_data() const { return p; }
    u32 size() const { return ((Rep *)p)[-1].len; }
};

static inline bool eq(const char &a, const char &b) { return a == b; }

extern "C" u32 func_00627E00(const String *self, char c, u32 pos) {
    u32 size = self->size();
    if (size) {
        u32 xpos = size - 1;
        if (xpos > pos)
            xpos = pos;
        for (++xpos; xpos-- > 0;)
            if (eq(self->_M_data()[xpos], c))
                return xpos;
    }
    return (u32)-1;
}
