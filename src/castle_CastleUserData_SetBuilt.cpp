#include "castle_CastleUserData.h"

enum SetBuiltBit {
    SetBuiltOne = 1
};

static __attribute__((always_inline)) inline void SetBuiltByte(
    unsigned char* p, short index, SetBuiltBit one) {
    unsigned int shift = index & 7;
    unsigned char value = p[index >> 3];
    p[index >> 3] = (unsigned char)((one << shift) | value);
}

void castle::CastleUserData::SetBuilt(short index) {
    SetBuiltByte(builtFlags, index, SetBuiltOne);
}
