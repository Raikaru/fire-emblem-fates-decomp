#ifndef FATES_MAP_EXP_FACTOR_CALCULATOR_H
#define FATES_MAP_EXP_FACTOR_CALCULATOR_H

struct Unit;

namespace map {

struct ExpFactorCalculator {
    void Calculate(void);
    void Clear(void);

    Unit *unit;  // 0x00
    int flags;   // 0x04
    float ratio; // 0x08
};

}

#endif
