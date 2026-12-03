#include "common.h"

s32 func_0019DC3C(char *);
int strncmp(const char *, const char *, unsigned int);
extern char *D_006A6658[];

typedef struct {
    u8 pad0[0x1C];
    char *unk1C;
    u8 pad20[0x6DC - 0x20];
    char *unk6DC;
} Obj;

s32 func_0019F5AC(Obj *obj) {
    char *s = obj->unk6DC;
    s32 len;
    s32 i;

    if (*s == 0) {
        s = obj->unk6DC = obj->unk1C + 0x1A0;
    }
    len = func_0019DC3C(obj->unk6DC);
    obj->unk6DC += len;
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
