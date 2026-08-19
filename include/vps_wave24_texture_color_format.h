#ifndef FATES_VPS_WAVE24_TEXTURE_COLOR_FORMAT_H
#define FATES_VPS_WAVE24_TEXTURE_COLOR_FORMAT_H

#pragma Otime

struct ITexture {
    unsigned char padding[0x11];
    unsigned char colorFormat;

    bool HasColorFormat(void) const __attribute__((noinline,used));
};

#endif
