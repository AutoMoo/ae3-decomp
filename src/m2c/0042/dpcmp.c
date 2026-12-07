#include "common.h"

typedef struct {
    s32 class_;
    s32 sign;
    s32 normal_exp;
    s32 pad;
    u64 fraction;
    u64 pad2;
} fp_number_type;

typedef union {
    double value;
    u64 value_raw;
} FLO_union_type;

void __unpack_d(FLO_union_type *, fp_number_type *);
s32 __fpcmp_parts_d(fp_number_type *, fp_number_type *);

s32 dpcmp(double arg_a, double arg_b)
{
    fp_number_type a;
    fp_number_type b;
    FLO_union_type au, bu;

    au.value = arg_a;
    bu.value = arg_b;

    __unpack_d(&au, &a);
    __unpack_d(&bu, &b);

    return __fpcmp_parts_d(&a, &b);
}
