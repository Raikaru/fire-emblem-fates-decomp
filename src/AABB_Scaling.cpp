#pragma Otime
#include "AABB.h"

// AABB::Scaling(float)
void AABB::Scaling(float scale) {
    nn::math::VEC3 center = GetCenter();
    min.x = center.x + (min.x - center.x) * scale;
    max.x = center.x + (max.x - center.x) * scale;
    min.y = center.y + (min.y - center.y) * scale;
    max.y = center.y + (max.y - center.y) * scale;
    min.z = center.z + (min.z - center.z) * scale;
    max.z = center.z + (max.z - center.z) * scale;
}
