#ifndef FATES_MAP_DUAL_SUPPORT_CALCULATOR_H
#define FATES_MAP_DUAL_SUPPORT_CALCULATOR_H

struct Unit;

namespace map {

struct DualSupportCalculator {
    Unit *unit;                // 0x00
    Unit *partner;             // 0x04
    int x;                     // 0x08
    int z;                     // 0x0C
    unsigned short values[4];  // 0x10

    void Clear(void) __attribute__((noinline, used));
};

}

#endif
