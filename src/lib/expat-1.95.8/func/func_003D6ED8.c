#include "common.h"

/* expat XML_Parse (2.0 shape with parsing status), game's XML_Parser layout */
typedef struct Parser Parser;
typedef struct Encoding Encoding;
typedef s32 (*Processor)(Parser *, const char *, const char *, const char **);

struct Encoding {
    u8 pad0[0x30];
    void (*updatePosition)(const Encoding *, const char *, const char *, void *);
};

struct Parser {
    u8 pad0[0x18];
    const char *m_bufferPtr;    /* 0x18 */
    char *m_bufferEnd;          /* 0x1C */
    u8 pad20[0x8];
    s64 m_parseEndByteIndex;    /* 0x28 */
    const char *m_parseEndPtr;  /* 0x30 */
    u8 pad34[0x98 - 0x34];
    const Encoding *m_encoding; /* 0x98 */
    u8 pad9C[0x110 - 0x9C];
    Processor m_processor;      /* 0x110 */
    s32 m_errorCode;            /* 0x114 */
    const char *m_eventPtr;     /* 0x118 */
    const char *m_eventEndPtr;  /* 0x11C */
    const char *m_positionPtr;  /* 0x120 */
    u8 pad124[0x198 - 0x124];
    u8 m_position[0x1E8 - 0x198]; /* 0x198 */
    u32 parsing;                /* 0x1E8, enum XML_Parsing */
    u8 finalBuffer;             /* 0x1EC */
};

enum { XML_INITIALIZED, XML_PARSING, XML_FINISHED, XML_SUSPENDED };
enum { XML_STATUS_ERROR, XML_STATUS_OK, XML_STATUS_SUSPENDED };
#define XML_ERROR_SUSPENDED 33
#define XML_ERROR_FINISHED 36

extern s32 errorProcessor(Parser *, const char *, const char *, const char **);

extern void *func_003D7180(Parser *parser, s32 len);
extern s32 func_003D7050(Parser *parser, s32 len, s32 isFinal);
extern void *memcpy(void *, const void *, u32);

s32 func_003D6ED8(Parser *parser, const char *s, s32 len, s32 isFinal)
{
    switch (parser->parsing) {
    case XML_SUSPENDED:
        parser->m_errorCode = XML_ERROR_SUSPENDED;
        return XML_STATUS_ERROR;
    case XML_FINISHED:
        parser->m_errorCode = XML_ERROR_FINISHED;
        return XML_STATUS_ERROR;
    default:
        parser->parsing = XML_PARSING;
    }

    if (len == 0) {
        parser->finalBuffer = (u8)isFinal;
        if (!isFinal)
            return XML_STATUS_OK;
        parser->m_positionPtr = parser->m_bufferPtr;
        parser->m_parseEndPtr = parser->m_bufferEnd;

        parser->m_errorCode = parser->m_processor(parser, parser->m_bufferPtr, parser->m_parseEndPtr, &parser->m_bufferPtr);

        if (parser->m_errorCode == 0) {
            switch (parser->parsing) {
            case XML_SUSPENDED:
                parser->m_encoding->updatePosition(parser->m_encoding, parser->m_positionPtr, parser->m_bufferPtr, parser->m_position);
                parser->m_positionPtr = parser->m_bufferPtr;
                return XML_STATUS_SUSPENDED;
            case XML_INITIALIZED:
            case XML_PARSING:
                parser->parsing = XML_FINISHED;
            default:
                return XML_STATUS_OK;
            }
        }
        parser->m_eventEndPtr = parser->m_eventPtr;
        parser->m_processor = errorProcessor;
        return XML_STATUS_ERROR;
    } else {
        void *buff = func_003D7180(parser, len);
        if (buff == NULL)
            return XML_STATUS_ERROR;
        memcpy(buff, s, len);
        return func_003D7050(parser, len, isFinal);
    }
}
