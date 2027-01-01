#ifndef FATES_MAP_EXP_FACTOR_CALCULATOR_H
#define FATES_MAP_EXP_FACTOR_CALCULATOR_H

namespace map {

struct ExpFactorCalculator {
    void Clear(void);

    int value0;  // 0x00
    int value1;  // 0x04
    float ratio; // 0x08
};

}

#endif
