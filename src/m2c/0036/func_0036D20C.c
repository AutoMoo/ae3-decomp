#include "common.h"
typedef int v4si __attribute__((vector_size(16)));

static inline s32 Eq128(v4si a, v4si b)
{
    v4si t = __builtin_mips5900_pceqw(a, b);
    s32 r;
    __asm__("ppach %0,$0,%1\n\tnor %0,$0,%0\n\tsltiu %0,%0,1" : "=r"(r) : "r"(t));
    return r;
}

typedef struct Node {
    v4si key;
    s32 value;
    struct Node *next;
} Node;

typedef struct {
    Node *buckets[128];
} Table;

extern u8 func_0036CFD0(v4si key);

s32 func_0036D20C(Table **pt, v4si key)
{
    Table *t = *pt;
    Node *n = t->buckets[func_0036CFD0(key) & 0x7F];
    while (n != 0) {
        if (Eq128(n->key, key))
            return n->value;
        n = n->next;
    }
    return 0;
}
