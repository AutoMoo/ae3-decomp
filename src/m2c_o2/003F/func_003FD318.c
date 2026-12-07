#include "common.h"

/* Sg2 track reader: reads a MIDI-style variable-length quantity. */
typedef struct {
    u8 pad[0x30];
    u8 *ptr;
} Sg2Trk;

s32 func_00403808(s32);
Sg2Trk *func_00403410(s32);

s64 func_003FD318(s32 arg0) {
    Sg2Trk *t;
    s64 v;
    s64 c;

    if (func_00403808(arg0) != 0) {
        t = func_00403410(arg0);
        v = 0;
        for (;;) {
            c = *t->ptr;
            t->ptr++;
            v = (v << 7) + (c & 0x7F);
            if (!(c & ~0x7F)) {
                return v;
            }
        }
    }
    return 0;
}
