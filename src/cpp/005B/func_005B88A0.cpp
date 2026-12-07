// std::__median<Obj *, Comp> (GCC 3.2 libstdc++), used by the introsort at func_005B84E0;
// Comp orders Obj pointers by the u32 key at offset 4 (same comparator as func_005B8AA0).
#include "common.h"

struct Obj {
    s32 pad;
    u32 key;
};
struct Comp {
    bool operator()(const Obj *a, const Obj *b) const { return a->key < b->key; }
};

extern "C" Obj *const &func_005B88A0(Obj *const &__a, Obj *const &__b, Obj *const &__c, Comp __comp) {
    if (__comp(__a, __b))
        if (__comp(__b, __c))
            return __b;
        else if (__comp(__a, __c))
            return __c;
        else
            return __a;
    else if (__comp(__a, __c))
        return __a;
    else if (__comp(__b, __c))
        return __c;
    else
        return __b;
}
