#include "common.h"

typedef struct {
    s32 class;
    u32 sign;
    s32 normal_exp;
    union {
        u64 ll;
    } fraction;
} fp_number_type;

typedef union {
    double value;
    u64 ll;
} FLO_union_type;

void __unpack_d(FLO_union_type *src, fp_number_type *dst);
float func_00428778(s32 class, u32 sign, s32 exp, u32 frac);

float dptofp(double arg_a) {
    fp_number_type in;
    FLO_union_type au;
    u32 sffrac;

    au.value = arg_a;
    __unpack_d(&au, &in);
    sffrac = in.fraction.ll >> 30;
    if ((in.fraction.ll & ((1 << 30) - 1)) != 0) {
        sffrac |= 1;
    }
    return func_00428778(in.class, in.sign, in.normal_exp, sffrac);
}
