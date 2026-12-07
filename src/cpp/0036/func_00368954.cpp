// func_00368954: prints a memory-region table: opens a debug text window (func_0015BDE0/func_0015BA58), sets its
// position, prints a header, then one line per entry of the global vector of region pointers (start, end, size,
// size in KB, name via GCC 3.2 COW std::string c_str()), then a footer with the total size.
// Retail does not tail-call the last print: a scoped local with a (trivial, inline) user destructor keeps a cleanup
// pending, which in GCC 3.2 expand_call (any_pending_cleanups) disables sibling calls.
#include "common.h"

struct Rep { u32 len, cap; s32 ref; };
extern "C" const char D_0072BFB4;
static inline void assign(char &c1, const char &c2) { c1 = c2; }
struct Str {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    u32 size() const { return rep()->len; }
    const char *c_str() const { u32 n = size(); assign(p[n], D_0072BFB4); return p; }
};

struct Entry { Str name; u32 start; u32 size; };
struct Vec {
    Entry **b, **e;
    u32 size() const { return e - b; }
    Entry *&operator[](u32 n) { return *(b + n); }
};

extern "C" {
void *func_0015BDE0(void) throw();
void *func_0015BA58(void *a, s32 b) throw();
s32 func_0015BE88(void *a, s32 b, s32 c) throw();
s32 func_0015BE30(void *a, const char *fmt, ...) throw();
extern Vec D_006981B8;
extern char D_00714FD0[];
extern char D_00714FE8[];
extern char D_00714FF0[];
extern char D_00715008[];
}

struct Guard { ~Guard() {} };

extern "C" void func_00368954(void)
{
    Guard g;
    u32 i;
    u32 total = 0;
    void *w = func_0015BA58(func_0015BDE0(), 2);
    func_0015BE88(w, 12, 0x96);
    func_0015BE30(w, D_00714FD0);
    for (i = 0;; i++) {
        if (i >= D_006981B8.size()) {
            func_0015BE30(w, D_00714FE8);
            func_0015BE30(w, D_00714FF0, total, total >> 10);
            return;
        }
        Entry *e = D_006981B8[i];
        func_0015BE30(w, D_00715008, e->start, e->start + e->size - 1, e->size, e->size >> 10, e->name.c_str());
        total += e->size;
    }
}
