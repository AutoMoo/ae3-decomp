#include "common.h"

typedef struct Block {
    u32 addr;
    s32 f4;
    s32 f8;
    s32 fC;
    u64 pad : 2;
    u64 flag : 1;
    u64 kind : 8;
    u64 rest : 53;
    struct Block *next;
} Block;

extern s32 DIntr(void);
extern s32 func_0043FBF0(void);
extern u8 *func_00427DC8(Block *b, u32 addr);
extern s32 func_00427400(u8 *p);
extern s32 func_00427380(u8 kind, Block *b);
extern s32 func_00426F30(u8 kind, s32 a, u8 *src, s32 *dst);

extern s32 D_00769784;
extern Block *D_00769788;
extern Block *D_0076978C;

u8 *func_004280D8(u32 addr, s32 *out) {
    Block *b;
    u8 *res = 0;
    Block **pp;
    s32 kind;

    D_00769784 = DIntr();
    /* the sorted list is in descending address order: only the first block at or below addr can hold it */
    for (b = D_0076978C; b != 0; b = b->next) {
        if (addr < b->addr)
            continue;
        res = func_00427DC8(b, addr);
        if (res != 0)
            goto found;
        break;
    }
    /* move pending blocks into the sorted list, searching each one */
    while ((b = D_00769788) != 0) {
        D_00769788 = b->next;
        res = func_00427DC8(b, addr);
        for (pp = &D_0076978C; *pp != 0; pp = &(*pp)->next) {
            if ((*pp)->addr < b->addr)
                break;
        }
        b->next = *pp;
        *pp = b;
        if (res != 0)
            break;
    }
found:
    if (D_00769784)
        func_0043FBF0();
    if (res != 0) {
        out[0] = b->f4;
        out[1] = b->f8;
        kind = b->kind;
        if (b->flag)
            kind = func_00427400(res - *(s32 *)(res + 4) + 4);
        func_00426F30(kind, func_00427380(kind, b), res + 8, out + 2);
    }
    return res;
}
