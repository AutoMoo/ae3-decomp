#include "common.h"

/* std::ostream::write(const char *s, streamsize n) (GCC 3.2 libstdc++):
 *   sentry __cerb(*this);
 *   if (__cerb) _M_write(s, n);    // if (rdbuf()->sputn(s, n) != n) setstate(badbit);
 *   return *this;
 * func_00626540 = sentry::sentry(ostream &), func_006260C8 = sentry::~sentry(),
 * func_00625C70 = basic_ios::clear. The landing pad (sentry destructor + _Unwind_Resume) is part of
 * the retail function. */

struct Streambuf {
    virtual ~Streambuf();
    virtual void imbue();
    virtual void setbuf();
    virtual void seekoff();
    virtual void seekpos();
    virtual s32 sync();
    virtual s32 showmanyc();
    virtual s32 underflow();
    virtual s32 uflow();
    virtual s32 pbackfail();
    virtual s32 xsgetn(char *s, s32 n);
    virtual s32 xsputn(const char *s, s32 n);
    s32 sputn(const char *s, s32 n) { return this->xsputn(s, n); }
};

struct Ios;
struct Ostream;
struct Sentry;
extern "C" {
void func_00625C70(Ios *ios, u32 state);
void func_00626540(Sentry *s, Ostream &os);
void func_006260C8(Sentry *s);
}

struct Ios {
    virtual ~Ios();
    u8 pad04[0xC0 - 4];
    Streambuf *_M_streambuf; /* 0xC0 */
    u32 _M_state;            /* 0xC4 */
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
    Ostream *_M_os; /* reference member in libstdc++; set by the out-of-line constructor */
    Sentry(Ostream &os) { func_00626540(this, os); }
    ~Sentry() { func_006260C8(this); }
    operator bool() const { return _M_ok; }
};

extern "C" Ostream &func_006263E8(Ostream *self, const char *s, s32 n)
{
    Sentry cerb(*self);
    if (cerb) {
        if (self->rdbuf()->sputn(s, n) != n)
            self->setstate(1);
    }
    return *self;
}
