#include "common.h"

/* Path buffer: copies a path into wp, collapsing runs of '/' into one; err can abort the copy. */
typedef struct PathBuf {
    char *buf;      /* 0x000 */
    char *wp;       /* 0x004 */
    char data[0x13F];
    s8 err;         /* 0x147 */
} PathBuf;

typedef struct PathObj {
    u8 pad0[0xC];
    s32 alt;        /* 0x00C */
    u8 pad10[0x4];
    PathBuf a;      /* 0x014 */
    PathBuf b;      /* 0x15C */
    PathBuf c;      /* 0x2A4 */
} PathObj;

char *func_001D9EBC(PathObj *obj, const char *path) {
    {
        const char *src = path;
        char *dst;

        obj->a.err = 0;
        dst = obj->a.wp;
        while (*src != 0) {
            if (*src == '/') {
                *dst++ = *src++;
                while (*src == '/') src++;
            } else {
                *dst++ = *src++;
            }
            if (obj->a.err) return 0;
        }
        *dst = 0;
    }
    if (obj->alt != 0) {
        const char *src = path;
        char *dst;
        u8 c;

        obj->c.err = 0;
        dst = obj->c.wp;
        while ((c = *src) != 0) {
            if ((char)c == '/') {
                *dst++ = c;
                src++;
                while (*src == '/') src++;
            } else {
                *dst++ = *src++;
            }
            if (obj->c.err) return 0;
        }
        *dst = 0;
        return obj->c.buf;
    }
    return obj->a.buf;
}
