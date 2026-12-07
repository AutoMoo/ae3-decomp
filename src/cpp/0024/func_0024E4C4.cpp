// copy out up to n bytes of entry idx of a std::vector<Item*> held at +0xC; returns the count copied.
#include "common.h"

extern "C" void *memcpy(void *, const void *, u32) throw();

struct Item {
    s32 pad0;
    void *data;
    s32 pad8[2];
    s32 size;
};

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    __normal_iterator operator+(const int &__n) const { return __normal_iterator(_M_current + __n); }
    Item *&operator*() const { return *_M_current; }
};
typedef __normal_iterator<Item **> iterator;

struct Vec {
    Item **_M_start;
    Item **_M_finish;
    Item **_M_end_of_storage;
    iterator begin() { return iterator(_M_start); }
    Item *&operator[](u32 n) { return *(begin() + n); }
};

struct List {
    s32 pad0[3];
    Vec items;
};

extern "C" s32 func_0024E4C4(List *l, s32 idx, void *dst, s32 n)
{
    Item *it = l->items[idx];
    s32 sz = it->size;
    if (sz < n) n = sz;
    memcpy(dst, it->data, n);
    return n;
}
