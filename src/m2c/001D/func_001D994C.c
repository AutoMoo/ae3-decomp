#include "common.h"

extern s32 D_00635474;
extern char *D_00635268;
extern s32 D_0063F6F4;
extern s32 sceSifInitRpc(s32);
extern s32 func_001D9678(char *, s32, s32);
extern s32 func_001D9A4C(void);

s32 func_001D994C(char *arg) {
    char buf[1024];
    char *p;
    char *s;
    u8 c;
    s32 ret;

    if (D_00635474 != 2) {
        return 1;
    }
    buf[1023] = 0;
    s = D_00635268;
    p = buf;
    while (*s != 0 && *s != ',') {
        *p++ = *s++;
        if (buf[1023]) {
            return 0;
        }
    }
    if (*s == 0) {
        return 0;
    }
    *p++ = ',';
    if (buf[1023]) {
        return 0;
    }
    s = arg;
    if (*s != '/') {
        *p++ = '/';
    }
    while ((c = *s) != 0) {
        *p++ = c;
        s++;
        ret = 0;
        if (buf[1023]) {
            goto out;
        }
    }
    *p = 0;
    sceSifInitRpc(0);
    D_0063F6F4 = 0x13;
    func_001D9678(buf, 0x400, 0);
    func_001D9A4C();
    ret = 1;
out:
    return ret;
}
