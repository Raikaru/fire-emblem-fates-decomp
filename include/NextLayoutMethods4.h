#ifndef FATES_NEXT_LAYOUT_METHODS4_H
#define FATES_NEXT_LAYOUT_METHODS4_H

namespace map {
struct DualSupportCalculator {
    unsigned int value0;
    unsigned int value4;
    unsigned int value8;
    unsigned int valuec;
    unsigned short value10;
    unsigned short value12;
    unsigned short value14;
    unsigned short value16;
    void Clear(void) __attribute__((noinline,used));
};

struct TrickEnhanceCalculator {
    unsigned int value0;
    unsigned char value4;
    unsigned char padding[3];
    unsigned int value8;
    unsigned int valuec;
    unsigned short value10;
    unsigned short value12;
    unsigned short value14;
    unsigned short value16;
    void Clear(void) __attribute__((noinline,used));
};
}


#endif
