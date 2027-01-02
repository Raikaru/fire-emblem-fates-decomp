#include "Chapter.h"
namespace sut {
void strncpy(char *,const char *,unsigned int);
void strncat(char *,const char *,unsigned int);
}
extern char g_ChapterEBuffer[64];
const char *Chapter::GetEncountCid() const {
    sut::strncpy(g_ChapterEBuffer,identifier,64);
    sut::strncat(g_ChapterEBuffer,"E",64);
    return g_ChapterEBuffer;
}
