// func_004C7A48: std::__median(a, b, c, comp) (GCC 3.2 libstdc++ shape) for elements whose first member is a C
// string; the comparator builds two std::string temporaries and compares them (func_00627E60 = string::compare).
#include "common.h"

struct Alloc { Alloc() {} ~Alloc(); char pad; } __attribute__((aligned(16)));
struct String;
extern "C" {
void func_00627128(String *s, const char *str, const Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_006271F8(String *s) throw();
s32 func_00627E60(const String *a, const String *b) throw();
}
inline Alloc::~Alloc() { func_00626C70(this); }

struct String {
    char *p;
    String(const char *s) { Alloc a; func_00627128(this, s, &a); }
    ~String() { func_006271F8(this); }
    s32 compare(const String &o) const { return func_00627E60(this, &o); }
} __attribute__((aligned(16)));

inline bool operator<(const String &a, const String &b) { return a.compare(b) < 0; }

struct Elem { char name[1]; };

struct Less {
    bool operator()(const Elem &a, const Elem &b) const { return String(a.name) < String(b.name); }
};

template <typename _Tp, typename _Compare>
inline const _Tp &__median(const _Tp &__a, const _Tp &__b, const _Tp &__c, _Compare __comp)
{
    if (__comp(__a, __b))
        if (__comp(__b, __c))
            return __b;
        else if (__comp(__a, __c))
            return __c;
        else
            return __a;
    else if (__comp(__a, __c))
        return __a;
    else if (__comp(__b, __c))
        return __c;
    else
        return __b;
}

extern "C" const Elem &func_004C7A48(const Elem &a, const Elem &b, const Elem &c, Less comp)
{
    return __median(a, b, c, comp);
}
