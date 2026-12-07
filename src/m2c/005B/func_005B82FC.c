#include "common.h"

/* Moves `value` one step toward one of two targets, without overshooting. The flag at +0xC picks the target and
   step pair (set: target1/step1, clear: target0/step0) and is cleared afterwards. */
typedef struct Approach {
    f32 target0;
    f32 target1;
    f32 value;
    u8 flag;
    u8 padD[3];
    f32 step1;
    f32 step0;
} Approach;

void func_005B82FC(Approach *a) {
    f32 *target = a->flag ? &a->target1 : &a->target0;
    f32 *step = a->flag ? &a->step1 : &a->step0;

    if (a->value < *target) {
        a->value += *step;
        if (*target < a->value) {
            a->value = *target;
        }
    } else if (*target < a->value) {
        a->value -= *step;
        if (a->value < *target) {
            a->value = *target;
        }
    }
    a->flag = 0;
}
