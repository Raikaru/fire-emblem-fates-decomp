#pragma Otime
// map::Actor::GetOverheadPos(void) const
#include "map_Actor.h"

namespace map {
extern nn::math::VEC3 g_actor_overhead;

nn::math::VEC3 Actor::GetOverheadPos(void) const {
    const nn::math::VEC3 *global = &g_actor_overhead;
    nn::math::VEC3 result = objectPos;
    nn::math::VEC3 value = *global;
    result.x += value.x;
    result.y += value.y;
    result.z += value.z;
    return result;
}
}
