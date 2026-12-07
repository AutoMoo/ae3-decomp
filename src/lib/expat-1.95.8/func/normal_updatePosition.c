/* expat 1.95.8 xmltok_impl.c PREFIX(updatePosition) for the normal encoding, as built in the game:
   xmltok was compiled with XML_MIN_SIZE (BYTE_TYPE goes through byteType, MINBPC is minBytesPerChar). */
typedef struct encoding ENCODING;

typedef struct position {
  unsigned long lineNumber;
  unsigned long columnNumber;
} POSITION;

struct encoding {
  void *scanners[3];
  void *literalScanners[2];
  void *sameName;
  void *nameMatchesAscii;
  void *nameLength;
  void *skipS;
  void *getAtts;
  void *charRefNumber;
  void *predefinedEntityName;
  void *updatePosition;
  void *isPublicId;
  void *utf8Convert;
  void *utf16Convert;
  int minBytesPerChar;
  char isUtf8;
  char isUtf16;
};

struct normal_encoding {
  ENCODING enc;
  unsigned char type[256];
  int (*byteType)(const ENCODING *, const char *);
};

enum {
  BT_NONXML, BT_MALFORM, BT_LT, BT_AMP, BT_RSQB, BT_LEAD2, BT_LEAD3, BT_LEAD4, BT_TRAIL, BT_CR, BT_LF
};

#define BYTE_TYPE(enc, p) (((const struct normal_encoding *)(enc))->byteType(enc, p))
#define MINBPC(enc) ((enc)->minBytesPerChar)

void
normal_updatePosition(const ENCODING *enc, const char *ptr, const char *end, POSITION *pos)
{
  while (ptr != end) {
    switch (BYTE_TYPE(enc, ptr)) {
#define LEAD_CASE(n) \
    case BT_LEAD ## n: \
      ptr += n; \
      break;
    LEAD_CASE(2) LEAD_CASE(3) LEAD_CASE(4)
#undef LEAD_CASE
    case BT_LF:
      pos->columnNumber = (unsigned)-1;
      pos->lineNumber++;
      ptr += MINBPC(enc);
      break;
    case BT_CR:
      pos->lineNumber++;
      ptr += MINBPC(enc);
      if (ptr != end && BYTE_TYPE(enc, ptr) == BT_LF)
        ptr += MINBPC(enc);
      pos->columnNumber = (unsigned)-1;
      break;
    default:
      ptr += MINBPC(enc);
      break;
    }
    pos->columnNumber++;
  }
}
