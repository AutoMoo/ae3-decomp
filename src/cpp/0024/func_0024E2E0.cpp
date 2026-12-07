#include "common.h"

extern "C" u32 strlen(const char *) throw();

struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { int length; int capacity; int refcount; };
struct String { char *p; } __attribute__((aligned(16)));
extern "C" {
void func_00627128(String *s, const char *str, Alloc *a);
void func_00627600(String *s, const char *str, u32 n);
s32 func_00627E60(const void *a, const void *b);
void func_00626D48(Rep *r, Alloc *a);
void func_00626C70(Alloc *a);
void func_00626C68(String *s);
extern const char D_006EB1D8[];
}
static inline void destroy(String *s, Alloc *a)
{
    func_00626D48((Rep *)s->p - 1, a);
    func_00626C70(a);
    func_00626C68(s);
}

struct Item {
    char *name;
    s32 pad4;
    s32 f8;
    s32 padC;
    s32 f10;
    s32 pad14;
    s32 type;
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
    u32 size() { return _M_finish - _M_start; }
    Item *&operator[](u32 n) { return *(begin() + n); }
};

struct List {
    s32 pad0[3];
    Vec items;
};

extern "C" s32 func_0024E2E0(List *l, const char *name, s32 *out)
{
    String s;
    Alloc a;
    u32 i;
    func_00627128(&s, D_006EB1D8, &a);
    func_00627600(&s, name, strlen(name));
    i = 0;
    for (;;) {
        if (!(i < (u32)(l->items._M_finish - l->items._M_start))) {
            *out = -1;
            destroy(&s, &a);
            return -1;
        }
        Item *it = l->items[i];
        if (it->type == 4 && func_00627E60(it, &s) == 0) {
            *out = it->f8 != it->f10;
            destroy(&s, &a);
            return i;
        }
        i++;
    }
}
