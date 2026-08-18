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

namespace castle {
struct CastleBuilding {
    struct Data {
        short value0;
        unsigned char padding[1];
        union {
            signed char value3;
            unsigned char value3u;
        };
        unsigned char padding2[0x24];
        unsigned char value28;
        unsigned char value29;
        unsigned char padding3[6];
        unsigned int value30;
        int IsGolem(void) const __attribute__((noinline,used));
        int IsStatue(void) const __attribute__((noinline,used));
        bool IsFood(void) const __attribute__((noinline,used));
        bool IsGemStone(void) const __attribute__((noinline,used));
        bool HasACallEvent(void) const __attribute__((noinline,used));
        bool HasHelp(void) const __attribute__((noinline,used));
    };
};
}

#endif
