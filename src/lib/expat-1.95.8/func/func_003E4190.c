/* func_003E4190: expat 1.95.8 xmltok.c toAscii (static, kept out of line in the game).
 * Built like src/lib/expat-1.95.8 (EE GCC 030926, -O2 -G8). The ENCODING layout is expat's without XML_DTD
 * (XML_N_STATES 3): utf8Convert is at 0x38. */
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

#define XmlUtf8Convert(enc, fromP, fromLim, toP, toLim) \
  (((enc)->utf8Convert)(enc, fromP, fromLim, toP, toLim))

int func_003E4190(const ENCODING *enc, const char *ptr, const char *end)
{
  char buf[1];
  char *p = buf;
  XmlUtf8Convert(enc, &ptr, end, &p, p + 1);
  if (p == buf)
    return -1;
  else
    return buf[0];
}
