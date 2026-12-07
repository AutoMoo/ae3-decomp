#include "common.h"

typedef struct LocaleImpl {
    s32 refs;
} LocaleImpl;

typedef struct Locale {
    LocaleImpl *impl;
} Locale;

void func_00417D60(LocaleImpl *impl);
void func_0041A3B0(void *p);

static inline s32 exchange_and_add(s32 *mem, s32 val)
{
    s32 result = *mem;
    *mem += val;
    return result;
}

static inline void atomic_add(s32 *mem, s32 val)
{
    *mem += val;
}

Locale *func_00416C90(Locale *self, Locale *other)
{
    LocaleImpl *impl;
    atomic_add(&other->impl->refs, 1);
    impl = self->impl;
    if (exchange_and_add(&impl->refs, -1) == 1) {
        func_00417D60(impl);
        func_0041A3B0(impl);
    }
    self->impl = other->impl;
    return self;
}
