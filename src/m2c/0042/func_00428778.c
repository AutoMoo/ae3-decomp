#include "common.h"

typedef struct {
    s32 class_;
    u32 sign;
    s32 normal_exp;
    u32 fraction;
} fp_number_type;

extern float __pack_f(fp_number_type *);

float func_00428778(s32 class_, u32 sign, s32 exp, u32 frac) {
    fp_number_type in;

    in.class_ = class_;
    in.sign = sign;
    in.normal_exp = exp;
    in.fraction = frac;
    return __pack_f(&in);
}
