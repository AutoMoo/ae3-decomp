typedef struct encoding ENCODING;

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
  void (*utf8Convert)(const ENCODING *enc, const char **fromP, const char *fromLim, char **toP, const char *toLim);
  void *utf16Convert;
  int minBytesPerChar;
  char isUtf8;
  char isUtf16;
};

#define UNKNOWN_ENC -1
#define ENCODING_MAX 128

static const char KW_UTF_16[] = { 'U', 'T', 'F', '-', '1', '6', '\0' };
extern const ENCODING *D_0069DD40[];

extern int streqci(const char *s1, const char *s2);
extern int getEncodingIndex(const char *name);

const ENCODING *
func_003E5360(const ENCODING *enc, const char *ptr, const char *end)
{
  char buf[ENCODING_MAX];
  char *p = buf;
  int i;
  enc->utf8Convert(enc, &ptr, end, &p, p + ENCODING_MAX - 1);
  if (ptr != end)
    return 0;
  *p = 0;
  if (streqci(buf, KW_UTF_16) && enc->minBytesPerChar == 2)
    return enc;
  i = getEncodingIndex(buf);
  if (i == UNKNOWN_ENC)
    return 0;
  return D_0069DD40[i];
}
