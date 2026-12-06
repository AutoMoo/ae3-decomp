#include "common.h"

/* Releases slot idx of a 128-entry table of 8-byte entries; returns 0x8000 when idx is out of range or empty. */
typedef struct {
    void *handle;
    s32 pad;
} Slot;

typedef struct {
    Slot *slots;
} Table;

extern s32 D_0063D578;
extern void func_0016396C(void *);
extern void func_001658EC(void *);

s32 func_00164CEC(Table **self, u16 idx)
{
    Slot *slot;
    void *h;

    if (idx >= 0x80) {
        return 0x8000;
    }
    slot = &(*self)->slots[idx];
    h = slot->handle;
    if (h == 0) {
        return 0x8000;
    }
    func_0016396C(h);
    func_001658EC(h);
    slot->handle = 0;
    D_0063D578--;
    return 0;
}
