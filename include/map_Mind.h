#ifndef FATES_MAP_MIND_H
#define FATES_MAP_MIND_H

struct Unit;

namespace map {

struct Mind {
    static Mind* s_instance;

    unsigned char unit;  // 0x00 (GetUnit)
    unsigned char pad01[0x3];
    signed char field4;  // 0x04
    signed char field5;  // 0x05
    unsigned char state;  // 0x06
    signed char field7;  // 0x07
    signed char field8;  // 0x08
    unsigned char targetUnit;  // 0x09: 
    signed char fieldA;  // 0x0A
    signed char fieldB;  // 0x0B
    unsigned short fieldC;  // 0x0C
    unsigned char pad0E[0x1];
    unsigned char doubleTradeUnit;  // 0x0F: 
    signed char field10;  // 0x10

    void ResetMind(void) __attribute__((noinline, used));
    void DoubleChange(const Unit *unit);
    int GetTargetUnit(void) const __attribute__((noinline, used));
    int GetDoubleTradeUnit(void) const __attribute__((noinline, used));
    int GetUnit(void) const __attribute__((noinline, used));
    static Mind* Get(void) __attribute__((noinline));
};

}

#endif
