#ifndef FATES_VPS_WAVE52_RADIAL_BLUR_CONTROLLER_H
#define FATES_VPS_WAVE52_RADIAL_BLUR_CONTROLLER_H

struct RadialBlurController {
    unsigned char padding[0x30];
    unsigned int value30;
    unsigned int value34;
    unsigned int value38;

    void Dispose(void) __attribute__((noinline));
};

extern unsigned char g_RadialBlurState[];

#endif
