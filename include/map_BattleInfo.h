#ifndef FATES_MAP_BATTLE_INFO_H
#define FATES_MAP_BATTLE_INFO_H

#include "map_AccessoryEnhanceCalculator.h"
#include "map_TrickEnhanceCalculator.h"
#include "unit_Item.h"

struct Unit;

namespace map {

struct BattleInfo {
    struct Side {
        unsigned char pad00[4];                // 0x000
        Unit *unit;                            // 0x004
        unsigned char pad08[8];                // 0x008
        unit::Item item;                       // 0x010
        unsigned char pad14[0x1C8];            // 0x014
        TrickEnhanceCalculator trick;          // 0x1DC
        AccessoryEnhanceCalculator accessory;  // 0x1F4
    };

    Side sides[4];          // 0x000
    int unk800;             // 0x800
    int unk804;             // 0x804
    unsigned char unk808;   // 0x808
    unsigned char pad809[3];
};

}

#endif
