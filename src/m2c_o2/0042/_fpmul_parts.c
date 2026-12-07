typedef unsigned int USItype;
typedef long long DItype;
typedef unsigned long long UDItype;
typedef UDItype fractype;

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
        fractype ll;
    } fraction;
} fp_number_type;

extern fp_number_type D_00729E68;

#define NGARDS 8L
#define FRACBITS 52
#define IMPLICIT_1 ((fractype)1 << (FRACBITS + NGARDS))
#define IMPLICIT_2 ((fractype)1 << (FRACBITS + 1 + NGARDS))
#define FRACHIGH ((fractype)0x80000000 << 32)

static inline int isnan(fp_number_type *x) { return x->class == CLASS_SNAN || x->class == CLASS_QNAN; }
static inline int isinf(fp_number_type *x) { return x->class == CLASS_INFINITY; }
static inline int iszero(fp_number_type *x) { return x->class == CLASS_ZERO; }

static inline fp_number_type *nan(void)
{
    return &D_00729E68;
}

fp_number_type *_fpmul_parts(fp_number_type *a, fp_number_type *b, fp_number_type *tmp)
{
    fractype low = 0;
    fractype high = 0;

    if (isnan(a)) {
        a->sign = a->sign != b->sign;
        return a;
    }
    if (isnan(b)) {
        b->sign = a->sign != b->sign;
        return b;
    }
    if (isinf(a)) {
        if (iszero(b))
            return nan();
        a->sign = a->sign != b->sign;
        return a;
    }
    if (isinf(b)) {
        if (iszero(a)) {
            return nan();
        }
        b->sign = a->sign != b->sign;
        return b;
    }
    if (iszero(a)) {
        a->sign = a->sign != b->sign;
        return a;
    }
    if (iszero(b)) {
        b->sign = a->sign != b->sign;
        return b;
    }

    {
        USItype nl = a->fraction.ll;
        USItype nh = a->fraction.ll >> 32;
        USItype ml = b->fraction.ll;
        USItype mh = b->fraction.ll >> 32;
        UDItype pp_ll = (UDItype)ml * nl;
        UDItype pp_hl = (UDItype)mh * nl;
        UDItype pp_lh = (UDItype)ml * nh;
        UDItype pp_hh = (UDItype)mh * nh;
        UDItype res2 = 0;
        UDItype res0 = 0;
        UDItype ps_hh__ = pp_hl + pp_lh;
        if (ps_hh__ < pp_hl)
            res2 += (UDItype)1 << 32;
        pp_hl = (UDItype)(USItype)ps_hh__ << 32;
        res0 = pp_ll + pp_hl;
        if (res0 < pp_ll)
            res2++;
        res2 += (ps_hh__ >> 32) + pp_hh;
        high = res2;
        low = res0;
    }

    tmp->normal_exp = a->normal_exp + b->normal_exp;
    tmp->sign = a->sign != b->sign;
    tmp->normal_exp += 4;
    while (high >= IMPLICIT_2) {
        tmp->normal_exp++;
        if (high & 1) {
            low >>= 1;
            low |= FRACHIGH;
        }
        high >>= 1;
    }
    while (high < IMPLICIT_1) {
        tmp->normal_exp--;

        high <<= 1;
        if (low & FRACHIGH)
            high |= 1;
        low <<= 1;
    }
    tmp->fraction.ll = high;
    tmp->class = CLASS_NUMBER;
    return tmp;
}
