#include "common.h"

s32 func_001AE848(char *);
int strncmp(const char *, const char *, unsigned int);
extern char *D_006A6658[];

typedef struct {
    u8 pad0[0x20];
    char *unk20;
    u8 pad24[0x6E4 - 0x24];
    char *unk6E4;
} Obj;

s32 func_001AFEF8(Obj *obj) {
    char *s = obj->unk6E4;
    s32 len;
    s32 i;

    if (*s == 0) {
        s = obj->unk6E4 = obj->unk20 + 0x1A0;
    }
    len = func_001AE848(obj->unk6E4);
    obj->unk6E4 += len;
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
