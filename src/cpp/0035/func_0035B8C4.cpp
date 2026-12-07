// func_0035B8C4: builds a COW std::string from `name`, creates a 4-byte object with (name.c_str(), a, b, c, d) and
// appends it to the std::vector<T *> at owner+0xC (push_back written out: the inline member re-reads _M_finish).
typedef unsigned int size_t;
typedef unsigned char u8;
typedef int s32;

struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct String { char *p; } __attribute__((aligned(16)));
struct Obj;

extern "C" {
void *func_0041B800(size_t) throw();
void func_0035ADCC(Obj *o, const char *name, s32 a, s32 b, u8 c, u8 d) throw();
void func_00627128(String *s, const char *str, Alloc *a) throw();
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_00626C68(String *s) throw();
extern char D_0072BFB4;
}

static inline const char *c_str(String *s) { s->p[((Rep *)s->p - 1)->len] = D_0072BFB4; return s->p; }
static inline void destroy(String *s, Alloc *a)
{
    func_00626D48((Rep *)s->p - 1, a);
    func_00626C70(a);
    func_00626C68(s);
}

struct Obj {
    s32 f0;
    static void *operator new(size_t n) { return func_0041B800(n); }
    Obj(const char *name, s32 a, s32 b, u8 c, u8 d) { func_0035ADCC(this, name, a, b, c, d); }
};

inline void *operator new(size_t, void *p) throw() { return p; }

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
};

typedef Obj *_Tp;
typedef __normal_iterator<_Tp *> iterator;

struct ObjVector;
extern "C" void func_005B4FB4(ObjVector *v, iterator __position, const _Tp &__x);

struct ObjVector {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    iterator end() { return iterator(_M_finish); }
    void push_back(const _Tp &__x) {
        if (_M_finish != _M_end_of_storage) {
            new (_M_finish) _Tp(__x);
            ++_M_finish;
        } else
            func_005B4FB4(this, end(), __x);
    }
};

struct Owner { s32 pad[3]; ObjVector objs; };

extern "C" void func_0035B8C4(Owner **owner, const char *name, s32 a, s32 b, u8 c, u8 d)
{
    String s;
    Alloc al;
    func_00627128(&s, name, &al);
    Obj *o = new Obj(c_str(&s), a, b, c, d);
    Owner *ow = *owner;
    if (ow->objs._M_finish != ow->objs._M_end_of_storage) {
        new (ow->objs._M_finish) _Tp(o);
        ++ow->objs._M_finish;
    } else
        func_005B4FB4(&ow->objs, ow->objs.end(), o);
    destroy(&s, &al);
}
