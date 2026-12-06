#include "common.h"

typedef struct {
    void *data;
    u8 flag;
    u8 pad[7];
    s32 count;
} Obj;

void *func_0038AA78(Obj *o, s32 mode) {
    s32 ok = o->flag;
    s32 x;
    if (mode == 4 && o->count > 60) {
        x = ((u8)o->count & 1) == 0;
    } else {
        if (o->count <= 20) goto end;
        if (mode == 1) x = (o->count & 15) == 0;
        else if (mode == 2) x = (o->count & 7) == 0;
        else if (mode == 0) goto end;
        else x = (o->count & 3) == 0;
    }
    ok = (ok | x) != 0;
end:
    return ok ? o->data : 0;
}
