#include "common.h"

extern "C" int memcmp(const void *, const void *, unsigned int);

struct Rep { u32 length; u32 capacity; s32 refcount; };
struct String {
    char *p;
    u32 size() const { return ((Rep *)p - 1)->length; }
    const char *data() const { return p; }
};

extern "C" u32 func_00627C68(const String *s, const char *str, u32 pos, u32 n)
{
    u32 size = s->size();
    u32 xpos = pos;
    const char *data = s->data();
    for (; xpos + n <= size; ++xpos)
        if (memcmp(data + xpos, str, n) == 0)
            return xpos;
    return (u32)-1;
}
