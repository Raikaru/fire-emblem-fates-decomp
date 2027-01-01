#include "castle_CastleUserData.h"

bool castle::CastleUserData::IsFoundFood(int index) const {
    const unsigned char* p = foodFound;
    unsigned int one = 1u;
    unsigned int shift = index & 7;
    return (p[index >> 3] & (one << shift)) != 0;
}
