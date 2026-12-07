// func_0024DED4: returns the part of a std::string after its last '/' (the whole string if it has none).
struct Rep { int length; int capacity; int refcount; };
struct String {
    char *p;
    int rfind(char c, int pos) const;
};
extern "C" {
int func_00627E00(const String *s, char c, int pos);
extern char D_0072BFB4;
}
static inline const char *c_str(const String *s) { s->p[((Rep *)s->p - 1)->length] = D_0072BFB4; return s->p; }

extern "C" const char *func_0024DED4(const String *s)
{
    const char *p = c_str(s);
    int n = func_00627E00(s, '/', -1);
    return n == -1 ? p : p + n + 1;
}
