#include "common.h"

/* Releases an object's resources: the 0xA4-byte entry array at +0x18 (each entry torn down by func_00288910, then
   the array freed), the two buffers at +0xC and +8, and the objects held by the linked list at +0x9C (deleted
   through their vtable's second slot). */
typedef struct Obj Obj;
typedef struct ObjVtbl {
    void (*fn0)(Obj *);
    void (*del)(Obj *);
} ObjVtbl;
struct Obj {
    ObjVtbl *vt;
};

typedef struct Link Link;
struct Link {
    Link *next;
    u8 pad4[8];
    Obj *obj;
};

typedef struct Owner {
    u8 pad0[8];
    void *buf8;
    void *bufC;
    s32 count;
    u8 pad14[4];
    u8 *entries;
    u8 pad1C[0x80];
    Link *list;
} Owner;

s32 func_00288910(void *entry);
s32 func_0036EDE8(void *p);
s32 func_0041A3D8(void *p);

void func_0051FEC4(Owner *o) {
    Link *l;

    if (o->entries != NULL) {
        s32 i;
        for (i = 0; i < o->count; i++) {
            func_00288910(o->entries + i * 0xA4);
        }
        func_0036EDE8(o->entries);
    }
    if (o->bufC != NULL) {
        func_0041A3D8(o->bufC);
    }
    if (o->buf8 != NULL) {
        func_0041A3D8(o->buf8);
    }
    l = o->list;
    while (l != NULL) {
        Obj *obj = l->obj;
        Link *next = l->next;
        if (obj != NULL) {
            obj->vt->del(obj);
        }
        l = next;
    }
}
