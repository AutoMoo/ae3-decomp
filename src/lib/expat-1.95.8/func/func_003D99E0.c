/* handleUnknownEncoding: expat 1.95.8 xmlparse.c, built like src/lib/expat-1.95.8 (EE GCC 030926, -O2 -G8).
 * The game's expat has no XML_NS choice (XmlInitUnknownEncoding is called directly); the parser layout is the
 * game's. */
typedef char XML_Char;
#define NULL ((void *)0)

enum XML_Error {
  XML_ERROR_NONE = 0,
  XML_ERROR_NO_MEMORY = 1,
  XML_ERROR_UNKNOWN_ENCODING = 18
};

typedef struct encoding ENCODING;

typedef struct {
  int map[256];
  void *data;
  int (*convert)(void *data, const char *s);
  void (*release)(void *data);
} XML_Encoding;

typedef int (*XML_UnknownEncodingHandler)(void *encodingHandlerData, const XML_Char *name, XML_Encoding *info);

typedef struct {
  void *(*malloc_fcn)(unsigned int size);
  void *(*realloc_fcn)(void *ptr, unsigned int size);
  void (*free_fcn)(void *ptr);
} XML_Memory_Handling_Suite;

typedef struct XML_ParserStruct {
  void *m_userData;                                   /* 0x00 */
  void *m_handlerArg;                                 /* 0x04 */
  char *m_buffer;                                     /* 0x08 */
  XML_Memory_Handling_Suite m_mem;                    /* 0x0C */
  char pad18[0x84 - 0x18];
  XML_UnknownEncodingHandler m_unknownEncodingHandler; /* 0x84 */
  char pad88[0x98 - 0x88];
  const ENCODING *m_encoding;                         /* 0x98 */
  char pad9C[0xF4 - 0x9C];
  void *m_unknownEncodingMem;                         /* 0xF4 */
  void *m_unknownEncodingData;                        /* 0xF8 */
  void *m_unknownEncodingHandlerData;                 /* 0xFC */
  void (*m_unknownEncodingRelease)(void *);           /* 0x100 */
} *XML_Parser;

#define MALLOC(s) (parser->m_mem.malloc_fcn((s)))
#define unknownEncodingHandler (parser->m_unknownEncodingHandler)
#define encoding (parser->m_encoding)
#define unknownEncodingMem (parser->m_unknownEncodingMem)
#define unknownEncodingData (parser->m_unknownEncodingData)
#define unknownEncodingHandlerData (parser->m_unknownEncodingHandlerData)
#define unknownEncodingRelease (parser->m_unknownEncodingRelease)

extern int func_003E4948(void);
#define XmlSizeOfUnknownEncoding func_003E4948
typedef int (*CONVERTER)(void *userData, const char *p);
extern ENCODING *func_003E4C80(void *mem, int *table, CONVERTER convert, void *userData);
#define XmlInitUnknownEncoding func_003E4C80

enum XML_Error
func_003D99E0(XML_Parser parser, const XML_Char *encodingName)
{
  if (unknownEncodingHandler) {
    XML_Encoding info;
    int i;
    for (i = 0; i < 256; i++)
      info.map[i] = -1;
    info.convert = NULL;
    info.data = NULL;
    info.release = NULL;
    if (unknownEncodingHandler(unknownEncodingHandlerData, encodingName,
                               &info)) {
      ENCODING *enc;
      unknownEncodingMem = MALLOC(XmlSizeOfUnknownEncoding());
      if (!unknownEncodingMem) {
        if (info.release)
          info.release(info.data);
        return XML_ERROR_NO_MEMORY;
      }
      enc = XmlInitUnknownEncoding(unknownEncodingMem,
                                   info.map,
                                   info.convert,
                                   info.data);
      if (enc) {
        unknownEncodingData = info.data;
        unknownEncodingRelease = info.release;
        encoding = enc;
        return XML_ERROR_NONE;
      }
    }
    if (info.release != NULL)
      info.release(info.data);
  }
  return XML_ERROR_UNKNOWN_ENCODING;
}
