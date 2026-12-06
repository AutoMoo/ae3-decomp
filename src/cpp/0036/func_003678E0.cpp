#include "common.h"

/* GCC 3.2 libstdc++ __normal_iterator / vector, trimmed to what this function uses. */
template <typename _Iterator, typename _Container>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    __normal_iterator operator++(int) { return __normal_iterator(_M_current++); }
    const _Iterator &base() const { return _M_current; }
    typename _Container::reference operator*() const { return *_M_current; }
};

template <typename _IteratorL, typename _IteratorR, typename _Container>
inline bool operator!=(const __normal_iterator<_IteratorL, _Container> &__lhs,
                       const __normal_iterator<_IteratorR, _Container> &__rhs)
{
    return __lhs.base() != __rhs.base();
}

template <class _Tp>
struct _Vector_base {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
};

template <class _Tp>
struct vector : protected _Vector_base<_Tp> {
    typedef _Tp &reference;
    typedef __normal_iterator<_Tp *, vector> iterator;
    iterator begin() { return iterator(this->_M_start); }
    iterator end() { return iterator(this->_M_finish); }
};

struct Item;

struct Inner {
    u8 flag;
    vector<Item *> items; /* 0x04 */
};

struct Obj {
    Inner *inner;
};

extern "C" {
s32 func_003672B4(Obj *);
s32 func_0036753C(Obj *);
s32 func_003675C0(Obj *);
s32 func_003676F8(Obj *);
s32 func_005B82FC(Item *);
}

extern "C" void func_003678E0(Obj *o)
{
    if (!o->inner->flag) {
        func_003672B4(o);
    }
    func_0036753C(o);
    func_003675C0(o);
    func_003676F8(o);
    vector<Item *>::iterator it;
    for (it = o->inner->items.begin(); it != o->inner->items.end(); it++) {
        func_005B82FC(*it);
    }
}
