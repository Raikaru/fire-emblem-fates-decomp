#include "Chapter.h"
namespace sut {
void strncpy(char *,const char *,unsigned int);
void strncat(char *,const char *,unsigned int);
}
extern char g_ChapterVBuffer[64];
const char *Chapter::GetVersusCid() const {
    sut::strncpy(g_ChapterVBuffer,identifier,64);
    sut::strncat(g_ChapterVBuffer,"V",64);
    return g_ChapterVBuffer;
}
