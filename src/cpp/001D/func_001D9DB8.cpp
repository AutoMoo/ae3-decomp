// Sets and returns the "ready" flag: true when f4, f14 and f18 are all non-zero.
struct ReadyState {
    bool ready;
    char pad1[3];
    int f4;
    char pad8[0xC];
    int f14;
    int f18;
};

extern "C" bool func_001D9DB8(ReadyState *s)
{
    return s->ready = (s->f4 && s->f14 && s->f18);
}
