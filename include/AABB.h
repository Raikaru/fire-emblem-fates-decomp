#ifndef FATES_AABB_H
#define FATES_AABB_H

#include "nn_math_VEC3.h"

struct AABB {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;

    nn::math::VEC3 GetCenter(void) const __attribute__((noinline));
    float GetSqRadius(void) const __attribute__((noinline, used));
    void Reset(void) __attribute__((noinline, used));
};

#endif
