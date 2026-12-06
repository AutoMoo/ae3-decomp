#include "common.h"

/* Weak (template static member, as in SoundSys::init): its loads may trap, so reorg annuls the slot. */
extern void *D_006B3EB0 __attribute__((weak));
extern s32 D_00697F10;
void *func_0041B800(s32 size);
void func_00361AD4(void *p);
void func_0035FE34(void *p);
void func_0035FD80(void *p);

void func_00363164(void)
{
    if (D_006B3EB0 == 0) {
        void *p = func_0041B800(0x34);
        func_00361AD4(p);
        D_006B3EB0 = p;
    }
    if (D_00697F10 == 0)
        func_0035FE34(D_006B3EB0);
    func_0035FD80(D_006B3EB0);
}
