#include "common.h"

/* std::ostream::sentry::~sentry() (GCC 3.2 libstdc++):
 *   if ((_M_os.flags() & ios_base::unitbuf) && !uncaught_exception())
 *     if (_M_os.rdbuf() && _M_os.rdbuf()->pubsync() == -1)
 *       _M_os.setstate(ios_base::badbit);
 * func_0041A668 = std::uncaught_exception, func_00625C70 = basic_ios::clear.
 * -O2 (the label after the sibcall is 8-byte aligned in retail).
 * The first virtual-base conversion (for flags()) is written out as vbase offset + (int)os: retail
 * adds offset + object there (addu t7,t7,t5), while the later conversions add object + offset like
 * the compiler's own virtual-base access. */

struct Streambuf {
    virtual ~Streambuf();
    virtual void imbue();
    virtual void setbuf();
    virtual void seekoff();
    virtual void seekpos();
    virtual s32 sync();
    s32 pubsync() { return sync(); }
};

struct Ios;
extern "C" {
s32 func_0041A668(void);
void func_00625C70(Ios *ios, u32 state);
}

struct Ios {
    virtual ~Ios();
    u8 pad04[0xC];
    u32 _M_flags;          /* 0x10 */
    u8 pad14[0xC0 - 0x14];
    Streambuf *_M_streambuf; /* 0xC0 */
    u32 _M_state;            /* 0xC4 */
    u32 flags() const { return _M_flags; }
    Streambuf *rdbuf() const { return _M_streambuf; }
    u32 rdstate() const { return _M_state; }
    void clear(u32 s) { func_00625C70(this, s); }
    void setstate(u32 s) { clear(rdstate() | s); }
};

struct Ostream : virtual Ios {
    virtual ~Ostream();
};

struct Sentry {
    bool _M_ok;
    Ostream &_M_os;
};

extern "C" void func_006260C8(Sentry *self)
{
    Ostream *os = &self->_M_os;
    if ((((Ios *)((*(s32 **)os)[-3] + (s32)os))->_M_flags & 0x2000) && !func_0041A668()) {
        if (self->_M_os.rdbuf() && self->_M_os.rdbuf()->pubsync() == -1)
            self->_M_os.setstate(1);
    }
}
