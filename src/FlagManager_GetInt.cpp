#include "FlagManager.h"

bool FlagManager::Get(int index) const {
    const unsigned char* p = this->flags;
    unsigned int one = 1u;
    unsigned int shift = index & 7;
    return (p[index >> 3] & (one << shift)) != 0;
}
