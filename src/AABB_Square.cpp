#pragma O3
#pragma Otime
#include "AABB.h"

void AABB::Square(void) {
    nn::math::VEC3 center = GetCenter();
    float span = 0.0f;
    float x = max.x - min.x;
    span = span < x ? x : span;
    float y = max.y - min.y;
    span = span < y ? y : span;
    float z = max.z - min.z;
    span = span < z ? z : span;
    float half = span * 0.5f;
    min.x = center.x - half;
    min.y = center.y - half;
    min.z = center.z - half;
    max.x = center.x + half;
    max.y = center.y + half;
    max.z = center.z + half;
}
