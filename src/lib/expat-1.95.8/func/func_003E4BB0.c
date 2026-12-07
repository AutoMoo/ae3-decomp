/* func_003E4BB0: expat 1.95.8 xmltok.c unknown_toUtf16 (static, so it has no symbol of its own): converts
 * characters of a user-defined ("unknown") encoding to UTF-16, using the per-byte utf16 table or, for bytes whose
 * table entry is zero, the user's convert callback. Built like the rest of the game's expat (EE GCC 030926, -O2).
 * Minimal copies of the expat structures it touches (see func_003E4AB0, unknown_toUtf8). */
#define BT_LEAD2 5

typedef struct encoding {
    char pad[0x48];
} ENCODING;

struct normal_encoding {
    ENCODING enc;
    unsigned char type[256];
    char pad148[0x180 - 0x148];
};

typedef int (*CONVERTER)(void *userData, const char *p);

struct unknown_encoding {
    struct normal_encoding normal;
    CONVERTER convert;
    void *userData;
    unsigned short utf16[256];
    char utf8[256][4];
};

#define AS_UNKNOWN_ENCODING(enc) ((const struct unknown_encoding *)(enc))
#define AS_NORMAL_ENCODING(enc) ((const struct normal_encoding *)(enc))

void
func_003E4BB0(const ENCODING *enc,
              const char **fromP, const char *fromLim,
              unsigned short **toP, const unsigned short *toLim)
{
  const struct unknown_encoding *uenc = AS_UNKNOWN_ENCODING(enc);
  while (*fromP != fromLim && *toP != toLim) {
    unsigned short c = uenc->utf16[(unsigned char)**fromP];
    if (c == 0) {
      c = (unsigned short)
          uenc->convert(uenc->userData, *fromP);
      *fromP += (uenc->normal.type[(unsigned char)**fromP]
                 - (BT_LEAD2 - 2));
    }
    else
      (*fromP)++;
    *(*toP)++ = c;
  }
}
