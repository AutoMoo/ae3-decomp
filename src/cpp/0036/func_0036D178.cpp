#include "common.h"

extern "C" u8 func_0036CFD0(u128);
extern "C" void *func_0036F1EC(void *pool);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Node {
    u128 key;
    s32 value;
    Node *next;
    Node(u128 k, s32 v) : key(k), value(v), next(0) {}
};

struct Table {
    Node *buckets[128];
    u8 pool[1];
};

static inline u32 Hash(u128 k)
{
    return func_0036CFD0(k) & 0x7F;
}

static inline void Insert(Table *t, u128 k, s32 value)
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

extern "C" void func_0036D178(Table **pt, u128 key, s32 value)
{
    Insert(*pt, key, value);
}
