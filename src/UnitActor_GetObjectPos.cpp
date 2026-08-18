#include "vps_wave17_accessors.h"

#pragma Otime
// Retail symbol: UnitActor::GetObjectPos(void) const
nn::math::VEC3 UnitActor::GetObjectPos(void) const {
    nn::math::VEC3 out = objectPos;
    float scale = objectScale;
    out.x *= scale;
    out.y *= scale;
    out.z *= scale;
    return out;
}
