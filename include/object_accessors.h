#ifndef FATES_OBJECT_ACCESSORS_H
#define FATES_OBJECT_ACCESSORS_H

#include "nn_math_VEC3.h"

#include "Color8.h"

struct ObjectBase {
    nn::math::VEC3 GetObjectPos(void) const __attribute__((noinline,used));
    Color8 GetObjectColor(void) const __attribute__((noinline,used));
};

#endif
