#ifndef FATES_MAP_TRICK_ENHANCE_CALCULATOR_H
#define FATES_MAP_TRICK_ENHANCE_CALCULATOR_H

struct Unit;

namespace map {

struct TrickEnhanceCalculator {
    Unit *unit;               // 0x00
    unsigned char forceType;  // 0x04
    unsigned char pad05[3];
    int value8;               // 0x08
    int valueC;               // 0x0C
    unsigned short value10;   // 0x10
    unsigned short value12;   // 0x12
    unsigned short value14;   // 0x14
    unsigned short value16;   // 0x16

    void Calculate(void);
    void Clear(void) __attribute__((noinline, used));
};

}

#endif
