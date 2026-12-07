#include "common.h"

/* libgcc fp-bit.c (FLOAT_ONLY off, double): pack an unpacked number into an IEEE double. */
typedef enum {
    CLASS_SNAN,
    CLASS_QNAN,
    CLASS_ZERO,
    CLASS_NUMBER,
    CLASS_INFINITY
} fp_class_type;

typedef struct {
    fp_class_type class;
    u32 sign;
    s32 normal_exp;
    union {
        u64 ll;
    } fraction;
} fp_number_type;

typedef union {
    double value;
    struct {
        u64 fraction : 52;
        u32 exp : 11;
        u32 sign : 1;
    } bits;
} FLO_union_type;

static inline s32 isnan(fp_number_type *x)
{
    return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}

static inline s32 isinf(fp_number_type *x)
{
    return x->class == CLASS_INFINITY;
}

static inline s32 iszero(fp_number_type *x)
{
    return x->class == CLASS_ZERO;
}

double __pack_d(fp_number_type *src)
{
    FLO_union_type dst;
    u64 fraction = src->fraction.ll;
    s32 sign = src->sign;
    s32 exp = 0;

    if (isnan(src)) {
        exp = 0x7FF;
        fraction |= 0x8000000000000ULL;
    } else if (isinf(src)) {
        exp = 0x7FF;
        fraction = 0;
    } else if (iszero(src)) {
        exp = 0;
        fraction = 0;
    } else if (fraction == 0) {
        exp = 0;
    } else {
        if (src->normal_exp < -1022) {
            exp = 0;
            fraction = 0;
        } else if (src->normal_exp > 1023) {
            exp = 0x7FF;
            fraction = 0;
        } else {
            exp = src->normal_exp + 1023;
            fraction >>= 8;
        }
    }
    dst.bits.fraction = fraction;
    dst.bits.exp = exp;
    dst.bits.sign = sign;
    return dst.value;
}
