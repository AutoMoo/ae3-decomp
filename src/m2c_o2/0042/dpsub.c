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
    unsigned int sign;
    int normal_exp;
    union {
        unsigned long long ll;
        unsigned long long ll2[2];
    } fraction;
} fp_number_type;

typedef union {
    double value;
    unsigned long long ll;
} FLO_union_type;

void __unpack_d(FLO_union_type *, fp_number_type *);
double __pack_d(fp_number_type *);
fp_number_type *_fpadd_parts(fp_number_type *, fp_number_type *, fp_number_type *);

double dpsub(double arg_a, double arg_b)
{
    fp_number_type a;
    fp_number_type b;
    fp_number_type tmp;
    fp_number_type *res;
    FLO_union_type au, bu;

    au.value = arg_a;
    bu.value = arg_b;

    __unpack_d(&au, &a);
    __unpack_d(&bu, &b);

    b.sign ^= 1;

    res = _fpadd_parts(&a, &b, &tmp);

    return __pack_d(res);
}
