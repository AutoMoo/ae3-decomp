// func_004CE3E0: constructor of an object holding four arrays of 0x20-byte entries (entry constructor
// func_001ED114); resets entry 9, calls func_004CE4E8 and sets entries 10-12 (code, two floats each).
// The member-array constructor loops count down to -1 like GCC 3.2's array-new expansion; 2.0f is the rodata
// literal D_006DC300. Each entry's fields are written e, d, c to get retail's store schedule.
#include "common.h"

struct Entry;
extern "C" {
s32 func_001ED114(Entry *e);
}

struct Entry {
    s64 a;
    u8 b;
    u8 pad[7];
    s64 c;
    f32 d;
    f32 e;
    Entry() { func_001ED114(this); }
};

struct B_004CE3E0;
extern "C" s32 func_004CE4E8(B_004CE3E0 *p);

struct B_004CE3E0 {
    Entry f0[9];
    Entry f120[1];
    Entry f140[2];
    Entry f180[1];
    B_004CE3E0();
};

B_004CE3E0::B_004CE3E0()
{
    f32 z = 0.0f;

    f120[0].e = z;
    f120[0].d = z;
    f120[0].c = 0x48;
    func_004CE4E8(this);
    f140[0].e = 2.0f;
    f140[0].d = 2.0f;
    f140[0].c = 0x42;
    f140[1].e = z;
    f140[1].d = z;
    f140[1].c = 0x48;
    f180[0].e = z;
    f180[0].d = z;
    f180[0].c = 0x42;
}
