// func_0024DB10: obj->vec.clear(); obj->count = 0;  (std::vector<Elem>, sizeof 0x10, out-of-line dtor func_0050AD20)
#include "common.h"

struct Elem;
extern "C" void func_0050AD20(Elem *e) throw();

struct Elem {
    Elem &operator=(const Elem &);
    u8 pad[0x10];
};

inline void destroy(Elem *p) { func_0050AD20(p); }

struct false_type {};
struct true_type {};
struct random_access_iterator_tag {};
struct Iter {
    Elem *_M_current;
    Iter() : _M_current(0) {}
    explicit Iter(Elem *const &p) : _M_current(p) {}
    Elem &operator*() const { return *_M_current; }
    Elem *operator->() const { return _M_current; }
    Iter &operator++() { ++_M_current; return *this; }
    Iter operator++(int) { return Iter(_M_current++); }
    Elem *const &base() const { return _M_current; }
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
template <class I, class O> inline O copy_ra(I first, I last, O result, random_access_iterator_tag)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}
template <class I, class O> inline O copy_aux2(I first, I last, O result, false_type)
{
    return copy_ra(first, last, result, random_access_iterator_tag());
}
template <class I, class O> inline O copy_aux(I first, I last, O result, Elem *)
{
    return copy_aux2(first, last, result, false_type());
}
template <class I> inline Iter copy_ni2(I first, I last, Iter result, true_type)
{
    return Iter(copy_aux(first, last, result.base(), (Elem *)0));
}
inline Iter copy_ni1(Iter first, Iter last, Iter result, true_type)
{
    return copy_ni2(first.base(), last.base(), result, true_type());
}
inline Iter copy_range(Iter first, Iter last, Iter result)
{
    return copy_ni1(first, last, result, true_type());
}

struct Vec {
    Elem *start, *finish, *eos;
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
    Vec vec;
    s32 count;
};

struct Owner {
    Obj *obj;
};

extern "C" void func_0024DB10(Owner *o)
{
    Obj *p = o->obj;
    p->vec.clear();
    p->count = 0;
}
