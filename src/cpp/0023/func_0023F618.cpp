// func_0023F618: removes entry n of the owner's table (func_004FDBB0(owner, n) unlinks it), then destroys the
// entry's object: a std::vector<T> (T is 0x90 bytes) at +0x24 (func_004FDEE4 = __destroy_aux(first, last,
// __false_type), func_004FDEA4 = ~_Vector_base) and frees it (func_0023F31C). Returns true (callers use it as
// bool). Placeholder class names.
#include "common.h"

struct __false_type {};
struct T90;
extern "C" {
s32 func_004FDBB0(void *p, s32 n);
void func_004FDEE4(T90 *a, T90 *b, __false_type c) throw();
void func_004FDEA4(void *v) throw();
void func_0023F31C(void *p);
}

static inline void _Destroy(T90 *first, T90 *last) { func_004FDEE4(first, last, __false_type()); }

struct Obj;
struct Entry {
    s32 pad;
    Obj *obj;
};

struct EVec {
    s32 alloc;
    Entry **_M_start;
    Entry **_M_finish;
    Entry **_M_end_of_storage;
};

struct VecBase {
    s32 alloc;
    T90 *_M_start;
    T90 *_M_finish;
    T90 *_M_end_of_storage;
};
struct Obj {
    u8 pad[0x24];
    VecBase vec;
};
struct Owner {
    u8 pad[0x10];
    EVec entries;
};

extern "C" s32 func_0023F618(Owner **arg0, s32 n)
{
    Owner *p = *arg0;
    Obj *obj = p->entries._M_start[n]->obj;
    VecBase *vec;

    func_004FDBB0(p, n);
    vec = &obj->vec;
    if (obj != 0) {
        _Destroy(obj->vec._M_start, obj->vec._M_finish);
        func_004FDEA4(vec);
        func_0023F31C(obj);
    }
    return 1;
}
