#ifndef FATES_CASTLE_CASTLE_BUILDING_H
#define FATES_CASTLE_CASTLE_BUILDING_H

namespace castle {
struct CastleBuilding {
    struct Data {
        short terrain;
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

        bool IsTerrain(void) const;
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
