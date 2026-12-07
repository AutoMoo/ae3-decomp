#include "common.h"

typedef unsigned int size_t;

extern "C" void *memmove(void *dst, const void *src, unsigned int n) throw();
extern "C" void func_0041A3B0(void *p) throw();

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
struct Rep;
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_0049C148(void *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep { s32 len, cap, ref; void dispose(const Alloc &a) { func_00626D48(this, a); } };
struct Hider { char *p; ~Hider() { func_0049C148(this); } };
struct Str {
    Hider h;
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    ~Str() { rep()->dispose(get_allocator()); }
};

struct Item {
    Str name;
    s32 pad4[5];
    s32 f18;
    static void operator delete(void *p) { func_0041A3B0(p); }
};

template <class T>
inline T *__copy_trivial(const T *first, const T *last, T *result)
{
    memmove(result, first, sizeof(T) * (last - first));
    return result + (last - first);
}

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    Item *&operator*() const { return *_M_current; }
    __normal_iterator &operator++() { ++_M_current; return *this; }
    __normal_iterator operator+(const int &__n) const { return __normal_iterator(_M_current + __n); }
};
template <typename _I>
inline bool operator!=(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() != b.base(); }

typedef __normal_iterator<Item **> iterator;

inline iterator copy(iterator first, iterator last, iterator result)
{
    return iterator(__copy_trivial<Item *>(first.base(), last.base(), result.base()));
}

struct Vec {
    Item **_M_start;
    Item **_M_finish;
    Item **_M_end_of_storage;
    iterator begin() { return iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
    iterator erase(iterator pos)
    {
        if (pos + 1 != end())
            copy(pos + 1, end(), pos);
        --_M_finish;
        return pos;
    }
};

struct Obj {
    s32 pad[3];
    Vec items;
};

extern "C" void func_0024E410(Obj *self)
{
    iterator it = self->items.begin();
    while (it != self->items.end()) {
        if ((*it)->f18 == 0) {
            delete *it;
            if (it + 1 != self->items.end())
                copy(it + 1, self->items.end(), it);
            --self->items._M_finish;
        } else {
            ++it;
        }
    }
}
