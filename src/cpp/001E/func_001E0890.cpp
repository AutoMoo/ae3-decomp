// func_001E0890: draws the text queue (owner->q, +0x50): sets the colour (dim when +0x48 is set), then walks the
// std::deque<char *> printing each row (D_006DB668 format) at x = +0x30 + queue x, y = top (+0x34) + queue y, one
// line height (+0x40) per row, rows above the box are skipped and the walk stops at top + height (+0x3C).
// Afterwards it scrolls: when +0x48 is set the pad (D_006496F8 +0x18) moves the queue by 16 / 4, otherwise the
// queue is pulled back by the rows left over and func_001E0700 keeps it inside the box. Placeholder names.
// func_004C6AD4 = deque<T*> iterator operator++ (out of line), func_001E04C4 / func_001E0494 = get / set the
// queue's x, y.
// Shape notes: the pad block is volatile (its address stays in a register, one load of +0x18); get/set go
// through inline members taking references (a0 in the delay slot, y stored then reloaded); the line/rest*4
// choice is an if/else (two subtractions merged later, so the store/reload stays); y += line before n++.
#include "common.h"

template <class T> struct _Deque_iterator;
struct Owner;
struct Printer;
extern "C" {
_Deque_iterator<char *> *func_004C6AD4(_Deque_iterator<char *> *it) throw();
s32 func_001E04C4(Owner *o, int *x, int *y) throw();
void func_001E0494(Owner *o, int x, int y) throw();
s32 func_001E0410(Owner *o) throw();
void func_001E0700(Owner *o) throw();
Printer *func_0015DA88(void) throw();
void func_0015DAE0(Printer *p, s32 v) throw();
void func_0015DAD0(Printer *p, s32 color) throw();
void func_0015DAD8(Printer *p, s32 x, s32 y) throw();
void func_0015DAE8(Printer *p, const char *fmt, ...) throw();
u64 func_003B11D0(s32 r, s32 g, s32 b, s32 a, f32 q) throw();
typedef struct { u8 pad[0x18]; s32 f18; } G;
extern volatile G D_006496F8;
}

template <class T>
struct _Deque_iterator {
    T *_M_cur; T *_M_first; T *_M_last; T **_M_node;
    _Deque_iterator() : _M_cur(0), _M_first(0), _M_last(0), _M_node(0) {}
    _Deque_iterator(const _Deque_iterator &x)
        : _M_cur(x._M_cur), _M_first(x._M_first), _M_last(x._M_last), _M_node(x._M_node) {}
    _Deque_iterator(T *c, T *f, T *l, T **n) : _M_cur(c), _M_first(f), _M_last(l), _M_node(n) {}
    static unsigned int _S_buffer_size() { return 512 / sizeof(T); }
    T &operator*() const { return *_M_cur; }
    _Deque_iterator &operator++() { func_004C6AD4(this); return *this; }
    int operator-(const _Deque_iterator &x) const
    {
        return int(_S_buffer_size()) * (_M_node - x._M_node - 1) + (_M_cur - _M_first) + (x._M_last - x._M_cur);
    }
    bool operator==(const _Deque_iterator &x) const { return _M_cur == x._M_cur; }
    bool operator!=(const _Deque_iterator &x) const { return !(*this == x); }
};

template <class T>
struct _Deque_base {
    T **_M_map; int _M_map_size; _Deque_iterator<T> _M_start; _Deque_iterator<T> _M_finish;
};
template <class T>
struct deque : _Deque_base<T> {
    typedef _Deque_iterator<T> iterator;
    int size() const { return this->_M_finish - this->_M_start; }
};
struct Queue {
    int x, y;
    deque<char *> d;
    typedef deque<char *>::iterator iterator;
    iterator begin() { return iterator(d._M_start._M_cur, d._M_start._M_first, d._M_start._M_last, d._M_start._M_node); }
    iterator end() { return iterator(d._M_finish._M_cur, d._M_finish._M_first, d._M_finish._M_last, d._M_finish._M_node); }
};
struct Owner {
    char pad[0x30];
    int left;         // 0x30
    int top;          // 0x34
    int pad38;
    int height;       // 0x3C
    int line;         // 0x40
    char pad44[4];
    unsigned char dim; // 0x48
    char pad49[7];
    Queue *q;         // 0x50
    void getPos(int &x, int &y) { func_001E04C4(this, &x, &y); }
    void setPos(const int &x, const int &y) { func_001E0494(this, x, y); }
};

static inline bool ne1(const deque<char *>::iterator &a, const deque<char *>::iterator &b) { return a != b; }
static inline bool ne2(const deque<char *>::iterator &a, const deque<char *>::iterator &b) { return ne1(a, b); }
static inline bool ne3(const deque<char *>::iterator &a, const deque<char *>::iterator &b) { return ne2(a, b); }

extern "C" void func_001E0890(Owner *o)
{
    int x = o->left + o->q->x;
    int y = o->top + o->q->y;
    s32 vis = func_001E0410(o);
    if (vis) {
        func_0015DAE0(func_0015DA88(), -14);
        if (o->dim) {
            Printer *p = func_0015DA88();
            func_0015DAD0(p, func_003B11D0(0x80, 0x80, 0x80, 0x40, 0.3f));
        } else {
            Printer *p = func_0015DA88();
            func_0015DAD0(p, func_003B11D0(0xFF, 0xFF, 0xFF, 0x80, 1.0f));
        }
    }
    int n = 0;
    deque<char *>::iterator it;
    it = o->q->begin();
    while (ne3(it, o->q->end())) {
        if (!(y < o->top + o->height))
            break;
        if (!(y < o->top) && vis) {
            func_0015DAD8(func_0015DA88(), x, y);
            func_0015DAE8(func_0015DA88(), "%s", *it);
        }
        y += o->line;
        ++it;
        n++;
    }
    int rest = o->q->d.size() - n;
    if (!o->dim) {
        if (ne3(it, o->q->end())) {
            int sx, sy;
            o->getPos(sx, sy);
            if (o->dim)
                sy -= o->line;
            else
                sy -= rest * 4;
            o->setPos(sx, sy);
        }
    } else {
        int sx, sy;
        o->getPos(sx, sy);
        s32 f = D_006496F8.f18;
        if (f & 0x10)
            sy += 16;
        else if (f & 0x20)
            sy -= 16;
        else if (f & 4)
            sy += 4;
        else if (f & 8)
            sy -= 4;
        o->setPos(sx, sy);
    }
    if (!o->dim)
        func_001E0700(o);
}
