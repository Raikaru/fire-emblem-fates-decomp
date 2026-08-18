#ifndef FATES_MAP_MIND_BAND50_H
#define FATES_MAP_MIND_BAND50_H

struct Unit;

namespace map {

struct Mind {
    void DoubleChange(const Unit *unit);

    unsigned char unit;         // 0x00 (GetUnit)
    unsigned char pad[8];       // 0x01..0x08
    unsigned char targetUnit;   // 0x09
    unsigned char pad2[5];      // 0x0a..0x0e
    unsigned char doubleTradeUnit; // 0x0f
    unsigned char pad3[2];      // 0x10..0x11

    int GetTargetUnit(void) const __attribute__((noinline,used));
    int GetDoubleTradeUnit(void) const __attribute__((noinline,used));
    int GetUnit(void) const __attribute__((noinline,used));
};

}

namespace UnitPool {
Unit *Get(int index);
}

#endif
