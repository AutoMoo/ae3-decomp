#include "common.h"
struct PathObj {
    u8 pad0[0x15C];
    char *result;
    char *buf;
    u8 pad164[0x2A3 - 0x164];
    char abort;
};
extern "C" char *func_001D9E30(PathObj *p, const u8 *s)
{
    p->abort = 0;
    char *d = p->buf;
    int c;
    while ((c = *s) != 0) {
        if ((char)c == '/') {
            *d++ = c;
            s++;
            while ((char)*s == '/')
                s++;
        } else {
            *d++ = *s++;
        }
        if (p->abort)
            return 0;
    }
    *d = 0;
    return p->result;
}
