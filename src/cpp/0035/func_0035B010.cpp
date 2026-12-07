#include "common.h"

struct Name { u128 a, b; };
struct Item;

extern "C" s32 func_0035AC14(Item *item, Name name) throw();

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    Item *&operator*() const { return *_M_current; }
    __normal_iterator &operator++() { ++_M_current; return *this; }
};
typedef __normal_iterator<Item **> iterator;

inline bool operator!=(const iterator &a, const iterator &b) { return a.base() != b.base(); }

struct Vec {
    Item **_M_start;
    Item **_M_finish;
    Item **_M_end_of_storage;
    iterator begin() { return iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
};

struct Impl {
    s32 pad0[3];
    Vec items;
    Item *cur;
};

struct Obj {
    Impl *impl;
};

extern "C" s32 func_0035B010(Obj *self, Name name)
{
    iterator it;
    for (it = self->impl->items.begin(); it != self->impl->items.end(); ++it) {
        s32 r;
        if ((r = func_0035AC14(*it, name)) != 0) {
            self->impl->cur = *it;
            return r;
        }
    }
    return 0;
}
