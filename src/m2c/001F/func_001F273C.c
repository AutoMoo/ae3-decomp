/* std::deque<T *>::back() through a pointer to the deque: copy _M_finish, operator-- (func_004D0154), deref. */
#include "common.h"

typedef struct { s32 **cur; s32 **first; s32 **last; s32 ***node; } Iter;
typedef struct { s32 ***map; s32 size; Iter start; Iter finish; } Deque;

Iter *func_004D0154(Iter *);

s32 *func_001F273C(Deque **o) {
    Deque *d = *o;
    Iter tmp;
    tmp.cur = d->finish.cur;
    tmp.first = d->finish.first;
    tmp.last = d->finish.last;
    tmp.node = d->finish.node;
    func_004D0154(&tmp);
    return *tmp.cur;
}
