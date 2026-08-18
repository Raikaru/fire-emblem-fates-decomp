#ifndef FATES_NEXT_LAYOUT_METHODS5_H
#define FATES_NEXT_LAYOUT_METHODS5_H

#include "DirectMethods2.h"

namespace map {
struct TargetInfoWindow {
    unsigned char padding[0x3c4];
    unit::Item item;
    unsigned char padding2[0x28];
    unsigned char value3f0;
    unsigned char value3f1;
    unsigned char padding3[2];
    unsigned int value3f4;
    unsigned int value3f8;
    unsigned int value3fc;
    void ResetOption(void) __attribute__((noinline,used));
};
}

#endif
