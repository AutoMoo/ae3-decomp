// std::ios_base::Init::_S_ios_destroy() of the GCC 3.2 libstdc++ (ios_init.cc): explicit destructor calls on
// the standard stream buffers. The first three have an out-of-line destructor (func_00626498); the last three
// are basic_filebuf<char>, whose destructor (close(), then the inlined ~basic_streambuf and the out-of-line
// ~locale) is inlined, with a landing pad per object for close() throwing.
#pragma interface
namespace std {

typedef int openmode;

struct locale { void *_M_impl; ~locale() throw(); };

template <class C> struct streambuf_t {
    C *_M_buf;
    int _M_buf_size;
    int _M_buf_size_opt;
    bool _M_buf_unified;
    C *_M_in_beg;
    C *_M_in_cur;
    C *_M_in_end;
    C *_M_out_beg;
    C *_M_out_cur;
    C *_M_out_end;
    openmode _M_mode;
    locale _M_buf_locale;
    bool _M_buf_locale_init;
    int _M_pback[5];
    virtual ~streambuf_t()
    {
        _M_buf_unified = false;
        _M_buf_size = 0;
        _M_buf_size_opt = 0;
        _M_mode = openmode(0);
        _M_buf_locale_init = false;
    }
};

template <class C> struct filebuf_t : streambuf_t<C> {
    int _M_pad[13];
    char _M_pad2[5];
    bool _M_last_overflowed;
    filebuf_t<C> *close();
    virtual ~filebuf_t()
    {
        this->close();
        _M_last_overflowed = false;
    }
};

template <class C> struct stdio_filebuf_t : filebuf_t<C> {
    int _M_pad3[22];
    virtual ~stdio_filebuf_t();
};

extern template struct streambuf_t<char>;
extern template struct filebuf_t<char>;
extern template struct stdio_filebuf_t<char>;

extern stdio_filebuf_t<char> buf_cout;
extern stdio_filebuf_t<char> buf_cin;
extern stdio_filebuf_t<char> buf_cerr;
extern filebuf_t<char> buf_wcout;
extern filebuf_t<char> buf_wcin;
extern filebuf_t<char> buf_wcerr;

}

extern "C" void func_00414F90()
{
    std::buf_cout.~stdio_filebuf_t();
    std::buf_cin.~stdio_filebuf_t();
    std::buf_cerr.~stdio_filebuf_t();
    std::buf_wcout.~filebuf_t();
    std::buf_wcin.~filebuf_t();
    std::buf_wcerr.~filebuf_t();
}
