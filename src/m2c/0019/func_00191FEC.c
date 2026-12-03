#include "common.h"

s32 func_00190A78(char *);
int strncmp(const char *, const char *, unsigned int);
extern char *D_006A6658[];

typedef struct {
    u8 pad0[0x28];
    char *unk28;
    u8 pad2C[0x734 - 0x2C];
    char *unk734;
} Obj;

s32 func_00191FEC(Obj *obj) {
    char *s = obj->unk734;
    s32 len;
    s32 i;

    if (*s == 0) {
        s = obj->unk734 = obj->unk28 + 0x1A0;
    }
    len = func_00190A78(obj->unk734);
    obj->unk734 += len;
    for (i = 0; i < 5; i++) {
        if (strncmp(s, D_006A6658[i], len) == 0) {
            switch (i) {
            case 0: return 0;
            case 1: return 1;
            case 2: return 2;
            case 3: return 3;
            }
        }
    }
    return -1;
}
