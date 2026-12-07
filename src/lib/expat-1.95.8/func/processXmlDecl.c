/* processXmlDecl: expat 1.95.8 xmlparse.c, built like src/lib/expat-1.95.8 (EE GCC 030926, -O2 -G8).
 * The game's expat has no XML_NS choice here (XmlParseXmlDecl is called directly) and no XML_DTD;
 * the parser layout below is the game's. */
typedef char XML_Char;
typedef unsigned char XML_Bool;
#define XML_TRUE ((XML_Bool)1)
#define NULL ((void *)0)

enum XML_Error {
  XML_ERROR_NONE = 0,
  XML_ERROR_NO_MEMORY = 1,
  XML_ERROR_UNKNOWN_ENCODING = 18,
  XML_ERROR_INCORRECT_ENCODING = 19,
  XML_ERROR_XML_DECL = 30,
  XML_ERROR_TEXT_DECL = 31
};

typedef struct encoding ENCODING;
struct encoding {
  void *scanners[3];
  void *literalScanners[2];
  int (*sameName)(const ENCODING *, const char *, const char *);
  int (*nameMatchesAscii)(const ENCODING *, const char *, const char *, const char *);
  int (*nameLength)(const ENCODING *, const char *);
  void *rest[8];
  int minBytesPerChar;
};

#define XmlNameLength(enc, ptr) (((enc)->nameLength)(enc, ptr))

typedef struct block BLOCK;
typedef struct {
  BLOCK *blocks;
  BLOCK *freeBlocks;
  const XML_Char *end;
  XML_Char *ptr;
  XML_Char *start;
  const void *mem;
} STRING_POOL;

#define poolFinish(pool) ((pool)->start = (pool)->ptr)

typedef struct {
  char pad0[0x82];
  XML_Bool standalone;
} DTD;

typedef void (*XML_XmlDeclHandler)(void *userData, const XML_Char *version, const XML_Char *encoding,
                                   int standalone);

typedef struct XML_ParserStruct {
  void *m_userData;                       /* 0x00 */
  void *m_handlerArg;                     /* 0x04 */
  char pad08[0x58 - 0x08];
  void *m_defaultHandler;                 /* 0x58 */
  char pad5C[0x94 - 0x5C];
  XML_XmlDeclHandler m_xmlDeclHandler;    /* 0x94 */
  const ENCODING *m_encoding;             /* 0x98 */
  char pad9C[0xEC - 0x9C];
  const XML_Char *m_protocolEncodingName; /* 0xEC */
  char padF0[0x118 - 0xF0];
  const char *m_eventPtr;                 /* 0x118 */
  char pad11C[0x15C - 0x11C];
  DTD *m_dtd;                             /* 0x15C */
  char pad160[0x1C0 - 0x160];
  STRING_POOL m_temp2Pool;                /* 0x1C0 */
} *XML_Parser;

#define handlerArg (parser->m_handlerArg)
#define defaultHandler (parser->m_defaultHandler)
#define xmlDeclHandler (parser->m_xmlDeclHandler)
#define encoding (parser->m_encoding)
#define protocolEncodingName (parser->m_protocolEncodingName)
#define eventPtr (parser->m_eventPtr)
#define _dtd (parser->m_dtd)
#define temp2Pool (parser->m_temp2Pool)

extern int func_003E5418(int isGeneralTextEntity, const ENCODING *enc, const char *ptr, const char *end,
                         const char **badPtr, const char **versionPtr, const char **versionEndPtr,
                         const char **encodingNamePtr, const ENCODING **namedEncodingPtr,
                         int *standalonePtr);
#define XmlParseXmlDecl func_003E5418
extern enum XML_Error func_003D99E0(XML_Parser parser, const XML_Char *encodingName);
#define handleUnknownEncoding func_003D99E0
extern XML_Char *poolStoreString(STRING_POOL *pool, const ENCODING *enc, const char *ptr, const char *end);
extern void poolClear(STRING_POOL *);
extern void reportDefault(XML_Parser parser, const ENCODING *enc, const char *start, const char *end);

enum XML_Error
processXmlDecl(XML_Parser parser, int isGeneralTextEntity,
               const char *s, const char *next)
{
  const char *encodingName = NULL;
  const XML_Char *storedEncName = NULL;
  const ENCODING *newEncoding = NULL;
  const char *version = NULL;
  const char *versionend;
  const XML_Char *storedversion = NULL;
  int standalone = -1;
  if (!XmlParseXmlDecl(isGeneralTextEntity,
                       encoding,
                       s,
                       next,
                       &eventPtr,
                       &version,
                       &versionend,
                       &encodingName,
                       &newEncoding,
                       &standalone)) {
    if (isGeneralTextEntity)
      return XML_ERROR_TEXT_DECL;
    else
      return XML_ERROR_XML_DECL;
  }
  if (!isGeneralTextEntity && standalone == 1) {
    _dtd->standalone = XML_TRUE;
  }
  if (xmlDeclHandler) {
    if (encodingName != NULL) {
      storedEncName = poolStoreString(&temp2Pool,
                                      encoding,
                                      encodingName,
                                      encodingName
                                      + XmlNameLength(encoding, encodingName));
      if (!storedEncName)
              return XML_ERROR_NO_MEMORY;
      poolFinish(&temp2Pool);
    }
    if (version) {
      storedversion = poolStoreString(&temp2Pool,
                                      encoding,
                                      version,
                                      versionend - encoding->minBytesPerChar);
      if (!storedversion)
        return XML_ERROR_NO_MEMORY;
    }
    xmlDeclHandler(handlerArg, storedversion, storedEncName, standalone);
  }
  else if (defaultHandler)
    reportDefault(parser, encoding, s, next);
  if (protocolEncodingName == NULL) {
    if (newEncoding) {
      if (newEncoding->minBytesPerChar != encoding->minBytesPerChar) {
        eventPtr = encodingName;
        return XML_ERROR_INCORRECT_ENCODING;
      }
      encoding = newEncoding;
    }
    else if (encodingName) {
      enum XML_Error result;
      if (!storedEncName) {
        storedEncName = poolStoreString(
          &temp2Pool, encoding, encodingName,
          encodingName + XmlNameLength(encoding, encodingName));
        if (!storedEncName)
          return XML_ERROR_NO_MEMORY;
      }
      result = handleUnknownEncoding(parser, storedEncName);
      poolClear(&temp2Pool);
      if (result == XML_ERROR_UNKNOWN_ENCODING)
        eventPtr = encodingName;
      return result;
    }
  }

  if (storedEncName || storedversion)
    poolClear(&temp2Pool);

  return XML_ERROR_NONE;
}
