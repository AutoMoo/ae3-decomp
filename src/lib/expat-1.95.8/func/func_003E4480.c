/* func_003E4480: expat 1.95.8 xmltok.c doParseXmlDecl (static). Built like src/lib/expat-1.95.8
 * (EE GCC 030926, -O2 -G8): the short keyword arrays KW_version, KW_yes and KW_no are read through $gp. */
typedef struct encoding ENCODING;
typedef int (*SCANNER)(const ENCODING *, const char *, const char *, const char **);

struct encoding {
  SCANNER scanners[3];
  SCANNER literalScanners[2];
  int (*sameName)(const ENCODING *, const char *, const char *);
  int (*nameMatchesAscii)(const ENCODING *, const char *, const char *, const char *);
  int (*nameLength)(const ENCODING *, const char *);
  const char *(*skipS)(const ENCODING *, const char *);
  int (*getAtts)(const ENCODING *enc, const char *ptr, int attsMax, void *atts);
  int (*charRefNumber)(const ENCODING *enc, const char *ptr);
  int (*predefinedEntityName)(const ENCODING *, const char *, const char *);
  void (*updatePosition)(const ENCODING *, const char *ptr, const char *end, void *);
  int (*isPublicId)(const ENCODING *enc, const char *ptr, const char *end, const char **badPtr);
  void (*utf8Convert)(const ENCODING *enc, const char **fromP, const char *fromLim, char **toP,
                      const char *toLim);
  void (*utf16Convert)(const ENCODING *enc, const char **fromP, const char *fromLim, unsigned short **toP,
                       const unsigned short *toLim);
  int minBytesPerChar;
  char isUtf8;
  char isUtf16;
};

#define XmlNameMatchesAscii(enc, ptr1, end1, ptr2) \
  (((enc)->nameMatchesAscii)(enc, ptr1, end1, ptr2))
#define XmlByteToAscii(enc, p) func_003E4190(enc, p, (p) + (enc)->minBytesPerChar)

#define ASCII_a 0x61
#define ASCII_z 0x7A
#define ASCII_A 0x41
#define ASCII_Z 0x5A

const char D_0072C178[] = "version";  /* KW_version */
extern const char D_00726508[9];  /* KW_encoding */
extern const char D_00726518[11]; /* KW_standalone */
const char D_0072C180[] = "yes";  /* KW_yes */
const char D_0072C188[] = "no";  /* KW_no */

int func_003E4190(const ENCODING *enc, const char *ptr, const char *end); /* toAscii */
int isSpace(int c);
int func_003E4220(const ENCODING *enc, const char *ptr, const char *end, const char **namePtr,
                  const char **nameEndPtr, const char **valPtr, const char **nextTokPtr); /* parsePseudoAttribute */

int
func_003E4480(const ENCODING *(*encodingFinder)(const ENCODING *,
                                                const char *,
                                                const char *),
              int isGeneralTextEntity,
              const ENCODING *enc,
              const char *ptr,
              const char *end,
              const char **badPtr,
              const char **versionPtr,
              const char **versionEndPtr,
              const char **encodingName,
              const ENCODING **encoding,
              int *standalone)
{
  const char *val = 0;
  const char *name = 0;
  const char *nameEnd = 0;
  ptr += 5 * enc->minBytesPerChar;
  end -= 2 * enc->minBytesPerChar;
  if (!func_003E4220(enc, ptr, end, &name, &nameEnd, &val, &ptr)
      || !name) {
    *badPtr = ptr;
    return 0;
  }
  if (!XmlNameMatchesAscii(enc, name, nameEnd, D_0072C178)) {
    if (!isGeneralTextEntity) {
      *badPtr = name;
      return 0;
    }
  }
  else {
    if (versionPtr)
      *versionPtr = val;
    if (versionEndPtr)
      *versionEndPtr = ptr;
    if (!func_003E4220(enc, ptr, end, &name, &nameEnd, &val, &ptr)) {
      *badPtr = ptr;
      return 0;
    }
    if (!name) {
      if (isGeneralTextEntity) {
        /* a TextDecl must have an EncodingDecl */
        *badPtr = ptr;
        return 0;
      }
      return 1;
    }
  }
  if (XmlNameMatchesAscii(enc, name, nameEnd, D_00726508)) {
    int c = func_003E4190(enc, val, end);
    if (!(ASCII_a <= c && c <= ASCII_z) && !(ASCII_A <= c && c <= ASCII_Z)) {
      *badPtr = val;
      return 0;
    }
    if (encodingName)
      *encodingName = val;
    if (encoding)
      *encoding = encodingFinder(enc, val, ptr - enc->minBytesPerChar);
    if (!func_003E4220(enc, ptr, end, &name, &nameEnd, &val, &ptr)) {
      *badPtr = ptr;
      return 0;
    }
    if (!name)
      return 1;
  }
  if (!XmlNameMatchesAscii(enc, name, nameEnd, D_00726518)
      || isGeneralTextEntity) {
    *badPtr = name;
    return 0;
  }
  if (XmlNameMatchesAscii(enc, val, ptr - enc->minBytesPerChar, D_0072C180)) {
    if (standalone)
      *standalone = 1;
  }
  else if (XmlNameMatchesAscii(enc, val, ptr - enc->minBytesPerChar, D_0072C188)) {
    if (standalone)
      *standalone = 0;
  }
  else {
    *badPtr = val;
    return 0;
  }
  while (isSpace(func_003E4190(enc, ptr, end)))
    ptr += enc->minBytesPerChar;
  if (ptr != end) {
    *badPtr = ptr;
    return 0;
  }
  return 1;
}
