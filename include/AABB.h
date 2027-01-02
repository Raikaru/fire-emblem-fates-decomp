#ifndef FATES_AABB_H
#define FATES_AABB_H

#include "nn_math_VEC3.h"

struct AABB {
    nn::math::VEC3 min, max;

    nn::math::VEC3 GetCenter(void) const __attribute__((noinline));
    float GetSqRadius(void) const __attribute__((noinline, used));
    void Add(const AABB&);
    void Add(const nn::math::VEC3&);
    void Setup(const nn::math::VEC3&, const nn::math::VEC3&);
    void Expand(float, float, float);
    void Square(void);
    void Scaling(float);
    void Reset(void) __attribute__((noinline, used));
};

#endif
