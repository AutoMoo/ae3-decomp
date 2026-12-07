#include "unw.h"

u32 func_00427918(UnwObj *ob, UnwFde *f)
{
    void *last_cie = 0;
    u32 count = 0;
    s32 enc = 0;
    u32 base = 0;

    for (; f->length != 0; f = unw_next_fde(f)) {
        void *cie;
        u32 mask, pc;

        if (f->cie_delta == 0)
            continue;

        cie = unw_get_cie(f);
        if (cie != last_cie) {
            last_cie = cie;
            enc = func_00427400(cie);
            base = func_00427380(enc, ob);
            if (ob->s.b.encoding == 0xFF)
                ob->s.b.encoding = (u8)enc;
            else if (ob->s.b.encoding != enc)
                ob->s.b.mixed_encoding = 1;
        }

        func_00426F30(enc, base, f->pc_begin, &pc);

        mask = func_00426E38(enc);
        if (mask < 4)
            mask = (1L << (mask << 3)) - 1;
        else
            mask = -1;

        if ((pc & mask) == 0)
            continue;

        count++;
        if ((void *)pc < ob->pc_begin)
            ob->pc_begin = (void *)pc;
    }
    return count;
}
