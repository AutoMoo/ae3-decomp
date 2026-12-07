// topThread (libkernl, EE kernel thread helper): waits on the semaphore at D_00769B90, pops a {cmd, arg} entry
// from a 512-entry ring and dispatches it; unknown commands print the message at D_0072B308.
// Built with ee-gcc 2.9-ee-991111 -O2 -G0: fills jal delay slots and saves registers in 16-byte slots
// (2.96 gives 8-byte slots and jal;nop, 3.2 allocates from t7 down).
#include "common.h"

typedef struct {
    u8 cmd;
    u8 arg;
} TopEnt;

typedef struct {
    s32 n;
    s32 pad;
    TopEnt ent[512];
} TopQueue;

extern s32 D_00769B90;
s32 func_00435B20(s32 sema);
s32 func_00435A10(s32 a);
s32 func_00435990(s32 a);
s32 func_00435A50(s32 a);
extern char D_0072B308[];
s32 func_00438848(const char *fmt, ...);

void topThread(TopQueue *q)
{
    s32 idx;

    while (1) {
        func_00435B20(D_00769B90);
        idx = q->n & 0x1FF;
        q->n = idx + 1;
        switch (q->ent[idx].cmd) {
        case 0:
            func_00435A10(q->ent[idx].arg);
            break;
        case 1:
            func_00435990(q->ent[idx].arg);
            break;
        case 2:
            func_00435A50(q->ent[idx].arg);
            break;
        default:
            func_00438848(D_0072B308);
            break;
        }
    }
}
