#ifndef FATES_RELIANCE_RELIANCE_H
#define FATES_RELIANCE_RELIANCE_H

namespace reliance {
struct Reliance {
    unsigned short personId;

    int GetPerson(void) const;
};

int PersonById(unsigned short);
}

#endif
