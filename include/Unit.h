#ifndef FATES_UNIT_H
#define FATES_UNIT_H

struct Unit {
    unsigned char pad[0x3c];
    signed char doubleMovePower;
    unsigned char pad2[0xa0 - 0x3d];
    Unit *doubleMoveUnit;
    unsigned char pad3[0xf0 - 0xa4];
    unsigned char doubleChange; // 0xF0
    unsigned char showLevel;    // 0xF1
    unsigned char pad4[0x01];   // 0xF2
    char hp;                    // 0xF3

    int GetShowLevel(void) const;
    void UpdateCloneHP(void);
    int GetDoubleMovePower(const Unit *unit) const __attribute__((noinline,used));
};

#endif
