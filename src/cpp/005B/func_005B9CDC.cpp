#include "common.h"
typedef int v4si __attribute__((vector_size(16)));
typedef short v8hi __attribute__((vector_size(16)));

extern "C" u8 func_0036CFD0(u128);
extern "C" s32 func_0036F274(void *pool, void *p);

/* 32-byte key, same layout as in func_0036D610 (insert) and func_0036D7C8 (caller). */
struct Key {
    u128 a;
    u128 b;
};

/* Same layout, distinct type: the bucket-chain walk (second hash + loop compare) works on this
 * type.  GCC 3.2 only shares a temp stack slot between objects whose alias sets conflict, so the
 * second hash gets fresh slots (sp+96/128) instead of reusing the first hash's (sp+32/64), and the
 * loop compare then reuses the second hash's slots, as in retail.  Probably a stand-in for some
 * real type split in the original source. */
struct ChainKey {
    u128 a;
    u128 b;
};

/* Retail recipe (B): pceqw/ppach builtins, then nor and sltiu as two separate asm statements.
 * Used by the chain-walk compare (ChainKey). */
static inline bool Eq128(u128 a, u128 b)
{
    v4si t = __builtin_mips5900_pceqw((v4si)a, (v4si)b);
    v8hi p = __builtin_mips5900_ppach((v8hi)(__int128_t)0, (v8hi)t);
    __int128_t w = (__int128_t)p;
    u64 lo = w;
    u64 n;
    s32 r;
    __asm__("nor %0,$0,%1" : "=r"(n) : "r"(lo));
    __asm__("sltiu %0,%1,1" : "=r"(r) : "r"(n));
    return r;
}

/* Same as Eq128 with a 64-bit result, so that the && in operator==(Key) turns it into
 * "sltu t3,zero,t7" without a truncation. */
static inline s64 Eq128L(u128 a, u128 b)
{
    v4si t = __builtin_mips5900_pceqw((v4si)a, (v4si)b);
    v8hi p = __builtin_mips5900_ppach((v8hi)(__int128_t)0, (v8hi)t);
    __int128_t w = (__int128_t)p;
    u64 lo = w;
    u64 n;
    s64 r;
    __asm__("nor %0,$0,%1" : "=r"(n) : "r"(lo));
    __asm__("sltiu %0,%1,1" : "=r"(r) : "r"(n));
    return r;
}

/* First half of the bucket-head compare.  nor is the recipe asm; the == 0 test is plain C.  The
 * dead store to lo keeps the then-block two insns long through the early if-conversion passes
 * (after jump and after cse2); flow then deletes it, so only the if-conversion after combine
 * turns the branch into "sltiu".  Because combine has already run, sltiu is not folded into the
 * beqz, and the scheduler pairs the compiled sltiu with "sq t5,32" as in retail. */
static inline s64 EqD(u128 a, u128 b)
{
    v4si t = __builtin_mips5900_pceqw((v4si)a, (v4si)b);
    v8hi p = __builtin_mips5900_ppach((v8hi)(__int128_t)0, (v8hi)t);
    __int128_t w = (__int128_t)p;
    u64 lo = w;
    u64 n;
    __asm__("nor %0,$0,%1" : "=r"(n) : "r"(lo));
    s64 r = 0;
    if (n == 0) {
        r = 1;
        lo = 0;
    }
    return r;
}


static inline s64 operator==(Key x, Key y)
{
    return EqD(x.a, y.a) && Eq128L(x.b, y.b);
}

static inline s32 operator==(ChainKey x, ChainKey y)
{
    return Eq128(x.a, y.a) && Eq128(x.b, y.b);
}

static inline u32 Hash2(Key k)
{
    return func_0036CFD0(k.a) + func_0036CFD0(k.b);
}

static inline u32 Hash(Key k)
{
    return Hash2(k) & 0x7F;
}

static inline u32 Hash2(ChainKey k)
{
    return func_0036CFD0(k.a) + func_0036CFD0(k.b);
}

static inline u32 Hash(ChainKey k)
{
    return Hash2(k) & 0x7F;
}

struct Node {
    Key key;
    s32 value;
    Node *next;
};

struct Table {
    Node *buckets[128];
    u8 pool[1];
};

/* Removes the entry with key k from the 128-bucket chained table and returns its value (0 if absent). */
extern "C" s32 func_005B9CDC(Table *t, Key k)
{
    Node **p = (Node **)((u8 *)(Hash(k) * 4) + (u32)t->buckets);
    Node *n = *p;
    Node *prev;
    s32 v;

    if (n->key == k) {
        *p = n->next;
    } else {
        prev = t->buckets[Hash(*(ChainKey *)&k)];
        for (;;) {
            n = prev->next;
            if (n == 0)
                return 0;
            if (*(ChainKey *)&n->key == *(ChainKey *)&k)
                break;
            prev = n;
        }
        prev->next = n->next;
    }
    v = n->value;
    func_0036F274(t->pool, n);
    return v;
}
