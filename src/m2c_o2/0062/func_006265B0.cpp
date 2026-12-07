// operator<<(basic_ostream<char> &, const char *) (GCC 3.2 libstdc++ shape): sentry, pad to width() through an
// alloca buffer, write, width(0); a std::exception caught inside sets badbit and is rethrown when exceptions()
// asks for it. func_00626540 / func_006260C8 = sentry ctor / dtor, func_00625D28 = basic_ios::widen,
// func_00625C70 = basic_ios::clear, func_00622C80 = __pad<char>::_S_pad, func_006263E8 = basic_ostream::write.
typedef unsigned int size_t;
typedef int streamsize;
enum _Ios_Iostate { _M_ios_iostate_end = 1L << 16 };
inline _Ios_Iostate operator&(_Ios_Iostate a, _Ios_Iostate b) { return _Ios_Iostate(static_cast<int>(a) & static_cast<int>(b)); }
inline _Ios_Iostate operator|(_Ios_Iostate a, _Ios_Iostate b) { return _Ios_Iostate(static_cast<int>(a) | static_cast<int>(b)); }
typedef _Ios_Iostate iostate;
static const iostate badbit = iostate(1);

namespace std {
struct exception {
    virtual ~exception() throw();
};
}

struct basic_ostream;
struct basic_ios;

extern "C" {
size_t strlen(const char *) throw();
char func_00625D28(basic_ios *self, char c);
void func_00625C70(basic_ios *self, int state);
}

struct ios_head {
    virtual ~ios_head();
    int f4;
};

struct ios_base {
    streamsize _M_precision;
    streamsize _M_width;
    int _M_flags;
    char pad[0xA0];
    streamsize width() const { return _M_width; }
    streamsize width(streamsize w)
    {
        streamsize old = _M_width;
        _M_width = w;
        return old;
    }
};

extern "C" void func_00622C80(ios_base &io, char fill, char *news, const char *olds, streamsize newlen,
                              streamsize oldlen, bool num);

struct basic_ios : ios_head, ios_base {
    basic_ostream *_M_tie;
    char _M_fill;
    bool _M_fill_init;
    iostate _M_exception;
    void *_M_streambuf;
    iostate _M_streambuf_state;
    void *_M_ctype;

    iostate rdstate() const { return _M_streambuf_state; }
    void clear(iostate s) { func_00625C70(this, s); }
    void setstate(iostate s) { clear(rdstate() | s); }
    iostate exceptions() const { return _M_exception; }
    char widen(char c) { return func_00625D28(this, c); }
    char fill()
    {
        if (!_M_fill_init) {
            _M_fill = widen(' ');
            _M_fill_init = true;
        }
        return _M_fill;
    }
};

extern "C" basic_ostream &func_006263E8(basic_ostream *self, const char *s, streamsize n);

struct basic_ostream : virtual basic_ios {
    struct sentry;
    basic_ostream &write(const char *s, streamsize n) { return func_006263E8(this, s, n); }
};

extern "C" {
void func_00626540(basic_ostream::sentry *self, basic_ostream &os);
void func_006260C8(basic_ostream::sentry *self);
}

struct basic_ostream::sentry {
    bool _M_ok;
    basic_ostream *_M_os;
    sentry(basic_ostream &os) { func_00626540(this, os); }
    ~sentry() { func_006260C8(this); }
    operator bool() { return _M_ok; }
};

static inline void __pad(basic_ostream &io, char fill, char *news, const char *olds, streamsize newlen, streamsize oldlen,
                         bool num)
{
    func_00622C80(io, fill, news, olds, newlen, oldlen, num);
}

extern "C" basic_ostream &func_006265B0(basic_ostream &__out, const char *__s)
{
    basic_ostream::sentry __cerb(__out);
    if (__cerb) {
        try {
            streamsize __w = __out.width();
            char *__pads = static_cast<char *>(__builtin_alloca(__w));
            streamsize __len = static_cast<streamsize>(strlen(__s));
            if (__w > __len) {
                __pad(__out, __out.fill(), __pads, __s, __w, __len, false);
                __s = __pads;
                __len = __w;
            }
            __out.write(__s, __len);
            __out.width(0);
        } catch (std::exception &__fail) {
            __out.setstate(badbit);
            if ((__out.exceptions() & badbit) != 0)
                throw;
        }
    }
    return __out;
}
