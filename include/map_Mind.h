#ifndef FATES_MAP_MIND_H
#define FATES_MAP_MIND_H

struct Unit;

namespace map {

struct Mind {
    static Mind* s_instance;

    unsigned char unit;  // 0x00 (GetUnit)
    unsigned char pad01[0x3];
    signed char x;  // 0x04: map position of GetUnit
    signed char z;  // 0x05
    unsigned char state;  // 0x06
    signed char field7;  // 0x07
    signed char field8;  // 0x08
    unsigned char targetUnit;  // 0x09: 
    signed char fieldA;  // 0x0A
    signed char fieldB;  // 0x0B
    unsigned short fieldC;  // 0x0C
    unsigned char fieldE;  // 0x0E
    unsigned char doubleTradeUnit;  // 0x0F: 
    signed char field10;  // 0x10

    void ResetMind(void) __attribute__((noinline, used));
    void DoubleChange(const Unit *unit);
    Unit *GetTargetUnit(void) const __attribute__((noinline, used));
    Unit *GetDoubleTradeUnit(void) const __attribute__((noinline, used));
    Unit *GetUnit(void) const __attribute__((noinline, used));
    static Mind* Get(void) __attribute__((noinline));
};

}

#endif
