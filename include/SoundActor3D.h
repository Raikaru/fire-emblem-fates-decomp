#ifndef FATES_SOUNDACTOR3D_H
#define FATES_SOUNDACTOR3D_H

#include "nn_math_VEC3.h"

namespace nn { namespace math { struct VEC3; } }

struct SoundActor3D {
    unsigned char pad00[0x88];
    nn::math::VEC3 position;  // 0x88
    unsigned char pad94[0x4];
    unsigned char rented;  // 0x98
    unsigned char value99;  // 0x99

    void SetPosition(const nn::math::VEC3 &) __attribute__((noinline, used));
    void StopAll(int) __attribute__((noinline, used));
};

#endif
