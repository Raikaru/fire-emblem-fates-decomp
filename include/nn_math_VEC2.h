#ifndef FATES_NN_MATH_VEC2_H
#define FATES_NN_MATH_VEC2_H

namespace nn {
namespace math {

struct VEC2 {
    float x;
    float y;

    VEC2(void) {}
    VEC2(float x_, float y_) : x(x_), y(y_) {}

    static const VEC2 &Zero(void) {
        static const VEC2 zero(0.0f, 0.0f);
        return zero;
    }
};

}  // namespace math
}  // namespace nn

#endif
