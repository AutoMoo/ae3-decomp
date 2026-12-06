#include "common.h"

typedef struct {
    s128 a;
    s128 b;
} Key;

typedef struct {
    Key *start;
    Key *finish;
} KeyVec;

extern KeyVec D_00698110;
extern u8 D_007149D0[];
extern u8 D_00714A70[];
extern Key *func_005B749C(Key *first, Key *last, Key *val, s32 tag);
extern s32 func_001E11E8(void *);
extern s32 func_003704E8(s32);
extern s32 func_001E0D74(s32, void *, Key *);

s32 func_00365F78(Key *arg)
{
    Key key = *arg;
    s32 found;

    if (D_00698110.start == D_00698110.finish)
        return 0;
    found = func_005B749C(D_00698110.start, D_00698110.finish, &key, 0) != D_00698110.finish;
    if (found)
        func_001E0D74(func_003704E8(func_001E11E8(D_007149D0)), D_00714A70, &key);
    return found;
}
