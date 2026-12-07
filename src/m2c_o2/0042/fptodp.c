typedef unsigned int USItype;
typedef unsigned long long UDItype;
typedef int SItype;

typedef enum { CLASS_SNAN, CLASS_QNAN, CLASS_ZERO, CLASS_NUMBER, CLASS_INFINITY } fp_class_type;

typedef struct
{
    fp_class_type class;
    unsigned int sign;
    int normal_exp;
    union
    {
        USItype ll;
    } fraction;
} fp_number_type;

typedef union
{
    float value;
    USItype value_raw;
} FLO_union_type;

extern void __unpack_f(FLO_union_type *, fp_number_type *);
extern double func_004243C8(fp_class_type, unsigned int, int, UDItype);

double fptodp(float arg_a)
{
    fp_number_type in;
    FLO_union_type au;

    au.value = arg_a;
    __unpack_f(&au, &in);
    return func_004243C8(in.class, in.sign, in.normal_exp, ((UDItype)in.fraction.ll) << 30);
}
