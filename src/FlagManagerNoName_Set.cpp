#pragma Otime
#include "FlagManagerNoName.h"

// FlagManagerNoName::Set(int)
void FlagManagerNoName::Set(int id) {
    unsigned char *value = storage.flags;
    unsigned int one = 1;
    unsigned int shift = id & 7;
    value[id >> 3] |= static_cast<unsigned char>(one << shift);
}
