#include "common.h"

struct Str;
extern "C" s32 func_006271F8(Str *a) throw();
struct Str { char *p; };

inline void destroy(Str *p) { func_006271F8(p); }

struct false_type {};
struct Iter {
    Str *cur;
    Iter() {}
    explicit Iter(Str *const &p) : cur(p) {}
    Str &operator*() const { return *cur; }
    Iter &operator++() { ++cur; return *this; }
    Str *const &base() const { return cur; }
};
inline bool operator!=(const Iter &a, const Iter &b) { return a.base() != b.base(); }
inline int operator-(const Iter &a, const Iter &b) { return a.base() - b.base(); }

template <class I> inline void destroy_aux(I first, I last, false_type)
{
    for (; first != last; ++first) destroy(&*first);
}
template <class I> inline void destroy_range(I first, I last)
{
    destroy_aux(first, last, false_type());
}
template <class T> inline T *copy_ptr(T *first, T *last, T *out)
{
    for (int n = last - first; n > 0; --n) { *out = *first; ++first; ++out; }
    return out;
}
inline Iter copy_range(Iter first, Iter last, Iter out)
{
    return Iter(copy_ptr(first.base(), last.base(), out.base()));
}

struct Vec {
    Str *start, *finish, *eos;
    Iter begin() { return Iter(start); }
    Iter end() { return Iter(finish); }
    Iter erase(Iter first, Iter last)
    {
        Iter i(copy_range(last, end(), first));
        destroy_range(i, end());
        finish = finish - (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
};

struct Obj {
    s32 x;
    Vec vec;
};

extern "C" void func_0016EFA4(Obj **self)
{
    (*self)->vec.clear();
}
