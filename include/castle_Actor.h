#ifndef FATES_CASTLE_ACTOR_H
#define FATES_CASTLE_ACTOR_H

namespace nn {
namespace math {
struct VEC3;
}
}

namespace castle {
struct Actor {
    unsigned char pad[0x5c];
    float pos[3];               // 0x5c
    unsigned char pad2[0x94-0x68];
    unsigned char balloonType;  // 0x94

    int GetBalloonL(void) const;
    int GetBalloonU(void) const;
    int GetColsPriority(void) const;
    int GetColsShape(void) const;
    int GetColsType(void) const;
    nn::math::VEC3 GetColsSize(void) const
        __attribute__((noinline,used));
    int IsColsEnable(void) const;
    int IsColsReflect(void) const;
};
}

#endif
