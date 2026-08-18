#ifndef FATES_UNIT_H
#define FATES_UNIT_H

struct Unit {
    unsigned char pad[0xf0];
    unsigned char doubleChange; // 0xF0
    unsigned char showLevel;    // 0xF1
    unsigned char pad2[0x01];   // 0xF2
    char hp;                    // 0xF3

    int GetShowLevel(void) const;
    void UpdateCloneHP(void);
};

#endif
