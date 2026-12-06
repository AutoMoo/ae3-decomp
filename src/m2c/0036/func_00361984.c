#include "common.h"

typedef struct Rep { s32 len; s32 cap; s32 ref; } Rep;
extern Rep D_00772900;
extern s32 D_00697F10;
extern char D_007141D8[];
extern char D_007141F8[];
s32 func_00626C70(void *);
s32 func_00626C68(void *);
s32 func_00626D48(void *, void *);
s32 func_00627128(void *, const char *, void *);
s32 func_00627718(void *, void *);
s32 func_0036D498(void *);
s32 func_005B6A38(void *);
s32 func_005B6578(void *, s32);




void func_00361984(char **self) {
    u8 a[0x10];
    u8 pad[0x10];
    char *tmp[4];
    u8 b[0x10];
    Rep *r = &D_00772900;
    char *e = (char *)r + 0xC;
    char **s1 = self + 1;
    void *d = self + 3;

    self[0] = e;
    r->ref++;
    func_00626C70(a);
    *s1 = e;
    r->ref++;
    func_00626C70(a);
    func_0036D498(self + 2);
    self[3] = 0;
    self[4] = 0;
    func_005B6A38(self + 5);
    func_005B6A38(self + 9);
    func_005B6578(d, 0);
    D_00697F10 = 0;
    func_00627128(tmp, D_007141D8, a);
    func_00627718(self, tmp);
    func_00626D48(tmp[0] - 0xC, b);
    func_00626C70(b);
    func_00626C68(tmp);
    func_00627128(tmp, D_007141F8, b);
    func_00627718(s1, tmp);
    func_00626D48(tmp[0] - 0xC, a);
    func_00626C70(a);
    func_00626C68(tmp);
}
