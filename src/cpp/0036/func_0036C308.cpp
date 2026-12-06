// func_0036C308: destructor of B_0036C308 (vtable at 0x006B40C0): frees its expat parser.
// (placeholder class name; see tools/cpp_dtors.py)
extern "C" void XML_ParserFree(void *parser);

struct B_0036C308 {
    void *m_parser;
    virtual void key();
    virtual ~B_0036C308();
};
B_0036C308::~B_0036C308()
{
    if (m_parser)
        XML_ParserFree(m_parser);
}
extern "C" void func_0036C308(B_0036C308 *) __attribute__((alias("_ZN10B_0036C308D2Ev")));
