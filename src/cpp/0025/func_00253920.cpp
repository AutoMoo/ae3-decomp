#include "common.h"

struct Elem {
    s32 (*fn)(void *);
    void *arg;
};

inline void destroy(Elem *) {}

struct Iter {
    Elem *cur;
    Iter() {}
    explicit Iter(Elem *const &p) : cur(p) {}
    Elem &operator*() const { return *cur; }
    Elem *operator->() const { return cur; }
    Iter &operator++() { ++cur; return *this; }
    Iter operator+(int n) const { return Iter(cur + n); }
    Elem *const &base() const { return cur; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.base() == b.base(); }
inline bool operator!=(const Iter &a, const Iter &b) { return a.base() != b.base(); }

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
    Elem *start, *finish, *eos;
    Iter begin() { return Iter(start); }
    Iter end() { return Iter(finish); }
    Iter erase(Iter pos)
    {
        if (pos + 1 != end())
            copy_range(pos + 1, end(), pos);
        --finish;
        destroy(finish);
        return pos;
    }
};

extern "C" {
extern s32 D_0064942C;
extern Vec *D_00649428;
s32 func_003B4010(s32);
}

extern "C" void func_00253920(void)
{
    Vec *v;
    Iter it;

    func_003B4010(D_0064942C);
    v = D_00649428;
    if (v == 0) return;
    it = v->begin();
    while (it != D_00649428->end()) {
        if (it->fn(it->arg) == 1) {
            D_00649428->erase(it);
        } else {
            ++it;
        }
    }
}
