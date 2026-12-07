#include "common.h"

typedef struct {
    s32 on;
    s32 kind;
    s32 group;
    s32 index;
} Pad2Button;

s32 scePad2SetButtonOrder(u8 *order, Pad2Button *p) {
    s32 i;
    s32 bit = 0;
    s32 group = 0;
    s32 index = 0;

    for (i = 0; i < 40; i++) {
        if ((*order >> bit) & 1) {
            p->on = 1;
            p->group = group;
            p->index = index;
            if ((u32)(i - 16) < 16 || (u32)(i - 35) < 4) {
                p->kind = 8;
                group++;
            } else {
                index++;
                p->kind = 1;
                if ((index & 7) == 0) {
                    group++;
                    index = 0;
                }
            }
        } else {
            p->on = 0;
            p->group = 0;
            p->index = 0;
        }
        bit++;
        if ((bit & 7) == 0) {
            order++;
            bit = 0;
        }
        p++;
    }
    return 1;
}
