typedef unsigned int u32;
typedef unsigned int _Unwind_Ptr;
typedef unsigned int size_t;

typedef struct dwarf_fde {
    u32 length;
    int CIE_delta;
    unsigned char pc_begin[1];
} fde;

struct dwarf_cie;

struct fde_vector {
    void *orig_data;
    size_t count;
    const fde *array[1];
};

struct object {
    void *pc_begin;
    void *tbase;
    void *dbase;
    union {
        const fde *single;
        fde **array;
        struct fde_vector *sort;
    } u;
    union {
        struct {
            unsigned long sorted : 1;
            unsigned long from_array : 1;
            unsigned long mixed_encoding : 1;
            unsigned long encoding : 8;
            unsigned long count : 21;
        } b;
        unsigned long i;
    } s;
};

void func_00428288(struct object *ob);
const unsigned char *func_00426F30(unsigned char encoding, _Unwind_Ptr base, const unsigned char *p, _Unwind_Ptr *val);
_Unwind_Ptr func_00427380(unsigned char encoding, struct object *ob);
int func_00427400(const struct dwarf_cie *cie);
const fde *func_00427C20(struct object *ob, const fde *this_fde, void *pc);

static inline const struct dwarf_cie *get_cie(const fde *f)
{
    return (const void *)&f->CIE_delta - f->CIE_delta;
}

static inline int get_fde_encoding(const fde *f)
{
    return func_00427400(get_cie(f));
}

static inline const fde *binary_search_unencoded_fdes(struct object *ob, void *pc)
{
    struct fde_vector *vec = ob->u.sort;
    size_t lo, hi;

    for (lo = 0, hi = vec->count; lo < hi;) {
        size_t i = (lo + hi) / 2;
        const fde *f = vec->array[i];
        void *pc_begin;
        _Unwind_Ptr pc_range;

        pc_begin = ((void **)f->pc_begin)[0];
        pc_range = ((_Unwind_Ptr *)f->pc_begin)[1];

        if (pc < pc_begin)
            hi = i;
        else if (pc >= pc_begin + pc_range)
            lo = i + 1;
        else
            return f;
    }
    return 0;
}

static inline const fde *binary_search_single_encoding_fdes(struct object *ob, void *pc)
{
    struct fde_vector *vec = ob->u.sort;
    int encoding = ob->s.b.encoding;
    _Unwind_Ptr base = func_00427380(encoding, ob);
    size_t lo, hi;

    for (lo = 0, hi = vec->count; lo < hi;) {
        size_t i = (lo + hi) / 2;
        const fde *f = vec->array[i];
        _Unwind_Ptr pc_begin, pc_range;
        const unsigned char *p;

        p = func_00426F30(encoding, base, f->pc_begin, &pc_begin);
        func_00426F30(encoding & 0x0F, 0, p, &pc_range);

        if ((_Unwind_Ptr)pc < pc_begin)
            hi = i;
        else if ((_Unwind_Ptr)pc >= pc_begin + pc_range)
            lo = i + 1;
        else
            return f;
    }
    return 0;
}

static inline const fde *binary_search_mixed_encoding_fdes(struct object *ob, void *pc)
{
    struct fde_vector *vec = ob->u.sort;
    size_t lo, hi;

    for (lo = 0, hi = vec->count; lo < hi;) {
        size_t i = (lo + hi) / 2;
        const fde *f = vec->array[i];
        _Unwind_Ptr pc_begin, pc_range;
        const unsigned char *p;
        int encoding;

        encoding = get_fde_encoding(f);
        p = func_00426F30(encoding, func_00427380(encoding, ob), f->pc_begin, &pc_begin);
        func_00426F30(encoding & 0x0F, 0, p, &pc_range);

        if ((_Unwind_Ptr)pc < pc_begin)
            hi = i;
        else if ((_Unwind_Ptr)pc >= pc_begin + pc_range)
            lo = i + 1;
        else
            return f;
    }
    return 0;
}

const fde *func_00427DC8(struct object *ob, void *pc)
{
    if (!ob->s.b.sorted) {
        func_00428288(ob);
        if (pc < ob->pc_begin)
            return 0;
    }

    if (ob->s.b.sorted) {
        if (ob->s.b.mixed_encoding)
            return binary_search_mixed_encoding_fdes(ob, pc);
        else if (ob->s.b.encoding == 0)
            return binary_search_unencoded_fdes(ob, pc);
        else
            return binary_search_single_encoding_fdes(ob, pc);
    } else {
        if (ob->s.b.from_array) {
            fde **p;
            for (p = ob->u.array; *p; p++) {
                const fde *f = func_00427C20(ob, *p, pc);
                if (f)
                    return f;
            }
            return 0;
        } else
            return func_00427C20(ob, ob->u.single, pc);
    }
}
