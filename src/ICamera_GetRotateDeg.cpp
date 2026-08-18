#include "vps_wave16_accessors.h"

#pragma Otime

static inline nn::math::VEC3 scale(const nn::math::VEC3& v, float k) {
    nn::math::VEC3 r = v;
    r.x *= k;
    r.y *= k;
    r.z *= k;
    return r;
}

// Retail symbol: ICamera::GetRotateDeg(void) const
nn::math::VEC3 ICamera::GetRotateDeg(void) const {
    nn::math::VEC3 v = {rotX, rotY, rotZ};
    return scale(v, 57.295776f);
}
