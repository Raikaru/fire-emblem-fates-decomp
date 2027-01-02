#pragma O3
#pragma Otime
#include "AABB.h"

// AABB::Expand(float,float,float)
void AABB::Expand(float x, float y, float z) {
    min.x -= x;
    min.y -= y;
    min.z -= z;
    max.x += x;
    max.y += y;
    max.z += z;
}
