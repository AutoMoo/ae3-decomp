#include "common.h"

extern "C" char D_007142C0[];
extern "C" s32 func_004159F8(const char *) throw();

struct Str {
    char *p;
    u32 size() const { return ((u32 *)p)[-3]; }
    const char &at(u32 n) const
    {
        if (n >= size())
            func_004159F8(D_007142C0);
        return p[n];
    }
};

extern "C" s32 func_00361EF4(const Str &s)
{
    if (s.at(0) == 'p')
        return 1;
    if (s.at(0) == 'P' && s.at(1) == 'l' && s.at(2) == 'y' && s.at(3) == 'V' && s.at(4) == 'c' && s.at(5) == 'e')
        return 1;
    if (s.at(0) == 'P' && s.at(1) == 'C' && s.at(2) == '_' && s.at(3) == 'V' && s.at(4) == 'O')
        return 1;
    return 0;
}
