#ifndef FATES_MAP_ACCESSORY_ENHANCE_CALCULATOR_H
#define FATES_MAP_ACCESSORY_ENHANCE_CALCULATOR_H

struct Unit;

namespace map {

struct AccessoryEnhanceCalculator {
    void Calculate(void);
    void Clear(void);

    Unit *unit;   // 0x00
    int field_4;  // 0x04
    int field_8;  // 0x08
};

}

#endif
