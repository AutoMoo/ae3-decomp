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
    u8 pool[1];
} Table;

extern u8 func_0036CFD0(v4si key);
extern s32 func_0036F274(void *pool, void *p);

s32 func_005B9988(Table *t, v4si key)
{
    u32 h = func_0036CFD0(key) & 0x7F;
    Node *n = t->buckets[h];
    Node *prev;
    s32 value;

    if (Eq128(n->key, key)) {
        t->buckets[h] = n->next;
    } else {
        prev = t->buckets[func_0036CFD0(key) & 0x7F];
        for (;;) {
            n = prev->next;
            if (n == 0)
                return 0;
            if (Eq128(n->key, key))
                break;
            prev = n;
        }
        prev->next = n->next;
    }
    value = n->value;
    func_0036F274(t->pool, n);
    return value;
}
