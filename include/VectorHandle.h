#ifndef FATES_VECTOR_HANDLE_H
#define FATES_VECTOR_HANDLE_H

namespace nn {
namespace math {
struct VEC3 {
    float x;
    float y;
    float z;
};
}
}

struct VectorHandle {
    unsigned char padding[8];
    nn::math::VEC3 objectPos;
    nn::math::VEC3 GetObjectPos(void) const __attribute__((noinline,used));
};

#endif
