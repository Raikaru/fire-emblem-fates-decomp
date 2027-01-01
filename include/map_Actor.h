#ifndef FATES_MAP_ACTOR_H
#define FATES_MAP_ACTOR_H

#include "nn_math_VEC3.h"

struct Unit;

namespace map {
struct Actor {
    unsigned char pad00[0x0c];
    nn::math::VEC3 pos;  // 0x0c
    unsigned char pad18[0x28];

    Actor(Unit *unit);
    nn::math::VEC3 GetCenterPos(void) const __attribute__((noinline,used));
    nn::math::VEC3 GetOverheadPos(void) const __attribute__((noinline,used));
};
}

#endif
