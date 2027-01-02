#pragma O3
#pragma Otime
#include "AABB.h"

// AABB::Add(const AABB&)
void AABB::Add(const AABB& box) {
    {
        float a = min.x;
        float b = box.min.x;
        min.x = a > b ? b : a;
    }
    {
        float a = min.y;
        float b = box.min.y;
        min.y = a > b ? b : a;
    }
    {
        float a = min.z;
        float b = box.min.z;
        min.z = a > b ? b : a;
    }
    {
        float a = max.x;
        float b = box.max.x;
        max.x = a > b ? a : b;
    }
    {
        float a = max.y;
        float b = box.max.y;
        max.y = a > b ? a : b;
    }
    {
        float a = max.z;
        float b = box.max.z;
        max.z = a > b ? a : b;
    }
}
