// Updates the VibState {bool mode; f32 level;} slot at D_00649728 + 0x40 + idx * 8 (see func_0051785C):
// mode |= arg, level = max(level, arg).
// The one-pass for (;;) { ...; break; } keeps its LOOP_BEG note up to sched2, where the note makes max.s a
// scheduling barrier: that is what puts lbu before lwc1, max.s before sltu and swc1 before sb, as in retail.
#include "common.h"

struct VibState {
    bool mode;
    f32 level;
};

struct CtlSlot {
    u8 pad[0x40];
    VibState vib;
};

extern "C" {
extern u8 *D_00649728;
}

extern "C" void func_0026ED5C(s32 idx, bool mode, f32 level)
{
    CtlSlot *c = (CtlSlot *)(D_00649728 + idx * 8);
    u32 m = c->vib.mode | mode;
    f32 l = c->vib.level;
    for (;;) {
        c->vib.level = l >? level;
        c->vib.mode = m != 0;
        break;
    }
}
