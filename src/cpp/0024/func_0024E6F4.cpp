// step every card/file task of a queue; tasks waiting for a buffer get a slice of the shared buffer first.
#include "common.h"

struct Task {
    s32 pad0[2];
    s32 size;   // 0x08
    s32 padC[3];
    s32 state;  // 0x18
};

extern "C" {
s32 func_0024E10C(Task *t, u8 *buf, s32 z, s32 n);
s32 func_0024DF30(Task *t, u8 mode);
}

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
typedef __normal_iterator<Task **, Task *&> iterator;
typedef __normal_iterator<Task *const *, Task *const &> const_iterator;

struct Vec {
    Task **_M_start;
    Task **_M_finish;
    Task **_M_end_of_storage;
    iterator begin() { return iterator(_M_start); }
    const_iterator begin() const { return const_iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
    const_iterator end() const { return const_iterator(_M_finish); }
    u32 size() const { return u32(end() - begin()); }
    Task *&operator[](u32 n) { return *(begin() + n); }
};

struct Queue {
    u8 *buf;    // 0x00
    s32 end;    // 0x04
    s32 used;   // 0x08
    Vec tasks;  // 0x0C
};

extern "C" s32 func_0024E6F4(Queue *q, u8 mode)
{
    for (u32 i = 0; i < q->tasks.size(); ++i) {
        Task *t = q->tasks[i];
        if (t->state == 2) {
            s32 sz = t->size;
            s32 room = q->end - q->used;
            if (sz < room) {
                func_0024E10C(t, q->buf + q->used, 0, sz);
                q->used += (q->tasks[i]->size + 15) & ~15;
            } else {
                s32 avail = room / 2048 * 2048;
                if (avail >= 2048) {
                    func_0024E10C(t, q->buf + q->used, 0, avail);
                    q->used += avail;
                } else {
                    t->state = 5;
                }
            }
        }
        if (func_0024DF30(q->tasks[i], mode)) return 1;
    }
    return 0;
}
