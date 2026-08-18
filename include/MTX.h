#ifndef FATES_MTX_H
#define FATES_MTX_H

namespace nn {
namespace math {

struct VEC3 {
    float x;
    float y;
    float z;
};

// Row-major 3x4 transformation matrix; the translation vector is the third
// column (m[0][3], m[1][3], m[2][3]).
struct MTX34 {
    float m[3][4];

    static VEC3 GetTranslate(const MTX34& mtx);
    static void SetTranslate(MTX34* mtx, float x, float y, float z);
};

}
}

#endif
