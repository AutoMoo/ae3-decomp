#include "common.h"

s32 func_0028A31C(void);
s32 func_0042BF08(char *s, const char *fmt, s32 *out);
s32 func_0028A508(s32 h, char *name);
s32 func_0028A3D0(s32 h, char *name, char *data, s32 flag);
s32 func_0028A41C(s32 h);
s32 func_0015FE84(s32 a);
s32 func_0016EFA4(s32 a);
s32 func_0016EF40(s32 a, const char *s);
s32 func_0016F034(s32 a, const char *s);
extern s32 D_0063D56C;
extern char D_006CDD08[];
extern char D_006CDD18[];
extern char D_006CDD20[];

void func_001681D8(char *p) {
    s32 size;
    s32 h;
    s32 obj;
    char *name;

    h = func_0028A31C();
    while (*p != 0) {
        name = p;
        while (*(u8 *)p++)
            ;
        func_0042BF08(p, D_006CDD08, &size);
        while (*(u8 *)p++)
            ;
        while (*p == 0)
            p++;
        if (func_0028A508(h, name) < 0) {
            func_0028A3D0(h, name, p, 0);
        }
        p += size;
    }
    func_0028A41C(h);
    obj = func_0015FE84(D_0063D56C);
    func_0016EFA4(obj);
    func_0016EF40(obj, D_006CDD18);
    func_0016F034(obj, D_006CDD20);
}
