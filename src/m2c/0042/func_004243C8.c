#include "common.h"

typedef struct {
    s32 class_;
    u32 sign;
    s32 normal_exp;
    u64 fraction;
} fp_number_type;

extern double __pack_d(fp_number_type *);

double func_004243C8(s32 class_, u32 sign, s32 exp, u64 frac) {
    fp_number_type in;

    in.class_ = class_;
    in.sign = sign;
    in.normal_exp = exp;
    in.fraction = frac;
    return __pack_d(&in);
}
