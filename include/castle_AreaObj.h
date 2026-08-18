#ifndef FATES_CASTLE_AREAOBJ_H
#define FATES_CASTLE_AREAOBJ_H

namespace nn {
namespace math {
struct VEC3 {
    float x;
    float y;
    float z;
};
}
}

namespace castle {
struct AreaObj {
    unsigned char pad[0x18];
    nn::math::VEC3 colsPos;      // 0x18
    union {
        nn::math::VEC3 colsSize; // 0x24
        struct ColsComponents {
            float colsSizeX;     // 0x24
            float colsRadius;    // 0x28
            float colsSizeZ;     // 0x2c
        } cols;
    };
    unsigned char colsPriority;  // 0x30
    unsigned char pad2[3];
    int GetColsType(void) const;
    int GetColsShape(void) const;
    int IsColsEnable(void) const;
    int IsColsReflect(void) const;
    float GetColsRadius(void) const;
    nn::math::VEC3 GetColsPos(void) const __attribute__((noinline,used));
    nn::math::VEC3 GetColsSize(void) const __attribute__((noinline,used));
    int GetColsPriority(void) const __attribute__((noinline,used));
};
}

#endif
