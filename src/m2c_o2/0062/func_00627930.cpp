#include "common.h"
typedef unsigned int size_type;

/* std::string::replace(size_type pos, size_type n1, const char *s, size_type n2)
 * (GCC 3.2 libstdc++ COW string). Matches only at -O2 (libstdc++ is a library module):
 * at -Os the same source differs only in register allocation. */

extern "C" char D_00729098[];
extern "C" const size_type D_0072BFB0; /* _Rep::_S_max_size */

struct Rep { size_type _M_length; size_type _M_capacity; s32 _M_references;
    bool _M_is_shared() const { return _M_references > 0; } };
struct String;

struct iterator {
    char *_M_current;
    iterator() {}
    explicit iterator(char *const &p) : _M_current(p) {}
    iterator operator+(const size_type &n) const { return iterator(_M_current + n); }
};
struct forward_iterator_tag {};

extern "C" {
void func_004159F8(const char *s);  /* __throw_out_of_range */
void func_00415988(const char *s);  /* __throw_length_error */
iterator func_00626CB0(const String *s, size_type pos);                 /* _M_check */
iterator func_00626D00(const String *s, size_type pos, size_type n) throw();  /* _M_fold */
String &func_0049C0A4(String *s, iterator i1, iterator i2, const char *k1, const char *k2); /* _M_replace_safe */
String &func_004CDAAC(String *s, iterator i1, iterator i2, const char *k1, const char *k2, s32 tag); /* _M_replace */
}

template <class T> struct less {
    bool operator()(const T &x, const T &y) const { return x < y; }
};

struct String {
    char *_M_p;
    char *_M_data() const { return _M_p; }
    Rep *_M_rep() const { return &((Rep *)_M_data())[-1]; }
    size_type size() const { return _M_rep()->_M_length; }
    size_type max_size() const { return D_0072BFB0; }
    iterator _M_ibegin() const { return iterator(_M_p); }
    iterator _M_check(size_type pos) const { return func_00626CB0(this, pos); }
    iterator _M_fold(size_type pos, size_type n) const { return func_00626D00(this, pos, n); }
    String &replace(iterator i1, iterator i2, const char *k1, const char *k2)
    { return func_004CDAAC(this, i1, i2, k1, k2, 0); }
    String &_M_replace_safe(iterator i1, iterator i2, const char *k1, const char *k2)
    { return func_0049C0A4(this, i1, i2, k1, k2); }
    String &replace(size_type __pos, size_type __n1, const char *__s, size_type __n2) __attribute__((always_inline));
};


inline String &String::replace(size_type __pos, size_type __n1, const char *__s, size_type __n2)
{
    const size_type __size = this->size();
    if (__pos > __size)
        func_004159F8(D_00729098);
    if (__size - __n1 > this->max_size() - __n2)
        func_00415988(D_00729098);
    const bool __testn1 = __n1 < __size - __pos;
    const size_type __foldn1 = __testn1 ? __n1 : __size - __pos;
    if (_M_rep()->_M_is_shared() || less<const char *>()(__s, _M_data())
        || less<const char *>()(_M_data() + __size, __s))
        return _M_replace_safe(_M_ibegin() + __pos, _M_ibegin() + __pos + __foldn1, __s, __s + __n2);
    else
        return this->replace(_M_check(__pos), _M_fold(__pos, __n1), __s, __s + __n2);
}

extern "C" String &func_00627930(String *self, size_type __pos, size_type __n1, const char *__s, size_type __n2)
{
    return self->replace(__pos, __n1, __s, __n2);
}
