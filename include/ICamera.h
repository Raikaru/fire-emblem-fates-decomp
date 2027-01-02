#ifndef FATES_ICAMERA_H
#define FATES_ICAMERA_H

#include "nn_math_VEC3.h"
#include "AABB.h"
namespace nn { namespace math { struct VEC3; } }

#pragma Otime

struct ICamera {
    unsigned char padding[0x4c];
    float rotX;  // +0x4c
    float rotY;  // +0x50
    float rotZ;  // +0x54
    float values[4];  // +0x58
    nn::math::VEC3 position; // +0x68; camera position used by GetSqDist

    nn::math::VEC3 GetRotateDeg(void) const __attribute__((noinline, used));
    void SetRotateDeg(const nn::math::VEC3& src) __attribute__((noinline, used));
    void SetFrustum(float a, float b, float c, float d) __attribute__((noinline, used));
    float GetSqDist(const AABB&) const;
    ~ICamera(void);
    const void *GetViewProj(int) const __attribute__((noinline, used));
};

#endif
