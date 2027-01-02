#ifndef FATES_VEC3_CONSTANTS_H
#define FATES_VEC3_CONSTANTS_H

#include "Vec3.h"

// Every file that includes this builds its own copy.
namespace {
const Vec3 s_vecForward(0.0f, 0.0f, 1.0f);
const Vec3 s_vecBack(0.0f, 0.0f, -1.0f);
const Vec3 s_vecUp(0.0f, 1.0f, 0.0f);
const Vec3 s_vecDown(0.0f, -1.0f, 0.0f);
const Vec3 s_vecRight(1.0f, 0.0f, 0.0f);
const Vec3 s_vecLeft(-1.0f, 0.0f, 0.0f);
const Vec3 s_vecZero(0.0f, 0.0f, 0.0f);
const Vec3 s_vecOne(1.0f, 1.0f, 1.0f);
}

#endif
