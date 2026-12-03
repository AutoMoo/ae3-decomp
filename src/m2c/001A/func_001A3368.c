#include "common.h"

s32 func_001A21B8(char *);
int strncmp(const char *, const char *, unsigned int);
extern char *D_006A6658[];

typedef struct {
    u8 pad0[0xC];
    char *unkC;
    u8 pad10[0x6B4 - 0x10];
    char *unk6B4;
} Obj;

s32 func_001A3368(Obj *obj) {
    char *s = obj->unk6B4;
    s32 len;
    s32 i;

    if (*s == 0) {
        s = obj->unk6B4 = obj->unkC + 0x1A0;
    }
    len = func_001A21B8(obj->unk6B4);
    obj->unk6B4 += len;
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
