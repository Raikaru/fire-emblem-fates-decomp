#include "NextLayoutMethods.h"

static inline nn::math::VEC3 scale(const nn::math::VEC3& v, float k) {
    nn::math::VEC3 r = v;
    r.x *= k;
    r.y *= k;
    r.z *= k;
    return r;
}

void ICamera::SetRotateDeg(const nn::math::VEC3& src) {
    nn::math::VEC3 v = scale(src, 0.017453292f);
    this->rotZ = v.z;
    this->rotX = v.x;
    this->rotY = v.y;
}
