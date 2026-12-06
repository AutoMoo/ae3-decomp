#include "common.h"

typedef struct Key {
    u128 name;
    u128 hash;
} Key;

typedef struct Obj {
    void *vtbl;
    u8 pad4[0xC];
    Key key;
} Obj;

extern u8 D_006ADF90[];
void func_0035AB88(Key *k, const char *s);




void func_00255C1C(Obj *o, const char *s) {
    Key k;

    o->vtbl = D_006ADF90;
    func_0035AB88(&k, s);
    o->key = k;
}
