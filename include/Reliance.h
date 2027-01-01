#ifndef FATES_RELIANCE_H
#define FATES_RELIANCE_H

namespace Person {
unsigned short Get(unsigned short id);
}

struct Reliance {
    unsigned char padding[4];
    unsigned char values[4];
    unsigned char pad08[0xa8];
    unsigned short person;  // 0xb0

    int GetMaxLevel(void) const __attribute__((noinline,used));
    int GetMaxPoint(void) const __attribute__((noinline,used));
    unsigned char GetLevelPoint(int index) const __attribute__((noinline,used));
    unsigned short GetPerson(void) const __attribute__((noinline,used));
};

#endif
