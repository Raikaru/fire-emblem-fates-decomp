#pragma Otime
// AABB::GetSqRadius(void) const
#include "AABB.h"
#include "nn_math_VEC3.h"

float AABB::GetSqRadius(void) const {
    nn::math::VEC3 center = GetCenter();
    nn::math::VEC3 min = *reinterpret_cast<const nn::math::VEC3 *>(this);
    center.x -= min.x;
    center.y -= min.y;
    center.z -= min.z;
    return center.x * center.x + center.y * center.y + center.z * center.z;
}
