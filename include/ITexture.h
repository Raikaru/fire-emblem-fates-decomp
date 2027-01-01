#ifndef FATES_ITEXTURE_H
#define FATES_ITEXTURE_H

#include "TexFormat_Type.h"

#pragma Otime

struct ITexture {
    unsigned char padding[0x11];
    unsigned char colorFormat;

    bool HasColorFormat(void) const __attribute__((noinline, used));
    static ITexture *GetNullTex(void);
    static int GetImageSize(int, int, TexFormat::Type, int);
    int GetImageSize(void) const;
};

#endif
