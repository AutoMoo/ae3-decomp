#include "common.h"

typedef struct {
    u32 Start;
    u32 LPStart;
    u32 ttype_base;
    const u8 *TType;
    const u8 *action_table;
    u8 ttype_encoding;
    u8 call_site_encoding;
} lsda_header_info;

typedef unsigned int _Unwind_Word __attribute__((__mode__(__word__)));

extern u32 func_0041ABA0(u8 encoding);
extern const u8 *func_0041AD48(u8 encoding, u32 base, const u8 *p, u32 *val);

u32 func_0041AF80(lsda_header_info *info, _Unwind_Word i)
{
    u32 ptr;

    i *= func_0041ABA0(info->ttype_encoding);
    func_0041AD48(info->ttype_encoding, info->ttype_base, info->TType - i, &ptr);
    return ptr;
}
