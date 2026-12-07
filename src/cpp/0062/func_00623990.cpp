/* streambuf-style sputc: if func_00623698 reports room in the put area, store the character at the put pointer
 * (0x24), advance it with func_00623638(this, 1) and return the character as an int; otherwise call the virtual
 * overflow (vtable slot 0x34) with it. The character is passed by const reference to char_traits-style inline
 * helpers, which is why retail keeps it in a stack slot. The character
 * arrives as an int and is narrowed into a local: a u8 parameter adds an andi on entry. */
#include "common.h"

struct C00623990;
struct V00623990 {
    u8 pad[0x34];
    s32 (*overflow)(C00623990 *, s32);
};
struct C00623990 {
    V00623990 *vt;
    u8 pad4[0x20];
    u8 *pptr;
};

extern "C" s32 func_00623698(C00623990 *self);
extern "C" s32 func_00623638(C00623990 *self, s32 n);

static inline void assign(u8 &d, const u8 &s) { d = s; }
static inline s32 to_int_type(const u8 &c) { return (s32)c; }

extern "C" s32 func_00623990(C00623990 *self, s32 ch)
{
    u8 c = ch;
    if (func_00623698(self)) {
        assign(*self->pptr, c);
        func_00623638(self, 1);
        return to_int_type(c);
    }
    return self->vt->overflow(self, to_int_type(c));
}
