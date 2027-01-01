#include "castle_CastleUserData.h"

bool castle::CastleUserData::IsFoundGemstone(int index) const {
    const unsigned char* p = gemstoneFound;
    unsigned int one = 1u;
    unsigned int shift = index & 7;
    return (p[index >> 3] & (one << shift)) != 0;
}
