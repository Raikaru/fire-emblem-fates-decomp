#ifndef FATES_VEC3_H
#define FATES_VEC3_H

#include "nn_math_VEC3.h"

// nn::math::VEC3 with a constructor, for the game's vector constants.
struct Vec3 : nn::math::VEC3 {
    Vec3(float x_, float y_, float z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};

#endif
