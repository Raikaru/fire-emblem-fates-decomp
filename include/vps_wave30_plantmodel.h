#ifndef FATES_VPS_WAVE30_PLANTMODEL_H
#define FATES_VPS_WAVE30_PLANTMODEL_H

#pragma Otime

namespace nn {
namespace math {
struct VEC3 {
    float x;
    float y;
    float z;
};
}
}

struct PlantModel {
    unsigned char padding0[0x0c];
    float value0;
    unsigned char padding1[0x0c];
    float value1;
    unsigned char padding2[0x0c];
    float value2;
    void *value30;

    enum LOD { LOD0 = 0, LOD1 = 1 };

    void SetCurrent(LOD lod) __attribute__((noinline,used));
    void SetTranslate(const nn::math::VEC3 &value) __attribute__((noinline,used));
};

#endif
