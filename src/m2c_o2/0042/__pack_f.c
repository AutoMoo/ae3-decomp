typedef enum { CLASS_SNAN, CLASS_QNAN, CLASS_ZERO, CLASS_NUMBER, CLASS_INFINITY } fp_class_type;

typedef struct {
    fp_class_type class;
    unsigned int sign;
    int normal_exp;
    union {
        unsigned int ll;
    } fraction;
} fp_number_type;

typedef union {
    float value;
    struct {
        unsigned int fraction : 23;
        unsigned int exp : 8;
        unsigned int sign : 1;
    } bits;
} FLO_union_type;

static inline int isnan(fp_number_type *x) {
    return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}

static inline int isinf(fp_number_type *x) {
    return x->class == CLASS_INFINITY;
}

static inline int iszero(fp_number_type *x) {
    return x->class == CLASS_ZERO;
}

float __pack_f(fp_number_type *src) {
    FLO_union_type dst;
    unsigned int fraction = src->fraction.ll;
    int sign = src->sign;
    int exp = 0;

    if (isnan(src)) {
        exp = 0xFF;
        fraction = 0x7FFFFF;
    } else if (isinf(src)) {
        exp = 0xFF;
        fraction = 0x7FFFFF;
    } else if (iszero(src)) {
        exp = 0;
        fraction = 0;
    } else if (fraction == 0) {
        exp = 0;
    } else {
        if (src->normal_exp < -126) {
            exp = 0;
            fraction = 0;
        } else {
            exp = src->normal_exp + 127;
            fraction >>= 7;
            if (exp > 0xFF) {
                exp = 0xFF;
                fraction = 0x7FFFFF;
            }
        }
    }
    dst.bits.fraction = fraction;
    dst.bits.exp = exp;
    dst.bits.sign = sign;
    return dst.value;
}
