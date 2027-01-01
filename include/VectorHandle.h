#ifndef FATES_VECTOR_HANDLE_H
#define FATES_VECTOR_HANDLE_H

#include "nn_math_VEC3.h"

struct VectorHandle {
    unsigned char padding[8];
    nn::math::VEC3 objectPos;
    nn::math::VEC3 GetObjectPos(void) const __attribute__((noinline,used));
};

#endif
