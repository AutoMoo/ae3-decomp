#include "common.h"

extern s32 D_006A7DB0;
extern s32 D_006A7BA8;
extern s32 D_006A2E98;
void func_0018A634(void *);
void func_0019DD64(void *);
void *func_004A7418(void);
void func_004A91C4(void *, void *);
void func_004A91BC(void *);
void func_0041A3B0(void *);

void func_004B4010(void **p) {
    p[0] = &D_006A7DB0;
    func_0018A634(p);
    func_0019DD64((u8 *)p + 0xB0);
    p[0] = &D_006A7BA8;
    func_004A91C4(func_004A7418(), p);
    func_004A91BC((u8 *)p + 0x58);
    p[0] = &D_006A2E98;
    func_0041A3B0(p);
}
