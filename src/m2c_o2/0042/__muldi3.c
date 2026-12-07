typedef int SItype;
typedef unsigned int USItype;
typedef long long DItype;
typedef unsigned long long UDItype;

struct DWstruct {
    SItype low, high;
};

typedef union {
    struct DWstruct s;
    DItype ll;
} DWunion;

DItype __muldi3(DItype u, DItype v) {
    DWunion w;
    DWunion uu, vv;

    uu.ll = u, vv.ll = v;

    w.ll = (UDItype)(USItype)uu.s.low * (UDItype)(USItype)vv.s.low;
    w.s.high += ((USItype)uu.s.low * (USItype)vv.s.high + (USItype)uu.s.high * (USItype)vv.s.low);

    return w.ll;
}
