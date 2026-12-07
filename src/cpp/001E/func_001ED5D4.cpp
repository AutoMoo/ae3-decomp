#include "common.h"
typedef unsigned int size_t;
typedef unsigned short Key;

extern "C" {
void *func_0041B800(size_t) throw();
u16 func_001ED458(u16) throw();
}

struct Map;
extern "C" int &func_004CEBD4(Map *m, const Key &k) throw();

struct Map {
    void *header;
    unsigned int count;
    int comp;
    int &operator[](const Key &k) { return func_004CEBD4(this, k); }
};

struct Holder {
    Map m1;
    Map m2;
};

extern Holder *D_0063F974;

struct Entry {
    s32 v[6];
    static void *operator new(size_t n) { return func_0041B800(n); }
};

extern "C" void func_001ED5D4(Key key, const Entry *src)
{
    key = func_001ED458(key);
    Entry *e = new Entry(*src);
    D_0063F974->m2[key] = (int)e;
}
