#ifndef FATES_RELIANCE_PERSON_BAND50_H
#define FATES_RELIANCE_PERSON_BAND50_H

namespace Person {
unsigned short Get(unsigned short id);
}

struct Reliance {
    unsigned char pad[0xb0];
    unsigned short person;   // 0xb0
    unsigned short GetPerson(void) const __attribute__((noinline,used));
};

#endif
