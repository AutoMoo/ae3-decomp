typedef struct encoding ENCODING;

extern const ENCODING *func_003E5360(const ENCODING *enc, const char *ptr, const char *end);
extern int func_003E4480(const ENCODING *(*encodingFinder)(const ENCODING *, const char *, const char *),
                         int isGeneralTextEntity, const ENCODING *enc, const char *ptr, const char *end,
                         const char **badPtr, const char **versionPtr, const char **versionEndPtr,
                         const char **encodingName, const ENCODING **encoding, int *standalone);

int func_003E5418(int isGeneralTextEntity, const ENCODING *enc, const char *ptr, const char *end,
                  const char **badPtr, const char **versionPtr, const char **versionEndPtr,
                  const char **encodingName, const ENCODING **encoding, int *standalone)
{
    return func_003E4480(func_003E5360, isGeneralTextEntity, enc, ptr, end, badPtr, versionPtr,
                         versionEndPtr, encodingName, encoding, standalone);
}
