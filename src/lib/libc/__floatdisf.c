typedef long long DItype;
typedef unsigned long long UDItype;
typedef int SItype;
typedef unsigned int USItype;

float __floatdisf(DItype u)
{
    double f;

    if (!(-((DItype)1 << 53) < u && u < ((DItype)1 << 53))) {
        if ((UDItype)u & (((UDItype)1 << 11) - 1))
            u |= ((UDItype)1 << 11);
    }
    f = (SItype)(u >> 32);
    f *= 65536.0;
    f *= 65536.0;
    f += (USItype)(u & 0xFFFFFFFFULL);
    return (float)f;
}
