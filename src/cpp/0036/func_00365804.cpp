// func_0036470C: if the global name string is not empty, clears the flag of map[name], passes its name to
// func_0035B9D4, then clears the global name. std::string shapes follow GCC 3.2 libstdc++: c_str() goes through
// char_traits<char>::assign(char &, const char &), whose reference read of _S_terminal (D_0072BFB4) and the bool
// flag give the alias sets retail scheduling needs.
#include "common.h"

struct Rep { u32 len, cap; s32 ref; };
extern "C" const char D_0072BFB4;
static inline void assign(char &c1, const char &c2) { c1 = c2; }
struct Str {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    u32 size() const { return rep()->len; }
    bool empty() const { return size() == 0; }
    const char *c_str() const { u32 n = size(); assign(p[n], D_0072BFB4); return p; }
    void clear();
};
extern "C" void func_00626D78(Str *s, u32 pos, u32 n1, u32 n2) throw();
inline void Str::clear() { func_00626D78(this, 0, size(), 0); }

struct Obj { Str name; u8 pad4[0xC]; bool b10; };
struct Map { s32 dummy; };
extern "C" Obj *&func_005B71DC(Map *m, const Str &k) throw();

extern "C" Str D_00744D48;
extern "C" Map D_00744D18;
extern "C" s32 D_00697D4C;
extern "C" s32 func_0035B9D4(s32 a, const char *s) throw();
extern "C" Str D_00744D60;
extern "C" Map D_00744D38;


extern "C" void func_00365804(void)
{
    if (!D_00744D60.empty()) {
        Obj *o = func_005B71DC(&D_00744D38, D_00744D60);
        o->b10 = false;
        func_0035B9D4(D_00697D4C, o->name.c_str());
        D_00744D60.clear();
    }
}
