#ifndef FATES_CASTLE_ACTOR_H
#define FATES_CASTLE_ACTOR_H

#include "nn_math_VEC3.h"

namespace castle {

struct Actor {
    unsigned char pad00[0x18];
    unsigned int flags;  // 0x18
    unsigned char pad1C[0x40];
    float pos[3];  // 0x5c
    unsigned char pad68[0x2C];
    unsigned char balloonType;  // 0x94

    int GetBalloonL(void) const;
    int GetBalloonU(void) const;
    int GetColsPriority(void) const;
    int GetColsShape(void) const;
    int GetColsType(void) const;
    nn::math::VEC3 GetColsSize(void) const __attribute__((noinline, used));
    int IsColsEnable(void) const;
    int IsColsReflect(void) const;
    int IsMovePlayer(void) const __attribute__((noinline, used));
};

}  // namespace castle

#endif
