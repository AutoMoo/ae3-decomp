#include "common.h"

struct Key {
    u128 a;
    u128 b;
};

extern "C" s32 func_005B9CDC(void *t, Key k);

extern "C" void func_0036D7C8(void **pt, const Key *key)
{
    func_005B9CDC(*pt, *key);
}
