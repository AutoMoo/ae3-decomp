/* func_003E4AB0: expat 1.95.8 xmltok.c unknown_toUtf8 (static, so it has no symbol of its own): converts
 * characters of a user-defined ("unknown") encoding to UTF-8, using the per-byte utf8 table or, for bytes whose
 * table entry is empty, the user's convert callback plus XmlUtf8Encode. Built like the rest of the game's expat
 * (EE GCC 030926, -O2; the function reads no globals). Minimal copies of the expat structures it touches.
 * The type[] lookup must go through uenc->normal (retail "addu t6,t6,s2"); the stock source's
 * AS_NORMAL_ENCODING(enc)->type gives the operands the other way round. */
#define XML_UTF8_ENCODE_MAX 4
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

int XmlUtf8Encode(int charNumber, char *buf);

void
func_003E4AB0(const ENCODING *enc,
              const char **fromP, const char *fromLim,
              char **toP, const char *toLim)
{
  const struct unknown_encoding *uenc = AS_UNKNOWN_ENCODING(enc);
  char buf[XML_UTF8_ENCODE_MAX];
  for (;;) {
    const char *utf8;
    int n;
    if (*fromP == fromLim)
      break;
    utf8 = uenc->utf8[(unsigned char)**fromP];
    n = *utf8++;
    if (n == 0) {
      int c = uenc->convert(uenc->userData, *fromP);
      n = XmlUtf8Encode(c, buf);
      if (n > toLim - *toP)
        break;
      utf8 = buf;
      *fromP += (uenc->normal.type[(unsigned char)**fromP]
                 - (BT_LEAD2 - 2));
    }
    else {
      if (n > toLim - *toP)
        break;
      (*fromP)++;
    }
    do {
      *(*toP)++ = *utf8++;
    } while (--n != 0);
  }
}
