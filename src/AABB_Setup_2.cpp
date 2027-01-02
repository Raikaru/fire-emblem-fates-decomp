#pragma O3
#pragma Otime
#include "AABB.h"

// AABB::Setup(const nn::math::VEC3&,const nn::math::VEC3&)
void AABB::Setup(const nn::math::VEC3& lo, const nn::math::VEC3& hi) {
    min = lo;
    max = hi;
}
