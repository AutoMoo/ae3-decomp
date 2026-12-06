#include "common.h"

struct Iter;
struct Str;
extern "C" {
void *func_00252E1C(void) throw();
char *strcpy(char *dst, const char *src) throw();
s32 func_00252C18(void *mgr) throw();
s32 func_00252B70(void *mgr, const char *name, s32 a, s32 b) throw();
void func_0024DA28(Iter *it) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, void *pat) throw();
s32 func_0024DBAC(Iter *it) throw();
void func_0024DAC0(Iter *it) throw();
s32 func_0024DC68(Iter *it) throw();
s32 func_0024DC54(Iter *it) throw();
void func_0026DD4C(Str *s, s32 v) throw();
s32 func_0026DF50(Str *s) throw();
void func_0026DDC8(Str *s) throw();
extern u8 D_006EB780[];
}

/* iterator over the entries matching a pattern; constructed and destroyed around the loop */
struct Iter {
    u8 pad[0x10];
    Iter() { func_0024DA28(this); }
    ~Iter() { func_0024DAC0(this); }
    s32 done() { return func_0024DBAC(this); }
    s32 get() { return func_0024DC68(this); }
    void next() { func_0024DC54(this); }
};
/* plain buffer, set up and released by hand inside the loop */
struct Str {
    u8 pad[0x10];
    void init(s32 v) { func_0026DD4C(this, v); }
    void use() { func_0026DF50(this); }
    void release() { func_0026DDC8(this); }
};



extern "C" void func_00254D94(char *dst, const char *name)
{
    Str s;
    void *mgr = func_00252E1C();

    strcpy(dst, name);
    func_00252B70(mgr, name, func_00252C18(mgr), 0);
    Iter it;
    func_00252BC4(mgr, &it, name, D_006EB780);
    for (; !it.done(); it.next()) {
        s.init(it.get());
        s.use();
        s.release();
    }
}
