#include "common.h"

typedef unsigned int _Unwind_Ptr;

struct dwarf_cie;

typedef struct dwarf_fde {
    u32 length;
    s32 CIE_delta;
    u8 pc_begin[1];
} fde;

struct object {
    void *pc_begin;
    void *tbase;
    void *dbase;
    void *u;
    union {
        struct {
            unsigned long sorted : 1;
            unsigned long from_array : 1;
            unsigned long mixed_encoding : 1;
            unsigned long encoding : 8;
            unsigned long count : 21;
        } b;
        u64 i;
    } s;
};

_Unwind_Ptr func_00427380(unsigned char encoding, struct object *ob);
int func_00427400(struct dwarf_cie *cie);
const u8 *func_00426F30(unsigned char encoding, _Unwind_Ptr base, const u8 *p, _Unwind_Ptr *val);
u32 func_00426E38(unsigned char encoding);

fde *func_00427C20(struct object *ob, fde *this_fde, void *pc)
{
    struct dwarf_cie *last_cie = 0;
    int encoding = ob->s.b.encoding;
    _Unwind_Ptr base = func_00427380(ob->s.b.encoding, ob);

    for (; this_fde->length != 0; this_fde = (fde *)((char *)this_fde + this_fde->length + sizeof(this_fde->length))) {
        struct dwarf_cie *this_cie;
        _Unwind_Ptr pc_begin, pc_range;

        if (this_fde->CIE_delta == 0)
            continue;

        if (ob->s.b.mixed_encoding) {
            this_cie = (struct dwarf_cie *)((char *)&this_fde->CIE_delta - this_fde->CIE_delta);
            if (this_cie != last_cie) {
                last_cie = this_cie;
                encoding = func_00427400(this_cie);
                base = func_00427380(encoding, ob);
            }
        }

        if (encoding == 0) {
            pc_begin = ((_Unwind_Ptr *)this_fde->pc_begin)[0];
            pc_range = ((_Unwind_Ptr *)this_fde->pc_begin)[1];
            if (pc_begin == 0)
                continue;
        } else {
            _Unwind_Ptr mask;
            const u8 *p;

            p = func_00426F30(encoding, base, this_fde->pc_begin, &pc_begin);
            func_00426F30(encoding & 0x0F, 0, p, &pc_range);

            mask = func_00426E38(encoding);
            if (mask < sizeof(void *))
                mask = (1L << (mask << 3)) - 1;
            else
                mask = -1;

            if ((pc_begin & mask) == 0)
                continue;
        }

        if ((_Unwind_Ptr)pc - pc_begin < pc_range)
            return this_fde;
    }

    return 0;
}
