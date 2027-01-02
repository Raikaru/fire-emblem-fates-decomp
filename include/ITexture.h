#ifndef FATES_ITEXTURE_H
#define FATES_ITEXTURE_H

#include "TexFormat_Type.h"

#pragma Otime

struct ITexture {
    unsigned char padding[8];
    void *data;                // 0x08
    unsigned short width;      // 0x0C
    unsigned short height;     // 0x0E
    unsigned char unk10;
    unsigned char colorFormat; // 0x11
    unsigned char unk12[3];
    unsigned char unk15;        // 0x15

    bool HasColorFormat(void) const __attribute__((noinline, used));
    static ITexture *GetNullTex(void);
    static int GetImageSize(int, int, TexFormat::Type, int);
    static int GetImageSize(const ITexture *);
};

#endif
