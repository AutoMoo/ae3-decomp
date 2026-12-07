#include "common.h"

struct Name {
    u128 a, b;
    Name() { a = 0; b = 0; }
    Name(const char *s);
};

extern "C" {
const char *func_0026DDF4(void *a, void *b) throw();
}

extern "C" Name func_0026DEA0(void *a, void *b)
{
    const char *s = func_0026DDF4(a, b);
    if (s != 0) {
        char buf[32];
        s32 i;
        for (i = 0; i < 32; i++) {
            buf[i] = s[i];
            if (s[i] == ' ') {
                buf[i] = 0;
                break;
            }
            if (s[i] == 0) {
                break;
            }
        }
        buf[31] = 0;
        return Name(buf);
    }
    return Name();
}
