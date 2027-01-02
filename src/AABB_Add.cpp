#pragma O3
#pragma Otime
#include "AABB.h"

// AABB::Add(const nn::math::VEC3&)
void AABB::Add(const nn::math::VEC3& point) {
    {
        float a = min.x;
        float b = point.x;
        min.x = a > b ? b : a;
    }
    {
        float a = min.y;
        float b = point.y;
        min.y = a > b ? b : a;
    }
    {
        float a = min.z;
        float b = point.z;
        min.z = a > b ? b : a;
    }
    {
        float a = max.x;
        float b = point.x;
        max.x = a > b ? a : b;
    }
    {
        float a = max.y;
        float b = point.y;
        max.y = a > b ? a : b;
    }
    {
        float a = max.z;
        float b = point.z;
        max.z = a > b ? a : b;
    }
}
