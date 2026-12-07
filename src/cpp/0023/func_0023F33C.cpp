// Reads a "CHB" table (header at obj->data, 0x90-byte records from +0x10, ended by a negative id) and hands
// each record, repacked as {two 4x4 blocks, id, value}, to func_004FDDFC(&obj->table, &record). Returns false if
// the magic is wrong. The two blocks are of different types (their copies interleave). Placeholder names.
#include "common.h"

struct MatA { float m[4][4]; } __attribute__((aligned(16)));
struct MatB { u128 m[4]; };
struct Entry { s32 id; s32 val; s32 pad[2]; MatA a; MatB b; };
struct Record { MatA a; MatB b; s32 id; s32 val; };
struct Table { s32 x; };
struct Obj { s32 pad[8]; char *data; Table table; };

extern "C" void func_004FDDFC(Table *t, Record *r);

extern "C" s32 func_0023F33C(Obj *o)
{
    char *p = o->data;
    if (p[0] != 'C' || p[1] != 'H' || p[2] != 'B')
        return 0;
    for (Entry *e = (Entry *)(p + 16); e->id >= 0; e++) {
        Record r;
        s32 id = e->id;
        s32 val = e->val;
        r.a = e->a;
        r.b = e->b;
        r.id = id;
        r.val = val;
        func_004FDDFC(&o->table, &r);
    }
    return 1;
}
