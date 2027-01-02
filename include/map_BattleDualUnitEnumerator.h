#ifndef FATES_MAP_BATTLE_DUAL_UNIT_ENUMERATOR_H
#define FATES_MAP_BATTLE_DUAL_UNIT_ENUMERATOR_H

struct Unit;

namespace map {

struct BattleDualUnitEnumerator {
    Unit *units[4];  // 0x00
    int index;       // 0x10
    int count;       // 0x14

    BattleDualUnitEnumerator(const Unit *unit, int a, int b);
};

} // namespace map

#endif
