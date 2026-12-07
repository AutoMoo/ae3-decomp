/* func_003E4220: expat 1.95.8 xmltok.c parsePseudoAttribute (static). Built like the game's expat
 * (EE GCC 030926, -O2 -G8). toAscii is func_003E4190, isSpace is out of line at 0x003E41D8. */
typedef struct encoding {
    char pad[0x40];
    int minBytesPerChar;
    char isUtf8;
    char isUtf16;
} ENCODING;

#define NULL 0
#define ASCII_EQUALS 0x3D
#define ASCII_QUOT 0x22
#define ASCII_APOS 0x27
#define ASCII_a 0x61
#define ASCII_z 0x7A
#define ASCII_A 0x41
#define ASCII_Z 0x5A
#define ASCII_0 0x30
#define ASCII_9 0x39
#define ASCII_PERIOD 0x2E
#define ASCII_MINUS 0x2D
#define ASCII_UNDERSCORE 0x5F

int func_003E4190(const ENCODING *enc, const char *ptr, const char *end);
int isSpace(int c);
#define toAscii func_003E4190

int
func_003E4220(const ENCODING *enc,
              const char *ptr,
              const char *end,
              const char **namePtr,
              const char **nameEndPtr,
              const char **valPtr,
              const char **nextTokPtr)
{
  int c;
  char open;
  if (ptr == end) {
    *namePtr = NULL;
    return 1;
  }
  if (!isSpace(toAscii(enc, ptr, end))) {
    *nextTokPtr = ptr;
    return 0;
  }
  do {
    ptr += enc->minBytesPerChar;
  } while (isSpace(toAscii(enc, ptr, end)));
  if (ptr == end) {
    *namePtr = NULL;
    return 1;
  }
  *namePtr = ptr;
  for (;;) {
    c = toAscii(enc, ptr, end);
    if (c == -1) {
      *nextTokPtr = ptr;
      return 0;
    }
    if (c == ASCII_EQUALS) {
      *nameEndPtr = ptr;
      break;
    }
    if (isSpace(c)) {
      *nameEndPtr = ptr;
      do {
        ptr += enc->minBytesPerChar;
      } while (isSpace(c = toAscii(enc, ptr, end)));
      if (c != ASCII_EQUALS) {
        *nextTokPtr = ptr;
        return 0;
      }
      break;
    }
    ptr += enc->minBytesPerChar;
  }
  if (ptr == *namePtr) {
    *nextTokPtr = ptr;
    return 0;
  }
  ptr += enc->minBytesPerChar;
  c = toAscii(enc, ptr, end);
  while (isSpace(c)) {
    ptr += enc->minBytesPerChar;
    c = toAscii(enc, ptr, end);
  }
  if (c != ASCII_QUOT && c != ASCII_APOS) {
    *nextTokPtr = ptr;
    return 0;
  }
  open = (char)c;
  ptr += enc->minBytesPerChar;
  *valPtr = ptr;
  for (;; ptr += enc->minBytesPerChar) {
    c = toAscii(enc, ptr, end);
    if (c == open)
      break;
    if (!(ASCII_a <= c && c <= ASCII_z)
        && !(ASCII_A <= c && c <= ASCII_Z)
        && !(ASCII_0 <= c && c <= ASCII_9)
        && c != ASCII_PERIOD
        && c != ASCII_MINUS
        && c != ASCII_UNDERSCORE) {
      *nextTokPtr = ptr;
      return 0;
    }
  }
  *nextTokPtr = ptr + enc->minBytesPerChar;
  return 1;
}
