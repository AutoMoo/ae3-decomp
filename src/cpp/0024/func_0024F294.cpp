// loader step: polls the active file task, frees it when done, then walks the slot table and hands queued ids
// (std::vector<int> at +0x18) to free slots. Notes: Slot::state must be an enum type (own alias set under
// -fstrict-aliasing) so its stores do not depend on the int stores to Loader::state, which gives retail's
// scheduling; the found-slot branch indexes o->slots[r] three times instead of through a pointer local
// (operand order of the addu); the return sits inside the loop so the result is computed before the epilogue.
#include "common.h"

struct Alloc { Alloc() throw() {} ~Alloc() throw(); } __attribute__((aligned(16)));
struct Rep { s32 length; s32 capacity; s32 refcount; };
extern "C" {
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_0049C148(void *p) throw();
void func_0041A3B0(void *p) throw();
}
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Hider { char *p; ~Hider() throw() { func_0049C148(this); } };
struct Str {
    Hider h;
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    ~Str() throw() { Alloc a; func_00626D48(rep(), &a); }
};

struct Task {
    static void operator delete(void *p) { func_0041A3B0(p); }
    Str name;
    s32 pad4[5];
    s32 state; /* 0x18 */
};

enum SlotState { SLOT_FREE, SLOT_QUEUED, SLOT_LOADING, SLOT_READY, SLOT_RELEASE };
enum LoaderState { LD_IDLE, LD_LOADING, LD_WAIT, LD_DONE };
struct Slot {
    s32 id;    /* 0x0 */
    s32 count; /* 0x4 */
    SlotState state; /* 0x8 */
};

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    s32 &operator*() const { return *_M_current; }
};
typedef __normal_iterator<s32 *> iterator;
inline bool operator==(const iterator &a, const iterator &b) { return a.base() == b.base(); }

struct IVec;
extern "C" iterator func_004ED320(IVec *v, iterator pos) throw();
struct IVec {
    s32 *_M_start;
    s32 *_M_finish;
    s32 *_M_end_of_storage;
    iterator begin() { return iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
    bool empty() { return begin() == end(); }
    s32 &front() { return *begin(); }
    iterator erase(iterator pos) { return func_004ED320(this, pos); }
};

struct Loader {
    Str name;     /* 0x00 */
    s32 pad4[2];
    s32 size;     /* 0x0C */
    s32 n;        /* 0x10 */
    s32 f14;      /* 0x14 */
    IVec q;       /* 0x18 */
    s32 state;    /* 0x24 */
    s32 pad28;
    u8 *buf;      /* 0x2C */
    Task *task;   /* 0x30 */
    Slot *slots;  /* 0x34 */
    s32 cur;      /* 0x38 */
};

extern "C" {
s32 func_0024DF30(Task *t, u8 mode);
s32 func_0024EFCC(Loader *o, s32 id);
s32 func_0024F010(Loader *o);
void func_0024EF0C(Loader *o, s32 i, s32 id);
void func_0036CC58(u8 *dst, s32 v, s32 n);
}

extern "C" bool func_0024F294(Loader *o, u8 mode)
{
    for (;;) {
        if (o->task != 0) {
            func_0024DF30(o->task, mode);
            if (o->task->state == 4) {
                switch (o->state) {
                case 0:
                    o->state = 3;
                    break;
                case 1:
                    if (o->f14 > 0) {
                        u8 *p = o->buf + o->size * o->cur;
                        func_0036CC58(p, *(s32 *)(p + o->f14 - 16), o->size);
                    }
                    o->state = 3;
                    o->slots[o->cur].state = SLOT_READY;
                    break;
                }
                delete o->task;
                o->task = 0;
            }
        }
        if ((u32)(o->state - 2) < 2) {
            s32 done = 0;
            s32 i;
            for (i = 0; i < o->n; i++) {
                Slot *s = &o->slots[i];
                s32 st = s->state;
                if (st > 0) switch (st) {
                case 2:
                    break;
                case 1:
                    func_0024EF0C(o, i, s->id);
                    s->state = SLOT_LOADING;
                    o->state = st;
                    done = 1;
                    break;
                case 3:
                    if (s->count == 0) {
                        s->state = SLOT_RELEASE;
                        o->state = 2;
                        done = 1;
                    }
                    break;
                case 4:
                    s->state = SLOT_FREE;
                    s->id = -1;
                    o->state = 3;
                    s->count = 0;
                    break;
                }
                if (done) break;
            }
        }
        if (o->state == 3 && !o->q.empty()) {
            s32 id = o->q.front();
            s32 r = func_0024EFCC(o, id);
            if (r < 0) {
                r = func_0024F010(o);
                if (r >= 0) {
                    Slot *s = &o->slots[r];
                    s->count = 1;
                    s->id = id;
                    s->state = SLOT_QUEUED;
                    o->q.erase(o->q.begin());
                }
            } else {
                if (o->slots[r].state == SLOT_RELEASE) o->slots[r].state = SLOT_READY;
                o->slots[r].count++;
            }
        }
        if (!mode || (o->state == 3 && o->q.empty())) return o->state == 3;
    }
}
