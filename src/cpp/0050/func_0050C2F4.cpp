#include "common.h"

struct B_0024D358 { virtual void key(); virtual ~B_0024D358(); };
struct C_006AF368 : B_0024D358 { virtual void key(); ~C_006AF368() {} };

extern "C" {
s32 func_0050C42C(void *p);
void *func_00252E1C(void);
s32 func_00252BA8(void *mgr, void *p);
s32 func_0024D3F8(void *p);
s32 func_0036EDE8(void *p);
}

struct Obj50C2F4 {
    s32 state;
    void *buf;
    C_006AF368 m8;
    u8 pad[0x50 - 0x8 - sizeof(C_006AF368)];
    u8 f50[1];
};

extern "C" void func_0050C2F4(Obj50C2F4 *p)
{
    if (p->state == 3) {
        func_0050C42C(p);
    }
    if (p->state == 2) {
        func_00252BA8(func_00252E1C(), p->f50);
        func_0024D3F8(&p->m8);
        p->state = 0;
    }
    func_0036EDE8(p->buf);
    p->m8.C_006AF368::~C_006AF368();
}
