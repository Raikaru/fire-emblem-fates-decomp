#ifndef FATES_VPS_WAVE18_OBJECT_ACCESSORS_H
#define FATES_VPS_WAVE18_OBJECT_ACCESSORS_H

namespace nn {
namespace math {
struct VEC3 {
    float x;
    float y;
    float z;
};
}
}

struct Color8 {
    unsigned char value[4];

    Color8(const Color8 &other) {
        value[0] = other.value[0];
        value[1] = other.value[1];
        value[2] = other.value[2];
        value[3] = other.value[3];
    }
};

struct ObjectBase {
    nn::math::VEC3 GetObjectPos(void) const __attribute__((noinline,used));
    Color8 GetObjectColor(void) const __attribute__((noinline,used));
};

#endif
