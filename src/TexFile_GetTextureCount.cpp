#include "TexFile.h"

unsigned int TexFile::GetTextureCount(void) const {
    if (textures == 0) {
        return 0;
    }
    return *reinterpret_cast<unsigned int *>(reinterpret_cast<char *>(textures) + 0xc4);
}
