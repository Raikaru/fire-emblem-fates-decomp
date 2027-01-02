#pragma Otime
// FlagManagerNoName::Get
#include "FlagManagerNoName.h"

int FlagManagerNoName::Get(int id) const {
    unsigned char *value = storage.flags;
    unsigned int one = 1;
    unsigned int shift = id & 7;
    return (value[id >> 3] & static_cast<unsigned char>(one << shift)) != 0;
}
