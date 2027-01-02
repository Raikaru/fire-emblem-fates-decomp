#ifndef FATES_MTX_H
#define FATES_MTX_H

#include "nn_math_VEC3.h"

namespace nn {
namespace math {

// Row-major 3x4 transformation matrix; the translation vector is the third
// column (m[0][3], m[1][3], m[2][3]).
struct MTX34 {
    float m[3][4];

    MTX34(void) {}
    MTX34(float x00, float x01, float x02, float x03,
          float x10, float x11, float x12, float x13,
          float x20, float x21, float x22, float x23) {
        m[0][0] = x00; m[0][1] = x01; m[0][2] = x02; m[0][3] = x03;
        m[1][0] = x10; m[1][1] = x11; m[1][2] = x12; m[1][3] = x13;
        m[2][0] = x20; m[2][1] = x21; m[2][2] = x22; m[2][3] = x23;
    }

    static VEC3 GetTranslate(const MTX34& mtx);
    static void SetTranslate(MTX34* mtx, float x, float y, float z);
};

// Affine multiply: the source and destination may alias.
void MultiplyAffine(MTX34* out,const MTX34* a,const MTX34* b);

struct MTX44 {
    float m[4][4];

    MTX44(float x00, float x01, float x02, float x03,
          float x10, float x11, float x12, float x13,
          float x20, float x21, float x22, float x23,
          float x30, float x31, float x32, float x33) {
        m[0][0] = x00; m[0][1] = x01; m[0][2] = x02; m[0][3] = x03;
        m[1][0] = x10; m[1][1] = x11; m[1][2] = x12; m[1][3] = x13;
        m[2][0] = x20; m[2][1] = x21; m[2][2] = x22; m[2][3] = x23;
        m[3][0] = x30; m[3][1] = x31; m[3][2] = x32; m[3][3] = x33;
    }
};

}
}

namespace VEC { nn::math::VEC3 Round(const nn::math::VEC3&); }
namespace MTX {
void SetTranslate(nn::math::MTX34 *, const nn::math::VEC3 &);
void RotateXYZ(nn::math::MTX34 *, float, float, float);
}

#endif
