#include "common.h"

typedef struct {
    s32 class;
    u32 sign;
    s32 normal_exp;
    u64 fraction;
} fp_number_type;

typedef union {
    f64 value;
    u64 value_raw;
    struct {
        u64 fraction : 52 __attribute__((packed));
        u32 exp : 11 __attribute__((packed));
        u32 sign : 1 __attribute__((packed));
    } bits;
} FLO_union_type;

void __unpack_d(FLO_union_type *src, fp_number_type *dst) {
    u64 fraction;
    s32 exp;
    s32 sign;

    fraction = src->bits.fraction;
    exp = src->bits.exp;
    sign = src->bits.sign;

    dst->sign = sign;
    if (exp == 0) {
        dst->class = 2;
    } else if (exp == 0x7FF) {
        if (fraction == 0) {
            dst->class = 4;
        } else {
            if (fraction & 0x8000000000000ULL) {
                dst->class = 1;
            } else {
                dst->class = 0;
            }
            dst->fraction = fraction;
        }
    } else {
        dst->normal_exp = exp - 0x3FF;
        dst->class = 3;
        dst->fraction = (fraction << 8) | 0x1000000000000000ULL;
    }
}
