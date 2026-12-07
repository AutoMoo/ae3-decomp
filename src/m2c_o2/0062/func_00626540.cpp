/* std::ostream::sentry::sentry(std::ostream &os) (GCC 3.2 libstdc++, -O2):
 *   : _M_ok(os.good()), _M_os(os) { if (_M_ok && os.tie()) os.tie()->flush(); }
 * ios is the virtual base (offset at vptr[-3]); rdstate at +0xC4, tie at +0xB4; func_00626498 = flush.
 * _M_ok must be an unsigned char store: it aliases the vtable, so the vbase offset is re-read like retail. */
#include "common.h"
inline void *operator new(unsigned int, void *p) { return p; }

struct ostream;

struct ios {
    u8 pad0[0xB4];
    ostream *tie_;
    u8 padB8[0xC4 - 0xB8];
    s32 state;
    bool good() const { return state == 0; }
    ostream *tie() const { return tie_; }
};

struct ostream {
    s32 *vptr;
    ios &base() { return *(ios *)((u8 *)this + vptr[-3]); }
};

extern "C" ostream *func_00626498(ostream *os); /* flush */

struct sentry {
    u8 ok;
    ostream &os;
    sentry(ostream &o);
};

inline sentry::sentry(ostream &o) : ok(o.base().good()), os(o) {
    if (ok && o.base().tie()) {
        func_00626498(o.base().tie());
    }
}

extern "C" void func_00626540(sentry *self, ostream &o) {
    new (self) sentry(o);
}
