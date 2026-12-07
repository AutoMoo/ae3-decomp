typedef struct {
    unsigned int fraction : 23;
    unsigned int exp : 8;
    unsigned int sign : 1;
} FloatBits;

typedef union {
    float value;
    FloatBits bits;
} FLO_union_type;

typedef struct {
    int class;
    unsigned int sign;
    int normal_exp;
    union {
        unsigned int ll;
    } fraction;
} fp_number_type;

void __unpack_f(FLO_union_type *src, fp_number_type *dst)
{
    unsigned int fraction = src->bits.fraction;
    int exp = src->bits.exp;
    int sign = src->bits.sign;

    dst->sign = sign;
    if (exp == 0) {
        dst->class = 2;
    } else {
        dst->normal_exp = exp - 127;
        dst->class = 3;
        dst->fraction.ll = (fraction << 7) | 0x40000000;
    }
}
