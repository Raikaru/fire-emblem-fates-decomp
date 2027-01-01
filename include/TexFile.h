#ifndef FATES_TEX_FILE_H
#define FATES_TEX_FILE_H

#include "FileBase.h"

struct ITexture;

struct TexFile : FileBase {
    ITexture *GetTexture(int) const;
    unsigned int GetTextureCount(void) const __attribute__((noinline,used));
};

#endif
