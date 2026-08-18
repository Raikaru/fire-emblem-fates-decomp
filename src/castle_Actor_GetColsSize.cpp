#include "castle_Actor.h"
#include "MTX.h"

// Retail symbol: castle::Actor::GetColsSize(void) const
nn::math::VEC3 castle::Actor::GetColsSize(void) const {
    nn::math::VEC3 value;
    value.x = 5.0f;
    value.y = 5.0f;
    value.z = 5.0f;
    return value;
}
