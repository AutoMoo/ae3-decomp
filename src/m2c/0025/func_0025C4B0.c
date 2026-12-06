// func_0025C4B0: runs a pattern iterator (func_0024DA28 / func_0024DAC0 construct and destroy it) over a manager's
// entries, then parses the matched data with a stack C_006AF470 parser (B_0036C308-derived, vtable D_006AF470,
// constructor func_0050D878, holding a std::vector of 48-byte elements with an empty destructor).
// The parser's destructor is inlined: vtable store, the vector's empty element-destructor loop (the R5900
// short-loop nops) and free(), then the base destructor func_0036C308.
// Written as C: as C++ (-fexceptions) g++ emits CFI labels after the prologue stores, which stop the assembler
// from moving `sd s2` into the first jal's delay slot as retail has it. The 16-byte iterator is a u128 so it is
// given its stack slot after the parser (retail: parser at sp+0, iterator at sp+0x60).
#include "common.h"

typedef struct Iter {
    u128 q;
} Iter;

typedef struct Elem {
    u8 pad[0x30];
} Elem;

typedef struct Vec {
    Elem *start;
    Elem *finish;
    Elem *end_of_storage;
} Vec;

typedef struct Parser {
    void *vt;
    s32 parser;
    u8 pad[0x48];
    Vec v;
} Parser;

extern void *func_00252E1C(void);
extern void func_0024DA28(Iter *it);
extern s32 func_00252BC4(void *mgr, Iter *it, const char *name, void *pat);
extern void func_0024DAC0(Iter *it);
extern s32 func_0024DC84(Iter *it, const char *key);
extern s32 func_0024DC9C(Iter *it, const char *key);
extern void func_0050D878(Parser *p);
extern s32 func_0036C3B4(Parser *p, s32 buf, s32 size, s32 mode);
extern void func_0036C308(Parser *p);
extern void free(void *);
extern char D_006EBBF0[];
extern u8 D_006EBBE8[];
extern char D_006EBC00[];
extern void *D_006AF470[];

static inline void destroy(Elem *first, Elem *last)
{
    for (; first != last; ++first)
        ;
}
static inline void deallocate(Elem *p, u32 n)
{
    if (n != 0)
        free(p);
}
static inline void vec_base_dtor(Vec *v) { deallocate(v->start, v->end_of_storage - v->start); }
static inline void vec_dtor(Vec *v)
{
    Elem *last = v->finish;
    destroy(v->start, last);
    vec_base_dtor(v);
}
/* inlined ~C_006AF470() */
static inline void parser_dtor(Parser *p)
{
    p->vt = D_006AF470;
    vec_dtor(&p->v);
    func_0036C308(p);
}

void func_0025C4B0(void)
{
    void *mgr = func_00252E1C();
    Iter it;
    Iter *pit; /* the inlined constructor's / destructor's this */
    s32 buf;
    Parser obj;

    pit = &it;
    func_0024DA28(pit);
    func_00252BC4(mgr, pit, D_006EBBF0, D_006EBBE8);
    buf = func_0024DC84(pit, D_006EBC00);
    func_0050D878(&obj);
    func_0036C3B4(&obj, buf, func_0024DC9C(pit, D_006EBC00), 1);
    parser_dtor(&obj);
    func_0024DAC0(pit);
}
