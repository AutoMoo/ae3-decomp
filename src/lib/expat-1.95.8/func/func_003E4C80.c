/* func_003E4C80: expat 1.95.8 xmltok.c XmlInitUnknownEncoding: builds a user-defined ("unknown") encoding from
 * the latin1 encoding and a 256-entry byte table. Built like the rest of the game's expat (EE GCC 030926, -O2).
 * Stock expat source; latin1_encoding must be declared const (it is a static const table in xmltok.c): its
 * loads are then free to move across the stores, which gives retail's register choice in the c < 0x80 case. */
#define BT_NONXML 0
#define BT_MALFORM 1
#define BT_LEAD2 5
#define BT_NMSTRT 22
#define BT_NAME 26
#define BT_OTHER 28

typedef struct encoding {
    char pad0[0x38];
    void *utf8Convert;
    void *utf16Convert;
    char pad40[0x48 - 0x40];
} ENCODING;

struct normal_encoding {
    ENCODING enc;
    unsigned char type[256];
    void *minSize[5];
    void *isName2;
    void *isName3;
    void *isName4;
    void *isNmstrt2;
    void *isNmstrt3;
    void *isNmstrt4;
    void *isInvalid2;
    void *isInvalid3;
    void *isInvalid4;
};

typedef int (*CONVERTER)(void *userData, const char *p);

struct unknown_encoding {
    struct normal_encoding normal;
    CONVERTER convert;
    void *userData;
    unsigned short utf16[256];
    char utf8[256][4];
};

extern const struct normal_encoding D_00725CE8; /* latin1_encoding */
extern const unsigned char D_007249A0[];  /* nmstrtPages */
extern const unsigned char D_00724AA0[];  /* namePages */
extern const unsigned int D_007244A0[];   /* namingBitmap */

#define latin1_encoding D_00725CE8
#define nmstrtPages D_007249A0
#define namePages D_00724AA0
#define namingBitmap D_007244A0

#define UCS2_GET_NAMING(pages, hi, lo) \
   (namingBitmap[(pages[hi] << 3) + ((lo) >> 5)] & (1 << ((lo) & 0x1F)))

int func_003E4780(int c); /* checkCharRefNumber */
int func_003E4950();      /* unknown_isName */
int func_003E49D0();      /* unknown_isNmstrt */
int func_003E4A50();      /* unknown_isInvalid */
void func_003E4AB0();     /* unknown_toUtf8 */
void func_003E4BB0();     /* unknown_toUtf16 */
int XmlUtf8Encode(int charNumber, char *buf);

ENCODING *
func_003E4C80(void *mem,
              int *table,
              CONVERTER convert,
              void *userData)
{
  int i;
  struct unknown_encoding *e = (struct unknown_encoding *)mem;
  for (i = 0; i < (int)sizeof(struct normal_encoding); i++)
    ((char *)mem)[i] = ((char *)&latin1_encoding)[i];
  for (i = 0; i < 128; i++)
    if (latin1_encoding.type[i] != BT_OTHER
        && latin1_encoding.type[i] != BT_NONXML
        && table[i] != i)
      return 0;
  for (i = 0; i < 256; i++) {
    int c = table[i];
    if (c == -1) {
      e->normal.type[i] = BT_MALFORM;
      /* This shouldn't really get used. */
      e->utf16[i] = 0xFFFF;
      e->utf8[i][0] = 1;
      e->utf8[i][1] = 0;
    }
    else if (c < 0) {
      if (c < -4)
        return 0;
      e->normal.type[i] = (unsigned char)(BT_LEAD2 - (c + 2));
      e->utf8[i][0] = 0;
      e->utf16[i] = 0;
    }
    else if (c < 0x80) {
      if (latin1_encoding.type[c] != BT_OTHER
          && latin1_encoding.type[c] != BT_NONXML
          && c != i)
        return 0;
      e->normal.type[i] = latin1_encoding.type[c];
      e->utf8[i][0] = 1;
      e->utf8[i][1] = (char)c;
      e->utf16[i] = (unsigned short)(c == 0 ? 0xFFFF : c);
    }
    else if (func_003E4780(c) < 0) {
      e->normal.type[i] = BT_NONXML;
      /* This shouldn't really get used. */
      e->utf16[i] = 0xFFFF;
      e->utf8[i][0] = 1;
      e->utf8[i][1] = 0;
    }
    else {
      if (c > 0xFFFF)
        return 0;
      if (UCS2_GET_NAMING(nmstrtPages, c >> 8, c & 0xff))
        e->normal.type[i] = BT_NMSTRT;
      else if (UCS2_GET_NAMING(namePages, c >> 8, c & 0xff))
        e->normal.type[i] = BT_NAME;
      else
        e->normal.type[i] = BT_OTHER;
      e->utf8[i][0] = (char)XmlUtf8Encode(c, e->utf8[i] + 1);
      e->utf16[i] = (unsigned short)c;
    }
  }
  e->userData = userData;
  e->convert = convert;
  if (convert) {
    e->normal.isName2 = func_003E4950;
    e->normal.isName3 = func_003E4950;
    e->normal.isName4 = func_003E4950;
    e->normal.isNmstrt2 = func_003E49D0;
    e->normal.isNmstrt3 = func_003E49D0;
    e->normal.isNmstrt4 = func_003E49D0;
    e->normal.isInvalid2 = func_003E4A50;
    e->normal.isInvalid3 = func_003E4A50;
    e->normal.isInvalid4 = func_003E4A50;
  }
  e->normal.enc.utf8Convert = func_003E4AB0;
  e->normal.enc.utf16Convert = func_003E4BB0;
  return &(e->normal.enc);
}
