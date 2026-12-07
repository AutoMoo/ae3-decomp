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
    u32 sign;
    s32 normal_exp;
    union {
        u64 ll;
        u32 l[2];
    } fraction;
} fp_number_type;

typedef union {
    double value;
    u64 bits;
} FLO_union_type;

void __unpack_d(FLO_union_type *src, fp_number_type *dst);

static inline s32 fp_is_zero(fp_number_type *x)
{
    return x->class == CLASS_ZERO;
}

static inline s32 fp_is_nan(fp_number_type *x)
{
    return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}

static inline s32 fp_is_inf(fp_number_type *x)
{
    return x->class == CLASS_INFINITY;
}

s32 dptoli(double arg_a)
{
    fp_number_type a;
    FLO_union_type au;
    s32 tmp;

    au.value = arg_a;
    __unpack_d(&au, &a);
    if (fp_is_zero(&a))
        return 0;
    if (fp_is_nan(&a))
        return 0;
    if (fp_is_inf(&a))
        return a.sign ? (s32)0x80000000 : 0x7FFFFFFF;
    if (a.normal_exp < 0)
        return 0;
    if (a.normal_exp > 30)
        return a.sign ? (s32)0x80000000 : 0x7FFFFFFF;
    tmp = a.fraction.ll >> (60 - a.normal_exp);
    return a.sign ? -tmp : tmp;
}
