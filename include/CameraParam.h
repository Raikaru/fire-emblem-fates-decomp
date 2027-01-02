#ifndef FATES_CAMERA_PARAM_H
#define FATES_CAMERA_PARAM_H

#include "nn_math_VEC3.h"

struct CameraParam {
    nn::math::VEC3 unk00;
    nn::math::VEC3 unk0C;
    nn::math::VEC3 unk18;
    float fovy;
    float unk28;
    float unk2C;
    float unk30;
    float unk34;
    float unk38;

    ~CameraParam(void);
    void SetFovyDeg(float);
    void CopyParam(const CameraParam*);
    float GetFovyDeg(void) const;
};

#endif
