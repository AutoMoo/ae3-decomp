// func_0024D4F0: looks a name up in a std::vector of {std::string key; ...; int value;} (16-byte entries) and
// returns the value of the first entry whose key equals the name (0 if none). GCC 3.2 COW std::string.
typedef unsigned int size_t;

struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { int length; int capacity; int refcount; };
struct String { char *p; } __attribute__((aligned(16)));
extern "C" {
void func_00627128(String *s, const char *str, Alloc *a);
void func_00627FC0(Rep *r, Alloc *a);
void func_00626C70(Alloc *a);
void func_00626C68(String *s);
int memcmp(const void *, const void *, size_t);
}

template <class _Tp>
inline const _Tp &min(const _Tp &__a, const _Tp &__b) {
    if (__b < __a) return __b;
    return __a;
}

struct Str {
    char *p;
    Rep *rep() const { return (Rep *)p - 1; }
    size_t size() const { return rep()->length; }
    const char *data() const { return p; }
    int compare(const String *str) const {
        const size_t __size = size();
        const size_t __osize = ((const Rep *)str->p - 1)->length;
        const size_t __len = min(__size, __osize);
        int __r = memcmp(data(), str->p, __len);
        if (!__r) __r = __size - __osize;
        return __r;
    }
};

static inline bool operator==(const Str &a, const String &b) { return a.compare(&b) == 0; }

static inline int exchange_and_add(int *p, int v) { int r = *p; *p += v; return r; }
static inline void destroy(String *s, Alloc *a)
{
    Rep *r = (Rep *)s->p - 1;
    if (exchange_and_add(&r->refcount, -1) <= 0) func_00627FC0(r, a);
    func_00626C70(a);
    func_00626C68(s);
}

struct Entry {
    Str key;
    int pad4;
    int value;
    int padC;
};
struct Vec {
    Entry *start;
    Entry *finish;
};

extern "C" int func_0024D4F0(Vec *v, const char *name)
{
    String s;
    Alloc a;
    func_00627128(&s, name, &a);
    Entry *it = v->start;
    for (;; ++it) {
        if (it == v->finish) {
            destroy(&s, &a);
            return 0;
        }
        if (it->key == s) {
            int r = it->value;
            destroy(&s, &a);
            return r;
        }
    }
}
