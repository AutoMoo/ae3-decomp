typedef struct {
    int class;
    unsigned int sign;
    int normal_exp;
    union {
        unsigned long long ll;
        unsigned int l[2];
    } fraction;
} fp_number_type;

typedef union {
    double value;
    unsigned long long value_raw;
} FLO_union_type;

extern void __unpack_d(FLO_union_type *, fp_number_type *);
extern fp_number_type *_fpdiv_parts(fp_number_type *, fp_number_type *);
extern double __pack_d(fp_number_type *);

double dpdiv(double arg_a, double arg_b)
{
    fp_number_type a;
    fp_number_type b;
    fp_number_type *res;
    FLO_union_type au, bu;

    au.value = arg_a;
    bu.value = arg_b;

    __unpack_d(&au, &a);
    __unpack_d(&bu, &b);

    res = _fpdiv_parts(&a, &b);

    return __pack_d(res);
}
