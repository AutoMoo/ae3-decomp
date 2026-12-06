#include "common.h"

extern s32 D_006E3120, D_006E3130, D_006E3148, D_006E3160, D_006E3178, D_006E3190;
extern s32 D_006ADF78, D_006ADF60, D_006ADF48, D_006ADF30, D_006ADF00, D_006ADF18;
void **func_0041B800(s32);
void func_00255BD8(void *, void *);
void func_00255DA4(void *);

void func_0021A93C(void) {
    void **p;

    p = func_0041B800(0x30);
    func_00255BD8(p, &D_006E3120);
    *p = &D_006ADF78;
    func_00255DA4(p);
    p = func_0041B800(0x30);
    func_00255BD8(p, &D_006E3130);
    *p = &D_006ADF60;
    func_00255DA4(p);
    p = func_0041B800(0x30);
    func_00255BD8(p, &D_006E3148);
    *p = &D_006ADF48;
    func_00255DA4(p);
    p = func_0041B800(0x30);
    func_00255BD8(p, &D_006E3160);
    *p = &D_006ADF30;
    func_00255DA4(p);
    p = func_0041B800(0x30);
    func_00255BD8(p, &D_006E3178);
    *p = &D_006ADF00;
    func_00255DA4(p);
    p = func_0041B800(0x30);
    func_00255BD8(p, &D_006E3190);
    *p = &D_006ADF18;
    func_00255DA4(p);
}
