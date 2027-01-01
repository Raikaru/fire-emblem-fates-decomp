#include "TexFile.h"

unsigned int TexFile::GetTextureCount(void) const {
    if (object == 0) {
        return 0;
    }
    return *reinterpret_cast<unsigned int *>(reinterpret_cast<char *>(object) + 0xc4);
}
