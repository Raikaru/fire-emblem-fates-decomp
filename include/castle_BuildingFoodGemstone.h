#ifndef FATES_CASTLE_BUILDING_FOOD_GEMSTONE_H
#define FATES_CASTLE_BUILDING_FOOD_GEMSTONE_H

struct ProcInst;

namespace castle {
struct BuildingFoodGemstone {
    unsigned char pad[0x34];
    unsigned char balloon;   // 0x34

    bool GetBaloon(void) const __attribute__((noinline,used));
};
}

#endif
