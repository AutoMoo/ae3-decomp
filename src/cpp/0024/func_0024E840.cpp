// true when every entry of the std::vector<Item*> held at +0xC has type 4 or 5.
#include "common.h"

struct Item {
    s32 pad0[6];
    s32 type;   // 0x18
};

template <typename _Iterator, typename _Ref>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    __normal_iterator operator+(const int &__n) const { return __normal_iterator(_M_current + __n); }
    _Ref operator*() const { return *_M_current; }
};
template <typename _IL, typename _IR, typename _RL, typename _RR>
inline int operator-(const __normal_iterator<_IL, _RL> &a, const __normal_iterator<_IR, _RR> &b) { return a.base() - b.base(); }
typedef __normal_iterator<Item **, Item *&> iterator;
typedef __normal_iterator<Item *const *, Item *const &> const_iterator;

struct Vec {
    Item **_M_start;
    Item **_M_finish;
    Item **_M_end_of_storage;
    iterator begin() { return iterator(_M_start); }
    const_iterator begin() const { return const_iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
    const_iterator end() const { return const_iterator(_M_finish); }
    u32 size() const { return u32(end() - begin()); }
    Item *&operator[](u32 n) { return *(begin() + n); }
};

struct Queue {
    u8 *buf;    // 0x00
    s32 end;    // 0x04
    s32 used;   // 0x08
    Vec items;  // 0x0C
};

extern "C" bool func_0024E840(Queue *q)
{
    for (u32 i = 0; i < q->items.size(); ++i) {
        s32 type = q->items[i]->type;
        if (type != 4 && type != 5) {
            return false;
        }
    }
    return true;
}
