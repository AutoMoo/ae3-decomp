// func_005729BC: destructor of C_006B1550 (vtable at 0x006B1550), derived from B_0036C308: destroys three
// std::vector members (GCC 3.2 libstdc++ shape; placeholder names), last member first.
// func_00572E18 / func_00572DF4 / func_00572DD0 = _Destroy(first, last, ...),
// func_00572E68 / func_00572E48 / func_00572E28 = deallocate(p, n).
// The inlined ~vector bodies are spelled out: through the library's member destructors the inlined
// vector `this` pointers would stay in saved registers.
typedef unsigned int size_t;
struct E0 { char d[48]; };
struct E1 { char d[80]; };
struct E2 { char d[48]; };
extern "C" {
void func_00572DD0(E0 *a, E0 *b, int c) throw();
void func_00572E28(E0 *p, size_t n) throw();
void func_00572DF4(E1 *a, E1 *b, int c) throw();
void func_00572E48(E1 *p, size_t n) throw();
void func_00572E18(E2 *a, E2 *b, int c) throw();
void func_00572E68(E2 *p, size_t n) throw();
}

struct V0 { E0 *_M_start; E0 *_M_finish; E0 *_M_end_of_storage; };
struct V1 { E1 *_M_start; E1 *_M_finish; E1 *_M_end_of_storage; };
struct V2 { E2 *_M_start; E2 *_M_finish; E2 *_M_end_of_storage; };

struct B_0036C308 {
    void *m_parser;
    virtual void key();
    virtual ~B_0036C308();
};

struct C_006B1550 : B_0036C308 {
    char pad[0x30 - 8];
    V0 a;
    V1 b;
    V2 c;
    virtual void key2();
    virtual ~C_006B1550();
};
C_006B1550::~C_006B1550()
{
    func_00572E18(c._M_start, c._M_finish, 0);
    func_00572E68(c._M_start, c._M_end_of_storage - c._M_start);
    func_00572DF4(b._M_start, b._M_finish, 0);
    func_00572E48(b._M_start, b._M_end_of_storage - b._M_start);
    func_00572DD0(a._M_start, a._M_finish, 0);
    func_00572E28(a._M_start, a._M_end_of_storage - a._M_start);
}
extern "C" void func_005729BC(C_006B1550 *) __attribute__((alias("_ZN10C_006B1550D2Ev")));
