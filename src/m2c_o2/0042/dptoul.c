#include "common.h"

typedef enum {
    CLASS_SNAN,
    CLASS_QNAN,
    CLASS_ZERO,
    CLASS_NUMBER,
    CLASS_INFINITY
} fp_class_type;

typedef struct {
    fp_class_type class;
    s32 sign;
    s32 normal_exp;
    s32 pad;
    u64 fraction;
} fp_number_type;

void __unpack_d(void *src, fp_number_type *dst);

static inline int isnan_fp(fp_number_type *x)
{
    return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}

static inline int isinf_fp(fp_number_type *x)
{
    return x->class == CLASS_INFINITY;
}

static inline int iszero_fp(fp_number_type *x)
{
    return x->class == CLASS_ZERO;
}

u32 dptoul(f64 arg_a)
{
    fp_number_type a;
    f64 au;

    au = arg_a;
    __unpack_d(&au, &a);
    if (iszero_fp(&a)) {
        return 0;
    }
    if (isnan_fp(&a)) {
        return 0;
    }
    if (a.sign) {
        return 0;
    }
    if (isinf_fp(&a)) {
        return 0xFFFFFFFF;
    }
    if (a.normal_exp < 0) {
        return 0;
    }
    if (a.normal_exp > 31) {
        return 0xFFFFFFFF;
    }
    if (a.normal_exp > 60) {
        return a.fraction << (a.normal_exp - 60);
    }
    return a.fraction >> (60 - a.normal_exp);
}
