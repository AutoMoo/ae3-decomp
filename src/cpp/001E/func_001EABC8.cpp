// func_001EABC8: calls func_004CD384 on every element of a std::vector of handles (vector at this+4).
// goto loop entered at its test (no loop notes); bb-reorder puts the exit right after the test.
#include "common.h"

extern "C" s32 func_004CD384(s32);

struct Vec001EABC8 {
    s32 unk0;
    s32 *_M_start;
    s32 *_M_finish;
    u32 size() const { return u32(_M_finish - _M_start); }
    s32 &operator[](u32 n) { return *(_M_start + n); }
};

extern "C" void func_001EABC8(Vec001EABC8 *p) {
    u32 i = 0;
    goto test;
body:
    func_004CD384((*p)[i++]);
test:
    if (i < p->size()) {
        goto body;
    }
}
