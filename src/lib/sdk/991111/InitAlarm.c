#include "common.h"

/* libkernl: InitAlarm */

typedef struct {
    s32 num;
    void *func;
} SyscallEntry;

extern SyscallEntry D_006A2DE0[];
extern u8 D_006A2678[];
extern u8 D_006A2DB8[];

extern void func_004402D0(s32 num, void *func);
extern int func_004402E0(u32 dst, void *src, s32 size);
extern int func_00435D60(s32 n);
extern void *func_00440328(s32 num);

void InitAlarm(void)
{
    u32 i;

    if (*(volatile u32 *)0x10001810 & 0x100)
        return;

    func_004402D0(D_006A2DE0[0].num, D_006A2DE0[0].func);
    func_004402E0(0x80076000, D_006A2678, 0x740);
    func_004402E0(0x82000, D_006A2DB8, 0x28);
    func_00435D60(0);
    func_00435D60(2);
    func_004402D0(D_006A2DE0[1].num, D_006A2DE0[1].func);
    for (i = 2; i < 8; i++)
        func_004402D0(D_006A2DE0[i].num, func_00440328(D_006A2DE0[i].num));
}
