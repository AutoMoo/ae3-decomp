#include "common.h"

extern "C" u8 func_0036CFD0(u128);
extern "C" void *func_0036F1EC(void *pool);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Key {
    u128 a;
    u128 b;
};

static inline u32 Hash2(Key k)
{
    return func_0036CFD0(k.a) + func_0036CFD0(k.b);
}

static inline u32 Hash(Key k)
{
    return Hash2(k) & 0x7F;
}

struct Node {
    Key key;
    s32 value;
    Node *next;
    Node(Key k, s32 v) : key(k), value(v), next(0) {}
};

struct Table {
    Node *buckets[128];
    u8 pool[1];
};

static inline void Insert(Table *t, Key k, s32 value)
{
    Node *node = new (func_0036F1EC(t->pool)) Node(k, value);
    Node **b = t->buckets;
    Node **p = (Node **)((u8 *)(Hash(k) * 4) + (u32)b);

    if (*p != 0) {
        Node *n = *p;
        while (n->next != 0)
            n = n->next;
        n->next = node;
    } else {
        *p = node;
    }
}

extern "C" void func_0036D610(Table **pt, const Key *key, s32 value)
{
    Insert(*pt, *key, value);
}
