#ifndef FATES_CASTLE_CASTLESTATE_H
#define FATES_CASTLE_CASTLESTATE_H

#include "nn_math_VEC2.h"

namespace nn { namespace math { struct VEC2; } }

namespace castle {

struct CastleState {
    enum LocationType { Location0 };

    unsigned char value0;  // 0x00
    unsigned char value1;  // 0x01
    unsigned char pad02[0x6];
    unsigned char value8;  // 0x08
    unsigned char value9;  // 0x09
    unsigned char pad0A[0x2];
    nn::math::VEC2 positions[4];  // 0x0C

    void ReturnToOwnCastle(void) __attribute__((noinline, used));
    const nn::math::VEC2 *GetPlayerPosition(LocationType location) const __attribute__((noinline, used));
    void SetPlayerPosition(LocationType location, nn::math::VEC2 value) __attribute__((noinline, used));
    void MoveToOthersCastle(void) __attribute__((noinline, used));
};

}  // namespace castle

#endif
