#ifndef FATES_ITEXTURE_H
#define FATES_ITEXTURE_H

#pragma Otime

struct ITexture {
    unsigned char padding[0x11];
    unsigned char colorFormat;

    bool HasColorFormat(void) const __attribute__((noinline,used));
};

#endif
