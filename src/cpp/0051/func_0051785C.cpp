#include "common.h"

typedef struct PadData {
    u16 buttons;
    u8 analog[4];
} PadData;

typedef struct VibState {
    bool mode;
    f32 level;
} VibState;

typedef struct Pad {
    u8 pad0[4];
    s32 port;
    u32 trig;
    PadData data;
    u8 pad12[2];
    VibState vib;
} Pad;

extern "C" {
s32 scePad2GetState(s32);
s32 scePad2Read(s32, void *);
s32 func_005179B0(Pad *, void *);
s32 sceVibSetActParam(s32, s32, u8 *, s32, u8 *);
void func_0051785C(Pad *p, VibState *v, PadData *src);
}

static inline bool vibChanged(Pad *p, VibState *v)
{
    return p->vib.mode != v->mode || p->vib.level != v->level;
}

void func_0051785C(Pad *p, VibState *v, PadData *src)
{
    u8 buf[0x20];
    u8 data[2];
    u8 prof;
    u16 old = p->data.buttons;

    if (src != NULL) {
        p->data = *src;
    } else if (scePad2GetState(p->port) != 1 || scePad2Read(p->port, buf) <= 0) {
        p->data.buttons = 0;
        p->data.analog[0] = 0x80;
        p->data.analog[1] = 0x80;
        p->data.analog[2] = 0x80;
        p->data.analog[3] = 0x80;
    } else {
        func_005179B0(p, buf);
        if (vibChanged(p, v)) {
            s32 i;
            s32 m;
            p->vib = *v;
            prof = 3;
            i = (s32)(p->vib.level * 255.0f);
            data[1] = i >> 7;
            m = (i << 1) & 0xFF;
            if (p->vib.mode) {
                m |= 1;
            }
            data[0] = m;
            sceVibSetActParam(p->port, 1, &prof, 2, data);
        }
    }
    p->trig = p->data.buttons & ~old;
}
